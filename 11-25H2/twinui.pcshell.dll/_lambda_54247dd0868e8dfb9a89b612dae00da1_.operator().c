/*
 * XREFs of _lambda_54247dd0868e8dfb9a89b612dae00da1_::operator()
 * Callers:
 *     wil::details::ScopeExitFn__lambda_54247dd0868e8dfb9a89b612dae00da1___::_ScopeExitFn__lambda_54247dd0868e8dfb9a89b612dae00da1___
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall lambda_54247dd0868e8dfb9a89b612dae00da1_::operator()(__int64 **a1)
{
  __int64 v2; // rdx
  __int64 v3; // r10
  __int64 *v4; // rdx
  int v5; // eax
  __int64 v6; // rdx
  __int64 *v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
  {
    v3 = **a1;
    if ( *(_DWORD *)a1[2] == 11 )
    {
      LOBYTE(v2) = *(_BYTE *)a1[1];
      v5 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v3 + 608))(*a1, v2);
      if ( v5 >= 0 )
      {
        return;
      }
      v6 = 2298LL;
    }
    else
    {
      v4 = a1[1];
      LOBYTE(v4) = *(_BYTE *)v4;
      v5 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, _QWORD))(v3 + 768))(*a1, v4, *(unsigned int *)a1[3]);
      if ( v5 >= 0 )
      {
        return;
      }
      v6 = 2294LL;
    }
  }
  else
  {
    v7 = a1[1];
    LOBYTE(v7) = *(_BYTE *)v7;
    v5 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(**a1 + 608))(*a1, v7);
    if ( v5 >= 0 )
    {
      return;
    }
    v6 = 2303LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    v6,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v5);
}
