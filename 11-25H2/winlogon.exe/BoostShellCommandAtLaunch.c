/*
 * XREFs of BoostShellCommandAtLaunch
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BAMLogonPerfFix@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     WPP_SF_d
 */

__int64 __fastcall BoostShellCommandAtLaunch(__int64 a1, char a2)
{
  DWORD LastError; // eax
  DWORD v5; // eax
  UINT v6; // ebx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BAMLogonPerfFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BAMLogonPerfFix>::GetImpl'::`2'::impl);
  if ( !(unsigned int)SetProcessLaunchForegroundPolicy(*(unsigned int *)(a1 + 16), 4LL)
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xD8u,
      (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
      LastError);
  }
  if ( !a2 || ResumeThread(*(HANDLE *)(a1 + 8)) != -1 )
  {
    return 0LL;
  }
  v5 = GetLastError();
  v6 = v5;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD9u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids, v5);
  }
  TerminateProcess(*(HANDLE *)a1, v6);
  return v6;
}
