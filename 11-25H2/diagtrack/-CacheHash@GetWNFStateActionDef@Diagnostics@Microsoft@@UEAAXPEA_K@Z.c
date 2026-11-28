/*
 * XREFs of ?CacheHash@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180327150
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011A030 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?Update@?$SpookyImplementHash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@@SAXAEAVSpookyHash@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011AB28 (-Update@-$SpookyImplementHash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::CacheHash(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        unsigned __int64 *a2)
{
  _DWORD *v3; // rsi
  _DWORD *i; // rdi
  __int128 Src; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v6[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v7; // [rsp+F0h] [rbp-10h]
  __int64 v8; // [rsp+F8h] [rbp-8h]
  __int64 v9; // [rsp+150h] [rbp+50h]
  char v10; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x1803272CDLL);
  }
  *(_QWORD *)&Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, (unsigned __int64 *)&Src);
  v9 = 0LL;
  v8 = 0LL;
  v7 = Src;
  LOBYTE(Src) = *((_BYTE *)this + 128);
  v10 = 0;
  SpookyHash::Update((SpookyHash *)v6, (char *)&Src, 1uLL);
  v3 = (_DWORD *)*((_QWORD *)this + 18);
  for ( i = (_DWORD *)*((_QWORD *)this + 17); i != v3; ++i )
  {
    LODWORD(Src) = *i;
    SpookyHash::Update((SpookyHash *)v6, (char *)&Src, 4uLL);
  }
  LODWORD(Src) = *((_DWORD *)this + 40);
  SpookyHash::Update((SpookyHash *)v6, (char *)&Src, 4uLL);
  LODWORD(Src) = *((_DWORD *)this + 41);
  SpookyHash::Update((SpookyHash *)v6, (char *)&Src, 4uLL);
  if ( *((_BYTE *)this + 184) )
  {
    Src = *(_OWORD *)((char *)this + 168);
    SpookyHash::Update((SpookyHash *)v6, (char *)&Src, 0x10uLL);
  }
  SpookyImplementHash<std::wstring>::Update((__int64)v6, (__int64)this + 192);
  LOWORD(Src) = *((_WORD *)this + 112);
  SpookyHash::Update((SpookyHash *)v6, (char *)&Src, 2uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetWNFStateActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v6);
}
