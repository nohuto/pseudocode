/*
 * XREFs of ?CacheHash@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011ADE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011B340 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?Update@?$SpookyImplementHash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@@SAXAEAVSpookyHash@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011BE38 (-Update@-$SpookyImplementHash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::CacheHash(
        Microsoft::Diagnostics::GetRegKeyActionDef *this,
        unsigned __int64 *a2)
{
  char v3[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v5[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v6; // [rsp+F0h] [rbp-10h]
  __int64 v7; // [rsp+F8h] [rbp-8h]
  __int64 v8; // [rsp+150h] [rbp+50h]
  char v9; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18011AED3LL);
  }
  Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &Src);
  v8 = 0LL;
  v7 = 0LL;
  v6 = Src;
  v9 = 0;
  SpookyImplementHash<std::wstring>::Update(v5, (char *)this + 128);
  SpookyImplementHash<std::wstring>::Update(v5, (char *)this + 160);
  Src = *((_QWORD *)this + 24);
  SpookyHash::Update((SpookyHash *)v5, (char *)&Src, 8uLL);
  v3[0] = *((_BYTE *)this + 200);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetRegKeyActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v5);
}
