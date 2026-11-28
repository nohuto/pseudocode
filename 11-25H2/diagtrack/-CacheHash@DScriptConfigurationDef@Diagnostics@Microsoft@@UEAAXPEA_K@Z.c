/*
 * XREFs of ?CacheHash@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180297AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@@SAXAEAVSpookyHash@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011AB28 (-Update@-$SpookyImplementHash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?CacheHash@IConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180292A20 (-CacheHash@IConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::DScriptConfigurationDef::CacheHash(size_t *this, unsigned __int64 *a2)
{
  char *v3; // rax
  _BYTE *v4; // rsi
  _BYTE *i; // rbx
  __int64 Src; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int64 v7; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v8[192]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v9; // [rsp+F8h] [rbp-10h]
  __int64 v10; // [rsp+100h] [rbp-8h]
  __int64 v11; // [rsp+158h] [rbp+50h]
  char v12; // [rsp+160h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x180297B97LL);
  }
  v7 = 0LL;
  Microsoft::Diagnostics::IConfigurationDef::CacheHash((Microsoft::Diagnostics::IConfigurationDef *)this, &v7);
  v9 = v7;
  v11 = 0LL;
  v12 = 0;
  v10 = 0LL;
  v3 = (char *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)(this + 7));
  SpookyHash::Update((SpookyHash *)v8, v3, this[9]);
  v4 = (_BYTE *)this[12];
  for ( i = (_BYTE *)this[11]; i != v4; i += 40 )
  {
    LOBYTE(Src) = *i;
    SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 1uLL);
    SpookyImplementHash<std::wstring>::Update((__int64)v8, (__int64)(i + 8));
  }
  (*(void (__fastcall **)(size_t *, _BYTE *))(*this + 24))(this, v8);
}
