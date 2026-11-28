/*
 * XREFs of ?CacheHash@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180321CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011B340 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?Update@?$SpookyImplementHash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@@SAXAEAVSpookyHash@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011BE38 (-Update@-$SpookyImplementHash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::GetContainerMemoryStateActionDef::CacheHash(
        Microsoft::Diagnostics::GetContainerMemoryStateActionDef *this,
        unsigned __int64 *a2)
{
  unsigned __int64 v3; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v4[192]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int64 v5; // [rsp+F0h] [rbp-88h]
  __int64 v6; // [rsp+F8h] [rbp-80h]
  __int64 v7; // [rsp+150h] [rbp-28h]
  char v8; // [rsp+158h] [rbp-20h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x180321D75LL);
  }
  v3 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v3);
  v7 = 0LL;
  v6 = 0LL;
  v5 = v3;
  v8 = 0;
  SpookyImplementHash<std::wstring>::Update((__int64)v4, (__int64)this + 128);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetContainerMemoryStateActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v4);
}
