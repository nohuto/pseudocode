/*
 * XREFs of _lambda_0a3ba58ef57c1a6bb33108505685b348_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_0a3ba58ef57c1a6bb33108505685b348__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     CreationThreadDispatcher::RunAsync__lambda_de2e2776f552ce6dbe389d123359b138___
 */

__int64 __fastcall lambda_0a3ba58ef57c1a6bb33108505685b348_::operator()(volatile int **a1, int a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  int v8; // [rsp+40h] [rbp+8h] BYREF
  const WCHAR *v9; // [rsp+50h] [rbp+18h] BYREF

  v4 = SingleViewExperienceLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v4 > 5u )
  {
    v8 = a2;
    v9 = L"PrintScreenKeyForSnippingEnabled";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (__int64)v4,
      byte_18085E0FE,
      v5,
      v6,
      &v9,
      (__int64)&v8);
  }
  return CreationThreadDispatcher::RunAsync__lambda_de2e2776f552ce6dbe389d123359b138___(
           *((volatile int **)*a1 + 39),
           *a1);
}
