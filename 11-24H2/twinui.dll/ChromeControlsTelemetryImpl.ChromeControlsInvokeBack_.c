/*
 * XREFs of ?ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@I@Z
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::Invoke
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

void __fastcall ChromeControlsTelemetryImpl::ChromeControlsInvokeBack_(
        ChromeControlsTelemetryImpl *this,
        struct IImmersiveApplication *a2,
        int a3)
{
  __int64 v3; // rax
  int (__fastcall *v6)(struct IImmersiveApplication *, const WCHAR **); // rbx
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r9
  const WCHAR *v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  ChromeControlsTelemetryImpl *v14; // [rsp+70h] [rbp+20h] BYREF
  const WCHAR *v15; // [rsp+78h] [rbp+28h] BYREF

  v14 = this;
  v3 = *(_QWORD *)a2;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v6 = *(int (__fastcall **)(struct IImmersiveApplication *, const WCHAR **))(v3 + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  if ( v6(a2, &v11) >= 0 )
  {
    v7 = WindowManagementLogging::Provider();
    if ( *(_DWORD *)v7 > 5u )
    {
      if ( tlgKeywordOn((__int64)v7, 0x400000000000LL, v8, v7) )
      {
        v15 = v11;
        LODWORD(v14) = a3;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
          v10,
          byte_1804795A4,
          v9,
          v10,
          &v15,
          (__int64)&v14);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
}
