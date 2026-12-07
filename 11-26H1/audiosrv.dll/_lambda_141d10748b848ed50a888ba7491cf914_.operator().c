/*
 * XREFs of _lambda_141d10748b848ed50a888ba7491cf914_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_141d10748b848ed50a888ba7491cf914__void_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_141d10748b848ed50a888ba7491cf914_::operator()(int *a1)
{
  _DWORD *v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  const wchar_t **v7; // rax
  const wchar_t *v8; // rdx
  __int64 *v9; // rax
  __int64 v10; // r8
  __int64 *v11; // rax
  int v12; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *v13; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+50h] [rbp+18h] BYREF

  v2 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  v3 = 0LL;
  if ( *v2 > 4u && tlgKeywordOn((__int64)v2, 32LL) )
  {
    v7 = (const wchar_t **)*((_QWORD *)a1 + 1);
    if ( v7 )
    {
      v8 = *v7;
    }
    else
    {
      v8 = 0LL;
    }
    v13 = v8;
    v12 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v4,
      byte_1801B8B90,
      v5,
      v6,
      (__int64)&v12,
      &v13);
  }
  v9 = (__int64 *)*((_QWORD *)a1 + 1);
  if ( v9 )
  {
    v10 = *v9;
  }
  else
  {
    v10 = 0LL;
  }
  (*(void (__fastcall **)(char *, _RTL_CRITICAL_SECTION **, __int64))(*((_QWORD *)g_PolicyConfig + 1) + 24LL))(
    (char *)g_PolicyConfig + 8,
    &v14,
    v10);
  v11 = (__int64 *)*((_QWORD *)a1 + 1);
  if ( v11 )
  {
    v3 = *v11;
  }
  (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)g_PolicyConfig + 1) + 32LL))((char *)g_PolicyConfig + 8, v3);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v14);
}
