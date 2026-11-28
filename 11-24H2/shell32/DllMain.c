/*
 * XREFs of DllMain @ 0x18005E260
 * Callers:
 *     dllmain_dispatch @ 0x1802362D8 (dllmain_dispatch.c)
 * Callees:
 *     ?_ProcessDetach@@YAXH@Z @ 0x18005DDA4 (-_ProcessDetach@@YAXH@Z.c)
 *     WppCleanupUm @ 0x18005DEC8 (WppCleanupUm.c)
 *     TlgRegisterAggregateProviderEx @ 0x18005DF24 (TlgRegisterAggregateProviderEx.c)
 *     TlgUnregisterAggregateProvider @ 0x18005E3A4 (TlgUnregisterAggregateProvider.c)
 *     ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z @ 0x18005E4C8 (-AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z.c)
 *     WppInitUm @ 0x18005E698 (WppInitUm.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x18005E73C (WPP_INIT_CONTROL_ARRAY.c)
 *     ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x18005E800 (-_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z.c)
 *     ?SetResultTelemetryFallback@wil@@YAXP6AX_NAEBUFailureInfo@1@@_E@Z @ 0x18005E880 (-SetResultTelemetryFallback@wil@@YAXP6AX_NAEBUFailureInfo@1@@_E@Z.c)
 *     ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x18005E8F4 (-AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18005FF3C (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  int v4; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  struct ATL::_ATL_MODULE *v9; // rcx
  struct ATL::_ATL_OBJMAP_ENTRY *v10; // rdx
  struct ATL::_ATL_MODULE *v11; // rcx
  wil *v12; // rcx
  __int64 v13; // rcx

  v4 = 1;
  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      WPP_INIT_CONTROL_ARRAY(hinstDLL, fdwReason, lpvReserved);
      qword_180744C80 = (__int64)&WPP_ThisDir_CTLGUID_ShellPerfTraceProvider;
      WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceProvider;
      qword_180744C88 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceHomeGroupProvider;
      qword_180744C90 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceCredUIProvider;
      qword_180744C98 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImageValidatorProvider;
      qword_180744CA0 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
      WPP_GLOBAL_Control = &WPP_MAIN_CB;
      WppInitUm();
      DisableThreadLibraryCalls(hinstDLL);
      v4 = _ProcessAttach(hinstDLL);
      _Module = 248;
      qword_180744E68 = (__int64)&ATL::GUID_ATLVer30;
      dword_180744E50 = 769;
      if ( (int)ATL::AtlModuleInit(v11, v10, hinstDLL) >= 0 )
        dword_180744E90 = 1;
      if ( !wil::ProcessShutdownInProgress(v12) )
        TlgRegisterAggregateProviderEx(v13);
      wil::SetResultTelemetryFallback();
    }
  }
  else
  {
    g_bProcessShutdown = lpvReserved != 0LL;
    wil::details::g_processShutdownInProgress = lpvReserved != 0LL;
    _ProcessDetach();
    WppCleanupUm();
    TlgUnregisterAggregateProvider(v7, v6, v8);
    ATL::AtlModuleTerm(v9);
  }
  return v4;
}
