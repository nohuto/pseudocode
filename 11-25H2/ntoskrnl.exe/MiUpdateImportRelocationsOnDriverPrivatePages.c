/*
 * XREFs of MiUpdateImportRelocationsOnDriverPrivatePages
 * Callers:
 *     MiApplyImportOptimizationToRuntimeDriver
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCaptureDirtyBitToPfn
 *     MiLockNestedPageTable
 *     MiLockPageInline
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiReferenceDriverPage
 *     MiReleasePageFileInfo
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiUpdateImagePfnImportRelocations
 *     MmAccessFault
 */

__int64 __fastcall MiUpdateImportRelocationsOnDriverPrivatePages(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r12
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rsi
  ULONG_PTR *v6; // rbx
  __int64 v7; // rdx
  char v8; // r13
  __int64 v9; // r15
  ULONG_PTR v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // r14
  unsigned int v13; // edi
  __int64 v14; // rdx
  int updated; // edi
  unsigned __int64 v16; // rbx
  __int64 v17; // r12
  __int64 v19; // rdx
  int v20; // eax
  ULONG_PTR *v21; // [rsp+70h] [rbp+8h]

  v3 = a3;
  v4 = 0LL;
  v5 = ((*(_QWORD *)(a1 + 48) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = (ULONG_PTR *)(v5 + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 64) >> 12));
  v21 = v6;
  v8 = MiLockWorkingSetShared((__int64)&unk_140E37FC0);
  v9 = 0LL;
  while ( v5 < (unsigned __int64)v6 )
  {
    if ( !v4 )
    {
      goto LABEL_19;
    }
    if ( (v5 & 0xFFF) == 0 )
    {
      MiUnlockPageTable((__int64)&unk_140E37FC0, v4);
LABEL_19:
      v4 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockNestedPageTable((__int64)&unk_140E37FC0, v4);
    }
    v10 = *(_QWORD *)v5;
    if ( !*(_QWORD *)v5 )
    {
      goto LABEL_8;
    }
    if ( (v10 & 1) != 0 )
    {
      v11 = (v10 >> 12) & 0xFFFFFFFFFFLL;
      v12 = 48 * v11 - 0x220000000000LL;
      if ( *(__int64 *)(v12 + 40) < 0 )
      {
        v6 = v21;
        v5 += 8LL;
        v9 += 8LL;
      }
      else
      {
        v13 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v13 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v13);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v12 + 24) < 0 );
        }
        MiReferenceDriverPage(48 * v11 - 0x220000000000LL);
        _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        MiUnlockPageTable((__int64)&unk_140E37FC0, v4);
        LOBYTE(v14) = v8;
        v4 = 0LL;
        MiUnlockWorkingSetShared(&unk_140E37FC0, v14);
        updated = MiUpdateImagePfnImportRelocations(a2, v3, v9 >> 3, v11);
        MiLockPageInline(48 * v11 - 0x220000000000LL);
        v16 = 0LL;
        v17 = 0LL;
        if ( updated != 1 )
        {
          v16 = MiCaptureDirtyBitToPfn(v12);
          v17 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v12 + 40) >> 43) & 0x3FFLL));
        }
        MiRemoveLockedPageChargeAndDecRef(v12);
        _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v16 )
        {
          MiReleasePageFileInfo(v17, v16, 1);
        }
        MiLockWorkingSetSharedAtDpc((__int64)&unk_140E37FC0);
        v3 = a3;
        v5 += 8LL;
        v9 += 8LL;
LABEL_17:
        v6 = v21;
      }
    }
    else
    {
      if ( (v10 & 0x400) == 0 )
      {
        MiUnlockPageTable((__int64)&unk_140E37FC0, v4);
        LOBYTE(v19) = v8;
        v4 = 0LL;
        MiUnlockWorkingSetShared(&unk_140E37FC0, v19);
        v20 = MmAccessFault(0LL, (__int64)(v5 << 25) >> 16);
        if ( v20 < 0 )
        {
          KeBugCheckEx(0x1Au, 0x1081uLL, (__int64)(v5 << 25) >> 16, v10, v20);
        }
        MiLockWorkingSetShared((__int64)&unk_140E37FC0);
        goto LABEL_17;
      }
LABEL_8:
      v6 = v21;
      v5 += 8LL;
      v9 += 8LL;
    }
  }
  if ( v4 )
  {
    MiUnlockPageTable((__int64)&unk_140E37FC0, v4);
  }
  LOBYTE(v7) = v8;
  return MiUnlockWorkingSetShared(&unk_140E37FC0, v7);
}
