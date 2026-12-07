/*
 * XREFs of _lambda_2e89607bcf41a80e0bb653475c012b5a_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e89607bcf41a80e0bb653475c012b5a___::Run
 * Callees:
 *     ?Cloak@CSingleViewShellExperience@@QEAAJXZ
 *     ?get@?$static_lazy@VStartMenuExperienceTelemetry@@@details@wil@@QEAAPEAVStartMenuExperienceTelemetry@@P6AXXZ@Z
 *     ?PendingCloakingStatus_@StartMenuExperienceTelemetry@@QEAAX_NGG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall lambda_2e89607bcf41a80e0bb653475c012b5a_::operator()(__int64 a1)
{
  __int16 v1; // si
  __int16 v3; // bp
  char v4; // bl
  _DWORD *v5; // rcx
  StartMenuExperienceTelemetry *v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_WORD *)(a1 + 20);
  v3 = *(_WORD *)(a1 + 16);
  v4 = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 771LL);
  v5 = (_DWORD *)wil::details::static_lazy<StartMenuExperienceTelemetry>::get(
                   a1,
                   (void (__cdecl *)())_lambda_61b654bec5a673602743fd344e831919_::_lambda_invoker_cdecl_)[1];
  if ( v5 && *v5 )
  {
    wil::details::static_lazy<StartMenuExperienceTelemetry>::get(
      (__int64)v5,
      (void (__cdecl *)())_lambda_61b654bec5a673602743fd344e831919_::_lambda_invoker_cdecl_);
    StartMenuExperienceTelemetry::PendingCloakingStatus_(v6, v4, v3, v1);
  }
  if ( !v4 )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(v7 + 771) = 0;
  v8 = CSingleViewShellExperience::Cloak((HSTRING *)(v7 + 320));
  v9 = v8;
  if ( v8 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    512LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
