/*
 * XREFs of ??$?RPEAUIInspectable@@E@_lambda_7a5cfbbed259c3858157510f0ba1f330_@@QEBA?A_P$$QEAPEAUIInspectable@@$$QEAE@Z
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@_N@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_7a5cfbbed259c3858157510f0ba1f330_@@$0?0PEAUIInspectable@@E@?$DelegateArgTraits@P8?$IEventHandler_impl@U?$AggregateType@_NE@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAUIInspectable@@E@Z@Details@WRL@Microsoft@@UEAAJPEAUIInspectable@@E@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _lambda_7a5cfbbed259c3858157510f0ba1f330_::operator()<IInspectable *,unsigned char>(
        __int64 *a1,
        _QWORD *a2,
        _BYTE *a3)
{
  _BYTE *v3; // rsi
  __int64 v5; // r9
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  v3 = a3;
  v5 = 0LL;
  v9 = 0LL;
  v6 = *a1;
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &GUID_6ea71ff9_100d_54c3_bb4a_6922523cf9a9,
           &v9);
    v5 = v9;
  }
  else
  {
    v7 = 0;
  }
  if ( v7 >= 0 )
  {
    LOBYTE(a3) = *v3;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v5 + 24LL))(v5, *a2, a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  else if ( v5 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v7;
}
