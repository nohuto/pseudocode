/*
 * XREFs of MmSecureVirtualMemoryAgainstWrites
 * Callers:
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpPrepareViewForDelivery
 * Callees:
 *     __security_check_cookie
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiAddSecureEntry
 *     MiCheckSecuredVad
 *     MiIsRangeFullyCommitted
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags2
 *     MiSetReadOnlyOnSectionView
 *     MiUnlockAndDereferenceVad
 *     MiUnsecureVirtualMemoryAgainstWrites
 *     MiVadMapsLargeImage
 *     MiVadSupportsPrivateCommit
 */

unsigned __int64 __fastcall MmSecureVirtualMemoryAgainstWrites(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rbp
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r14
  __int64 v9; // rax
  ULONG_PTR v10; // rbx
  __int64 v11; // rcx
  int OnlyOnSectionView; // [rsp+30h] [rbp-88h] BYREF
  _KPROCESS *Process; // [rsp+38h] [rbp-80h]
  _KAPC_STATE ApcState; // [rsp+40h] [rbp-78h] BYREF

  OnlyOnSectionView = 0;
  v4 = a2 & 0xFFFFFFFFFFFFF000uLL;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( (a2 & 0xFFFFFFFFFFFFF000uLL) != a2 || (a3 & 0xFFF) != 0 )
  {
    return 0LL;
  }
  v7 = 0LL;
  v8 = (a2 + a3 - 1) | 0xFFF;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( Process == (_KPROCESS *)a1 )
  {
    Process = 0LL;
  }
  else
  {
    KeStackAttachProcess((PRKPROCESS)a1, &ApcState);
  }
  v9 = MiObtainReferencedVadEx(v4, 0LL, &OnlyOnSectionView);
  v10 = v9;
  if ( v9 )
  {
    if ( v8 >> 12 <= (*(unsigned int *)(v9 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v9 + 33) << 32)) )
    {
      if ( (unsigned int)MiVadSupportsPrivateCommit(v9) )
      {
        if ( (*(_DWORD *)(v10 + 48) & 8) == 0
          || (OnlyOnSectionView = MiCheckSecuredVad(v10, a2, a3, 1u, 0, 0LL), OnlyOnSectionView >= 0) )
        {
          if ( (*(_DWORD *)(v10 + 48) & 0x200000) == 0
            && (MiReadVadFlags2(v10) & 4) == 0
            && (MmCompatibleProtectionMask[(*(_DWORD *)(v10 + 48) >> 7) & 7] | 0x702) == (MmCompatibleProtectionMask[(*(_DWORD *)(v10 + 48) >> 7) & 7] | 0x700)
            && ((*(_DWORD *)(**(_QWORD **)(v10 + 72) + 56LL) & 0xA0) == 0x80
             || !(unsigned int)MiVadMapsLargeImage(v10) && (unsigned int)MiIsRangeFullyCommitted(v11, v4, v8)) )
          {
            OnlyOnSectionView = MiSetReadOnlyOnSectionView(a1, v10, v4, v8);
            if ( OnlyOnSectionView >= 0 )
            {
              v7 = (unsigned __int64)MiAddSecureEntry(v10, v4, v8, -1073741823, 0);
              if ( !v7 )
              {
                MiUnsecureVirtualMemoryAgainstWrites(v10, v4, v8);
              }
            }
          }
        }
      }
    }
    MiUnlockAndDereferenceVad(v10);
  }
  if ( Process )
  {
    KiUnstackDetachProcess((__int64)&ApcState, 0);
  }
  if ( v7 )
  {
    v7 ^= qword_140E2DC00 ^ a1;
  }
  return v7;
}
