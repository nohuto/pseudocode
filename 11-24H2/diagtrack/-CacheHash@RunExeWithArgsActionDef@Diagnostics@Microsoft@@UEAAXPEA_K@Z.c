/*
 * XREFs of ?CacheHash@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011B020
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011B340 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?Update@?$SpookyImplementHash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@@SAXAEAVSpookyHash@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011BE38 (-Update@-$SpookyImplementHash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::CacheHash(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this,
        unsigned __int64 *a2)
{
  unsigned __int64 Src[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v4[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v5; // [rsp+F0h] [rbp-10h]
  __int64 v6; // [rsp+F8h] [rbp-8h]
  __int64 v7; // [rsp+150h] [rbp+50h]
  char v8; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18011B0F4LL);
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, Src);
  v7 = 0LL;
  v6 = 0LL;
  v5 = Src[0];
  v8 = 0;
  SpookyImplementHash<std::wstring>::Update(v4, (char *)this + 128);
  SpookyImplementHash<std::wstring>::Update(v4, (char *)this + 168);
  Src[0] = *((_QWORD *)this + 20);
  SpookyHash::Update((SpookyHash *)v4, (char *)Src, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::RunExeWithArgsActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v4);
}
