/*
 * XREFs of ?CacheHash@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18031C230
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011B340 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?Update@?$SpookyImplementHash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@@SAXAEAVSpookyHash@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011BE38 (-Update@-$SpookyImplementHash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::CacheHash(
        size_t *this,
        unsigned __int64 *a2)
{
  char *v3; // rax
  unsigned __int64 Src[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v5[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v6; // [rsp+F0h] [rbp-10h]
  __int64 v7; // [rsp+F8h] [rbp-8h]
  __int64 v8; // [rsp+150h] [rbp+50h]
  char v9; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18031C317LL);
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash((Microsoft::Diagnostics::IActionDef *)this, Src);
  v6 = Src[0];
  v8 = 0LL;
  v9 = 0;
  v7 = 0LL;
  SpookyImplementHash<std::wstring>::Update((__int64)v5, (__int64)(this + 16));
  LODWORD(Src[0]) = *((_DWORD *)this + 40);
  SpookyHash::Update((SpookyHash *)v5, (char *)Src, 4uLL);
  v3 = (char *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)(this + 21));
  SpookyHash::Update((SpookyHash *)v5, v3, this[23]);
  (*(void (__fastcall **)(size_t *, _BYTE *))(*this + 24))(this, v5);
}
