/*
 * XREFs of ?TerminateUnresponsiveProcess@UndockedSearchAppExperienceManager@@AEAA?AU?$pair@_N_N@std@@PEAUHWND__@@@Z
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 * Callees:
 *     ??$UndockedSearchAppExperienceManager_LivenessCheck_ProcessTerminated@AEAKAEAHAEAH@SearchAppExperienceManagerTelemetry@@SAXAEAKAEAH1@Z
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61866157@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

char *__fastcall UndockedSearchAppExperienceManager::TerminateUnresponsiveProcess(__int64 a1, char *a2, HWND a3)
{
  char v5; // bl
  HANDLE v6; // rax
  BOOL v7; // esi
  int v9; // [rsp+20h] [rbp-10h] BYREF
  void *v10; // [rsp+28h] [rbp-8h] BYREF
  __int64 dwProcessId; // [rsp+50h] [rbp+20h] BYREF
  BOOL v12; // [rsp+68h] [rbp+38h] BYREF

  dwProcessId = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61866157>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61866157>::GetImpl'::`2'::impl);
  LODWORD(dwProcessId) = 0;
  if ( GetWindowThreadProcessId(a3, (LPDWORD)&dwProcessId) && (_DWORD)dwProcessId )
  {
    v5 = 1;
    v6 = OpenProcess(1u, 0, dwProcessId);
    v10 = v6;
    v9 = 0;
    v12 = 0;
    if ( (((unsigned __int64)v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v9 = 1;
      v7 = TerminateProcess(v6, 1u);
      v12 = v7;
    }
    else
    {
      v7 = 0;
      v5 = 0;
    }
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_LivenessCheck_ProcessTerminated<unsigned long &,int &,int &>(
      &dwProcessId,
      &v9,
      (unsigned int *)&v12);
    *a2 = v5;
    a2[1] = v7;
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v10);
  }
  else
  {
    v12 = 0;
    v9 = 0;
    LODWORD(v10) = 0;
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_LivenessCheck_ProcessTerminated<unsigned long &,int &,int &>(
      &v10,
      &v9,
      (unsigned int *)&v12);
    *(_WORD *)a2 = 0;
  }
  return a2;
}
