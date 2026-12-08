/*
 * XREFs of DllMain
 * Callers:
 *     dllmain_dispatch
 * Callees:
 *     ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z
 *     ?_ProcessDetach@@YAXH@Z
 *     ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z
 *     ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?SetResultTelemetryFallback@wil@@YAXP6AX_NAEBUFailureInfo@1@@_E@Z
 *     TlgRegisterAggregateProviderEx
 *     TlgUnregisterAggregateProvider
 *     WPP_INIT_CONTROL_ARRAY
 *     WppCleanupUm
 *     WppInitUm
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  int v4; // edi
  struct ATL::_ATL_MODULE *v6; // rcx
  struct ATL::_ATL_OBJMAP_ENTRY *v7; // rdx
  struct ATL::_ATL_MODULE *v8; // rcx
  wil *v9; // rcx

  v4 = 1;
  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      WPP_INIT_CONTROL_ARRAY();
      qword_18075FEF8 = (__int64)&WPP_ThisDir_CTLGUID_ShellPerfTraceProvider;
      WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceProvider;
      qword_18075FF00 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceHomeGroupProvider;
      qword_18075FF08 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceCredUIProvider;
      qword_18075FF10 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImageValidatorProvider;
      qword_18075FF18 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
      WPP_GLOBAL_Control = (WPP_TRACE_CONTROL_BLOCK *)&WPP_MAIN_CB;
      WppInitUm();
      DisableThreadLibraryCalls(hinstDLL);
      v4 = _ProcessAttach(hinstDLL);
      _Module = 248;
      qword_18075FFE8 = (__int64)&ATL::GUID_ATLVer30;
      dword_18075FFD0 = 769;
      if ( (int)ATL::AtlModuleInit(v8, v7, hinstDLL) >= 0 )
      {
        dword_180760010 = 1;
      }
      if ( !wil::ProcessShutdownInProgress(v9) )
      {
        TlgRegisterAggregateProviderEx();
      }
      wil::SetResultTelemetryFallback();
    }
  }
  else
  {
    g_bProcessShutdown = lpvReserved != 0LL;
    wil::details::g_processShutdownInProgress = lpvReserved != 0LL;
    _ProcessDetach();
    WppCleanupUm();
    TlgUnregisterAggregateProvider();
    ATL::AtlModuleTerm(v6);
  }
  return v4;
}
