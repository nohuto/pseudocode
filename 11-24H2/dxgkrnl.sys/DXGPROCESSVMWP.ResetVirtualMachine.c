/*
 * XREFs of ?ResetVirtualMachine@DXGPROCESSVMWP@@QEAAXXZ
 * Callers:
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?DeferredInitialize@DXGPROCESS@@QEAAJI@Z
 *     ?ResetVirtualMachine@DXGVIRTUALMACHINE@@QEAAXE@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGPROCESSVMWP::ResetVirtualMachine(DXGPROCESSVMWP *this, __int64 a2, __int64 a3)
{
  DXGVIRTUALMACHINE *v4; // rcx
  int v5; // eax
  __int64 v6; // rbx

  v4 = (DXGVIRTUALMACHINE *)*((_QWORD *)this + 74);
  if ( v4 )
  {
    DXGVIRTUALMACHINE::ResetVirtualMachine(v4, 0, a3);
  }
  v5 = DXGPROCESS::DeferredInitialize(this, 1u);
  if ( v5 < 0 )
  {
    v6 = v5;
    WdLogSingleEntry1(2LL, v5);
    WdLogGlobalForLineNumber = 5900;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to create VidMm and VidSch processes: 0x%I64x",
      v6,
      0LL,
      0LL,
      0LL,
      0LL);
    *((_BYTE *)this + 616) = 0;
  }
}
