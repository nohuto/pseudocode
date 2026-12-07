/*
 * XREFs of Vf_VerifyWdfDeviceWdmDispatchIrp
 * Callers:
 *     imp_WdfDeviceWdmDispatchIrp
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?GetCxDeviceInfo@FxDevice@@QEAAPEAUFxCxDeviceInfo@@PEAVFxDriver@@@Z
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_qd
 */

void __fastcall Vf_VerifyWdfDeviceWdmDispatchIrp(
        _FX_DRIVER_GLOBALS *DriverGlobals,
        _WDF_DRIVER_GLOBALS *device,
        FxDevice *DispatchContext,
        _LIST_ENTRY *FxDriverGlobals)
{
  _LIST_ENTRY *p_m_PreprocessInfoListHead; // rdi
  _FX_DRIVER_GLOBALS **p_m_Globals; // rbx
  _LIST_ENTRY *i; // rax

  p_m_PreprocessInfoListHead = &DispatchContext->m_PreprocessInfoListHead;
  p_m_Globals = &DispatchContext->m_Globals;
  if ( !FxDevice::GetCxDeviceInfo(DispatchContext, *(FxDriver **)&device[-7].DriverName[8]) )
  {
    WPP_IFR_SF_D(*p_m_Globals, 2u, 0xDu, 0xCu, WPP_FxDeviceApiKm_cpp_Traceguids, 0xC0000010);
    FxVerifierDbgBreakPoint(*p_m_Globals);
  }
  for ( i = p_m_PreprocessInfoListHead->Flink; i != p_m_PreprocessInfoListHead; i = i->Flink )
  {
    if ( FxDriverGlobals == i )
    {
      return;
    }
  }
  if ( FxDriverGlobals != p_m_PreprocessInfoListHead )
  {
    WPP_IFR_SF_qd(*p_m_Globals, 2u, 0xDu, 0xDu, WPP_FxDeviceApiKm_cpp_Traceguids, FxDriverGlobals, -1073741811);
    FxVerifierDbgBreakPoint(*p_m_Globals);
  }
}
