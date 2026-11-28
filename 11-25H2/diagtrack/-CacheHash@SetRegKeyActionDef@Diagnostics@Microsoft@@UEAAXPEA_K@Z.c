/*
 * XREFs of ?CacheHash@SetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18032ABC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011A030 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?Update@?$SpookyImplementHash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@@SAXAEAVSpookyHash@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011AB28 (-Update@-$SpookyImplementHash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::SetRegKeyActionDef::CacheHash(
        Microsoft::Diagnostics::SetRegKeyActionDef *this,
        unsigned __int64 *a2)
{
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v4; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v5[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v6; // [rsp+F0h] [rbp-10h]
  __int64 v7; // [rsp+F8h] [rbp-8h]
  __int64 v8; // [rsp+150h] [rbp+50h]
  char v9; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18032ACB4LL);
  }
  v4 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v4);
  v8 = 0LL;
  v7 = 0LL;
  v6 = v4;
  v9 = 0;
  SpookyImplementHash<std::wstring>::Update((__int64)v5, (__int64)this + 128);
  SpookyImplementHash<std::wstring>::Update((__int64)v5, (__int64)this + 160);
  SpookyImplementHash<std::wstring>::Update((__int64)v5, (__int64)this + 192);
  SpookyImplementHash<std::wstring>::Update((__int64)v5, (__int64)this + 224);
  Src[0] = *((_BYTE *)this + 256);
  SpookyHash::Update((SpookyHash *)v5, Src, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::SetRegKeyActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v5);
}
