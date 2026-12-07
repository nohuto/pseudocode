/*
 * XREFs of ?LockUnlock@VIDMM_MDL_RANGE@@QEAAJPEAX_K1@Z
 * Callers:
 *     ?UnlockRange@VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW@@QEAAJ_K0@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_MDL_RANGE::LockUnlock(PMDL *this, void *a2, _MDL *a3, _MDL *a4)
{
  _MDL *Mdl; // rax
  _MDL *v8; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8

  Mdl = IoAllocateMdl(a2, (int)a4 - (int)a3, 0, 0, 0LL);
  v8 = Mdl;
  if ( Mdl )
  {
    MmProbeAndLockPages(Mdl, 0, IoModifyAccess);
    MmUnlockPages(*this);
    IoFreeMdl(*this);
    *this = v8;
    this[1] = a3;
    this[2] = a4;
    return 0LL;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)&gVidMmLowResourceAccumulated);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 5866;
    DxgkLogInternalTriageEvent(
      v10,
      262145LL,
      v11,
      (__int64)L"Failed to allocate memory for Mdl.\n",
      5866LL,
      0LL,
      0LL,
      0LL);
    return 3223191809LL;
  }
}
