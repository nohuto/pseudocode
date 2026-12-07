/*
 * XREFs of ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 * Callers:
 *     ?AddActiveNonDesktopPathsToTopology@CCD_TOPOLOGY@@AEAAJPEAV1@_N@Z
 *     ?Augment@CDS_JOURNAL@@QEAAJPEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?DisableDWMVirtualModeOnVidPnSource@@YAJII@Z
 *     ?EnumerateFunctionalModesWorker@CCD_TOPOLOGY@@AEAAJIKAEAVCCD_MODE_RESULT_SET@@@Z
 *     ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 *     ?RetrieveActiveTopologyNoRetryNeeded@CCD_BTL@@SAJ_N00PEAVCCD_TOPOLOGY@@@Z
 *     DxgkGetPathsModality
 * Callees:
 *     ?_FillPathsActiveFlagsFromTopology@CCD_TOPOLOGY@@AEAAJAEBV1@@Z
 *     ?FillPathsTargetFlags@CCD_TOPOLOGY@@QEAAJXZ
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?RetrieveActiveTopology@CCD_BTL@@QEAAJ_N0PEAVCCD_TOPOLOGY@@PEAG@Z
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 */

__int64 __fastcall CCD_TOPOLOGY::RetrieveActive(CCD_TOPOLOGY *this, char a2, char a3, char a4, unsigned __int16 *a5)
{
  bool v5; // di
  __int64 (__fastcall ***v9)(CCD_BTL *, int *); // rax
  __int64 v10; // rsi
  unsigned int v12; // ebx
  int v13; // eax

  v5 = 0;
  if ( !a3 )
  {
    v13 = DxgkAcquireSessionModeChangeLock(0);
    v10 = v13;
    v5 = v13 >= 0;
    if ( v13 < 0 )
    {
      WdLogSingleEntry1(2LL, v13);
      WdLogGlobalForLineNumber = 885;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
        v10,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_3;
    }
  }
  v9 = (__int64 (__fastcall ***)(CCD_BTL *, int *))CCD_BTL::Global();
  LODWORD(v10) = CCD_BTL::RetrieveActiveTopology(v9, a2, a4, this, a5);
  if ( (int)v10 < 0 || (LODWORD(v10) = CCD_TOPOLOGY::_FillPathsActiveFlagsFromTopology(this, this), (int)v10 < 0) )
  {
LABEL_3:
    if ( v5 )
    {
      DxgkReleaseSessionModeChangeLock();
    }
    return (unsigned int)v10;
  }
  v12 = CCD_TOPOLOGY::FillPathsTargetFlags(this);
  if ( v5 )
  {
    DxgkReleaseSessionModeChangeLock();
  }
  return v12;
}
