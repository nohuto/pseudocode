/*
 * XREFs of ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x1800F4570
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800CC230 (--$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x1800098F0 (-CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRIGGER_CONFIG@@_N@Z @ 0x18002AF28 (-TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRI.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18002B008 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ @ 0x18002BD20 (-UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18002BD9C (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18002BDCC (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x18002BFA8 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x180052694 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A8C48 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x1800BE7EC (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x1800D5D8C (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1800D88AC (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x1800F4864 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x1800F4A3C (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F9784 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x18010C98C (-InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TabletModeController::RuntimeClassInitialize(TabletModeController *this)
{
  const char *v2; // r9
  int v3; // eax
  unsigned int v4; // edi
  char v6; // di
  enum _TABLETMODESTATE *v7; // rdx
  unsigned int v8; // eax
  unsigned int *v9; // r8
  bool v10; // al
  int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v18; // [rsp+68h] [rbp+28h] BYREF
  int v19; // [rsp+70h] [rbp+30h] BYREF
  HKEY phkResult; // [rsp+78h] [rbp+38h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x32,
      (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v2);
  v3 = CImmersiveShellComponent::RegisterServiceInformation(
         (TabletModeController *)((char *)this + 40),
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = 1;
    LOBYTE(v18) = 1;
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
      && (int)TabletModeHelpers::QueryTabletMode((char *)this + 192, v7) >= 0 )
    {
      CreateShellSessionSubKey(L"TabletModeControllerInitialized", 1u, (bool *)&v18, 0LL);
      v6 = v18;
    }
    v8 = TabletModeController::InitializeModeTriggerCachedValue(this);
    wil::details::in1diag3::Log_IfFailedWithExpected(
      retaddr,
      (void *)0x42,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)v8,
      1u,
      0x80070002);
    if ( v6 )
    {
      *((_DWORD *)this + 48) = 0;
      TabletModeController::HandleSwitchModeTelemetry(this, 0, 8 - (*((_DWORD *)this + 190) != 5));
      phkResult = 0LL;
      v10 = !RegOpenKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TabletMode",
               0,
               0x20019u,
               &phkResult)
         && SHRegValueExists(phkResult, (const WCHAR *)L"STCDefaultMigrationCompleted", v9);
      *((_BYTE *)this + 250) = v10;
      v18 = 1;
      v19 = 1;
      (*(void (__fastcall **)(char *, int *, int *))(*((_QWORD *)this + 13) + 48LL))((char *)this + 104, &v18, &v19);
      *((_DWORD *)this + 154) = v18;
      *((_DWORD *)this + 155) = v19;
      v11 = *((_DWORD *)this + 190);
      *((_DWORD *)this + 151) = *((_DWORD *)this + 152);
      *((_DWORD *)this + 152) = *((_DWORD *)this + 48) == 1;
      *((_DWORD *)this + 153) = 8 - (v11 != 5);
      if ( TabletModeControllerTelemetry::IsEnabled(v12) )
      {
        wil::details::static_lazy<TabletModeControllerTelemetry>::get(
          v13,
          (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
        TabletModeControllerTelemetry::TabletModeCSMEvent_(
          *((unsigned int *)this + 154),
          *((_DWORD *)this + 149),
          *((_DWORD *)this + 150),
          *((_DWORD *)this + 151),
          *((_DWORD *)this + 152),
          *((_DWORD *)this + 153),
          *((_DWORD *)this + 154),
          *((_DWORD *)this + 155));
      }
      if ( TabletModeControllerTelemetry::IsEnabled(v13) )
      {
        wil::details::static_lazy<TabletModeControllerTelemetry>::get(
          v14,
          (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
        TabletModeControllerTelemetry::TabletModeSettings_(v15, 1, v18, 0);
      }
      TabletModeController::PublishWnfStateData(*((_DWORD *)this + 48));
      ThreadpoolTimer = CreateThreadpoolTimer(
                          (PTP_TIMER_CALLBACK)TabletModeController::s_TelemetryTimerCallback,
                          this,
                          0LL);
      *((_QWORD *)this + 97) = ThreadpoolTimer;
      if ( ThreadpoolTimer )
        TabletModeController::UpdateAbsoluteTimer(this);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
