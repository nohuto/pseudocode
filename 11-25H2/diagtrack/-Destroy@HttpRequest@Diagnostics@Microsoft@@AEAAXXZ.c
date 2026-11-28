/*
 * XREFs of ?Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002B714
 * Callers:
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801718BC (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 *     ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x180171A90 (-StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180029F08 (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004DBC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::Destroy(Microsoft::Diagnostics::HttpRequest *this)
{
  void *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  _DWORD v5[4]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v6[2]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE Src[16]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v8; // [rsp+50h] [rbp-38h]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v2 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(Src);
  Microsoft::Diagnostics::WideStringStream::operator<<(v2, L" Destroy");
  v6[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(Src);
  v6[1] = v8;
  v3 = *((_QWORD *)this + 14);
  if ( v3 )
  {
    v4 = *(_QWORD *)(v3 + 56);
    if ( v4 )
    {
      v5[0] = 0;
      (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *))(*(_QWORD *)v4 + 16LL))(v4, v5, v6);
    }
  }
  if ( !*((_BYTE *)this + 296) )
  {
    *((_BYTE *)this + 296) = 1;
    Microsoft::Diagnostics::HttpRequest::`scalar deleting destructor'(this);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
