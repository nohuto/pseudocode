/*
 * XREFs of ?CacheHash@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18031D6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011A030 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?Update@?$SpookyImplementHash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@@SAXAEAVSpookyHash@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011AB28 (-Update@-$SpookyImplementHash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::CacheHash(
        Microsoft::Diagnostics::StartSnapshotActionDef *this,
        unsigned __int64 *a2)
{
  bool v3; // zf
  char v4[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v6[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v7; // [rsp+F0h] [rbp-10h]
  __int64 v8; // [rsp+F8h] [rbp-8h]
  __int64 v9; // [rsp+150h] [rbp+50h]
  char v10; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18031D7EALL);
  }
  Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &Src);
  v9 = 0LL;
  v8 = 0LL;
  v3 = *((_BYTE *)this + 132) == 0;
  v7 = Src;
  v10 = 0;
  if ( !v3 )
  {
    LODWORD(Src) = *((_DWORD *)this + 32);
    SpookyHash::Update((SpookyHash *)v6, (char *)&Src, 4uLL);
  }
  SpookyImplementHash<std::wstring>::Update((__int64)v6, (__int64)this + 136);
  SpookyImplementHash<std::wstring>::Update((__int64)v6, (__int64)this + 168);
  Src = *((_QWORD *)this + 25);
  SpookyHash::Update((SpookyHash *)v6, (char *)&Src, 8uLL);
  v4[0] = *((_BYTE *)this + 208);
  SpookyHash::Update((SpookyHash *)v6, v4, 1uLL);
  v4[0] = *((_BYTE *)this + 209);
  SpookyHash::Update((SpookyHash *)v6, v4, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::StartSnapshotActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v6);
}
