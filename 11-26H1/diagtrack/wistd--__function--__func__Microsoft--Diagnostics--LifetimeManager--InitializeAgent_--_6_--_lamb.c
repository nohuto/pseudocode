/*
 * XREFs of wistd::__function::__func__Microsoft::Diagnostics::LifetimeManager::InitializeAgent_::_6_::_lambda_1__void___cdecl(_CMS_WNF_CONTAINER_STATE_PAYLOAD_const_&)_::operator() @ 0x180242730
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wistd::__function::__func__Microsoft::Diagnostics::LifetimeManager::InitializeAgent_::_6_::_lambda_1__void___cdecl__CMS_WNF_CONTAINER_STATE_PAYLOAD_const____::operator()(
        __int64 a1,
        _DWORD *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *a2 )
  {
    if ( !SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 2320LL)) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x4CD,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        v2);
  }
}
