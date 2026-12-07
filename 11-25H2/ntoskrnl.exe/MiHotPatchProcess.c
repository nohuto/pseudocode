/*
 * XREFs of MiHotPatchProcess
 * Callers:
 *     MiHotPatchAllProcesses
 * Callees:
 *     _tlgKeywordOn
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MiGetFirstVad
 *     MiGetNextVad
 *     MiImageVadHotPatchEligibleEx
 *     MiInjectThreadForHotPatch
 *     MiLockVadShared
 *     MiLogHotPatchOperationStatus
 *     MiReferenceVad
 *     MiUnlockAndDereferenceVadShared
 *     MiUnlockVadShared
 *     MiVadDeleted
 *     RtlIsPatchMachineApplicable
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

__int64 __fastcall MiHotPatchProcess(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  struct _KTHREAD *CurrentThread; // r14
  unsigned int v5; // r15d
  unsigned __int16 v6; // r13
  unsigned int v10; // edi
  __int64 i; // rax
  unsigned __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // r8
  UNICODE_STRING *v15; // r15
  unsigned int v16; // r13d
  UNICODE_STRING *v17; // r8
  int v18; // r15d
  ULONG_PTR v19; // rcx
  bool v20; // zf
  unsigned __int16 v22; // [rsp+70h] [rbp+8h]

  CurrentThread = KeGetCurrentThread();
  v5 = a2;
  v6 = *(_WORD *)(a1 + 1772);
  v22 = v6;
  LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
  if ( (*(_DWORD *)(a1 + 500) & 0x20) != 0 )
  {
LABEL_24:
    v10 = -1073741558;
  }
  else if ( (*(_BYTE *)(*(_QWORD *)(a1 + 1040) + 1061LL) & 2) != 0 )
  {
    v10 = -1073741637;
  }
  else
  {
    v10 = 0;
LABEL_5:
    for ( i = (__int64)MiGetFirstVad(a1); ; i = MiGetNextVad(v12) )
    {
      v12 = i;
      if ( !i )
      {
        break;
      }
      if ( (*(_DWORD *)(i + 48) & 0x70) == 0x20 )
      {
        MiLockVadShared((__int64)CurrentThread, i);
        if ( !(unsigned int)MiVadDeleted(v12)
          && (v13 = *(_QWORD *)(***(_QWORD ***)(v12 + 72) + 56LL), *(_DWORD *)(v13 + 60) == v5)
          && *(_DWORD *)(v13 + 72) == a3
          && RtlIsPatchMachineApplicable(v6, a4) )
        {
          v15 = (UNICODE_STRING *)((*(unsigned int *)(v12 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v12 + 32) << 32)) << 12);
          _InterlockedCompareExchange64((volatile signed __int64 *)(v14 + 24), -1LL, -1LL);
          v16 = MiImageVadHotPatchEligibleEx(v12);
          if ( v16 )
          {
            MiUnlockVadShared((__int64)CurrentThread, v12);
            if ( *(_QWORD *)&qword_140E37798
              && **(_DWORD **)&qword_140E37798
              && tlgKeywordOn(*(__int64 *)&qword_140E37798, 0x400000000020LL) )
            {
              v17 = v15;
              v5 = a2;
              MiLogHotPatchOperationStatus(a2, a3, v17, v16, 8);
            }
            else
            {
              v5 = a2;
            }
            v6 = v22;
          }
          else
          {
            MiReferenceVad(v12);
            MiUnlockVadShared((__int64)CurrentThread, v12);
            UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
            MiInjectThreadForHotPatch(v15, a2, a3);
            LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
            MiLockVadShared((__int64)CurrentThread, v12);
            v18 = MiVadDeleted(v12);
            MiUnlockAndDereferenceVadShared(v19);
            if ( (*(_DWORD *)(a1 + 500) & 0x20) != 0 )
            {
              goto LABEL_24;
            }
            v6 = v22;
            v20 = v18 == 0;
            v5 = a2;
            if ( !v20 )
            {
              goto LABEL_5;
            }
          }
        }
        else
        {
          MiUnlockVadShared((__int64)CurrentThread, v12);
        }
      }
    }
  }
  UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
  return v10;
}
