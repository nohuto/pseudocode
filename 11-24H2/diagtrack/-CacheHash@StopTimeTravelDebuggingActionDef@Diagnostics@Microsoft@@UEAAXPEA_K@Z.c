/*
 * XREFs of ?CacheHash@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18031DAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011B340 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?Update@?$SpookyImplementHash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@@SAXAEAVSpookyHash@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011BE38 (-Update@-$SpookyImplementHash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::CacheHash(
        Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef *this,
        unsigned __int64 *a2)
{
  __int128 Src; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v4[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+F0h] [rbp-10h]
  __int64 v6; // [rsp+F8h] [rbp-8h]
  __int64 v7; // [rsp+150h] [rbp+50h]
  char v8; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18031DB94LL);
  }
  *(_QWORD *)&Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, (unsigned __int64 *)&Src);
  v7 = 0LL;
  v6 = 0LL;
  v5 = Src;
  v8 = 0;
  SpookyImplementHash<std::wstring>::Update((__int64)v4, (__int64)this + 128);
  Src = *((_OWORD *)this + 10);
  SpookyHash::Update((SpookyHash *)v4, (char *)&Src, 0x10uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v4);
}
