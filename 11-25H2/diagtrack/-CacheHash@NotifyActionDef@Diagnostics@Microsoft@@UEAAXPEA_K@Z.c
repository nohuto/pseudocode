/*
 * XREFs of ?CacheHash@NotifyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180340C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011A030 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::NotifyActionDef::CacheHash(size_t *this, unsigned __int64 *a2)
{
  char *v3; // rax
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v5; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v6[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v7; // [rsp+F0h] [rbp-10h]
  __int64 v8; // [rsp+F8h] [rbp-8h]
  __int64 v9; // [rsp+150h] [rbp+50h]
  char v10; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x180340CD6LL);
  }
  v5 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash((Microsoft::Diagnostics::IActionDef *)this, &v5);
  v7 = v5;
  Src[0] = *((_BYTE *)this + 128);
  v9 = 0LL;
  v10 = 0;
  v8 = 0LL;
  SpookyHash::Update((SpookyHash *)v6, Src, 1uLL);
  v3 = (char *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)(this + 17));
  SpookyHash::Update((SpookyHash *)v6, v3, this[19]);
  (*(void (__fastcall **)(size_t *, _BYTE *))(*this + 24))(this, v6);
}
