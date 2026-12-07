/*
 * XREFs of ?RestoreResourceCB@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@PEA_NPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMovableResourceNoDisplayingCB@VIDMM_SEGMENT@@SA_NPEBUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     VidSchMarkDeviceAsError
 */

__int64 __fastcall VIDMM_SEGMENT::RestoreResourceCB(
        VIDMM_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC *a2,
        bool *a3,
        void *a4)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  _QWORD *i; // rbx
  _QWORD *j; // rsi

  if ( VIDMM_SEGMENT::IsMovableResourceNoDisplayingCB(a2) )
  {
    v6 = *(_QWORD *)a2;
    WdLogSingleEntry1(4LL, v6);
    WdLogGlobalForLineNumber = 6824;
    if ( (byte_140082243 & 1) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(v7, &EventVidMmRestoreResource, v8, v6);
    }
    v9 = VIDMM_MEMORY_SEGMENT::TransferToSegment(this, (struct VIDMM_LOCAL_ALLOC **)v6, 0LL, 1);
    if ( v9 < 0 )
    {
      v10 = v9;
      WdLogSingleEntry1(1LL, v9);
      WdLogGlobalForLineNumber = 6849;
      DxgkLogInternalTriageEvent(
        v11,
        0x40000LL,
        v12,
        (__int64)L"Failed to restore contents of resource. Status=0x%.8x",
        v10,
        0LL,
        0LL,
        0LL);
      for ( i = *(_QWORD **)(v6 + 112); i != (_QWORD *)(v6 + 112); i = (_QWORD *)*i )
      {
        for ( j = (_QWORD *)*(i - 2); j != i - 2; j = (_QWORD *)*j )
        {
          VidSchMarkDeviceAsError(*(struct _VIDSCH_DEVICE **)(*(j - 4) + 32LL), 24, 0LL);
        }
      }
    }
    *(_BYTE *)(v6 + 43) = 1;
    *(_QWORD *)(v6 + 336) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v6 + 328), 0);
    KeLeaveCriticalRegion();
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v6 + 136));
  }
  return 0LL;
}
