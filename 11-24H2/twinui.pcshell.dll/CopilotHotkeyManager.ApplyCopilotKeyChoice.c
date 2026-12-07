/*
 * XREFs of ?ApplyCopilotKeyChoice@CopilotHotkeyManager@@AEAAXW4KeyMappingState@@@Z
 * Callers:
 *     ??R_lambda_41e2c29967671906753d8d32f5d7af18_@@QEBA@XZ
 *     ?perform_delayed_initialization@CopilotHotkeyManager@@UEAAXXZ
 * Callees:
 *     ??$CopilotKeyAccessibilityRemapApplied@IAEAIAEA_NAEA_N@CopilotHotkeyManagerTelemetry@@SAX$$QEAIAEAIAEA_N2@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?RegisterCopilotShellHotKey@CopilotHotkeyManager@@AEAAXIIW4IMMERSIVE_HOT_KEY_ID@@AEAV?$com_ptr_t@UIShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@AEAUEventRegistrationToken@@@Z
 *     ?UnregisterCopilotShellHotKey@CopilotHotkeyManager@@AEAAXAEAV?$com_ptr_t@UIShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@AEAUEventRegistrationToken@@@Z
 */

void __fastcall CopilotHotkeyManager::ApplyCopilotKeyChoice(__int64 a1, int a2)
{
  char v4; // bl
  char v5; // si
  int v6; // esi
  char v7; // r14
  char v8; // r15
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  RTL_SRWLOCK *v11; // [rsp+70h] [rbp+40h] BYREF
  char v12; // [rsp+78h] [rbp+48h] BYREF
  int v13; // [rsp+80h] [rbp+50h] BYREF
  int v14; // [rsp+88h] [rbp+58h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl);
  wil::AcquireSRWLockExclusive(&v11, (RTL_SRWLOCK *)(a1 + 640));
  v4 = 1;
  if ( a2 == *(_DWORD *)(a1 + 648) )
  {
    v5 = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 648) = a2;
    v5 = 1;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
  if ( !v5 )
  {
    return;
  }
  v14 = 0;
  LOWORD(v6) = 0;
  LOBYTE(v11) = 1;
  v12 = 1;
  v7 = 1;
  v8 = 1;
  switch ( a2 )
  {
    case 5:
      LOBYTE(v11) = 0;
      goto LABEL_12;
    case 6:
      v6 = 93;
      goto LABEL_9;
    case 7:
      v6 = 163;
LABEL_9:
      v14 = v6;
      LOBYTE(v11) = 0;
LABEL_12:
      v4 = 0;
      v7 = 0;
      v12 = 0;
      v8 = 0;
      break;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl);
  LOWORD(v13) = v6;
  if ( !(unsigned int)SetGUISystemInformation(0LL, (__int64)&v13, 2LL) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x5D1,
      (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
      v9);
    v7 = v8;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl);
  if ( v7 )
  {
    CopilotHotkeyManager::RegisterCopilotShellHotKey(a1, 0x400Cu, 0x86u, 112, (__int64 *)(a1 + 592), a1 + 608);
  }
  else
  {
    CopilotHotkeyManager::UnregisterCopilotShellHotKey(a1, (__int64 *)(a1 + 592), (_QWORD *)(a1 + 608));
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl);
  if ( v4 )
  {
    CopilotHotkeyManager::RegisterCopilotShellHotKey(a1, 0x4008u, 0x43u, 111, (__int64 *)(a1 + 584), a1 + 600);
  }
  else
  {
    CopilotHotkeyManager::UnregisterCopilotShellHotKey(a1, (__int64 *)(a1 + 584), (_QWORD *)(a1 + 600));
  }
  v13 = a2;
  CopilotHotkeyManagerTelemetry::CopilotKeyAccessibilityRemapApplied<unsigned int,unsigned int &,bool &,bool &>(
    &v13,
    &v14,
    (char *)&v11,
    &v12);
}
