/*
 * XREFs of ?CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011AA50
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@_N@Z @ 0x18011AC50 (-Update@-$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@.c)
 *     ?Update@?$SpookyImplementHash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@@SAXAEAVSpookyHash@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011BE38 (-Update@-$SpookyImplementHash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::TransitionDef::CacheHash(
        Microsoft::Diagnostics::TransitionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rsi
  char *i; // rdi
  __int64 v5; // rsi
  __int64 j; // rdi
  __int64 *v7; // r15
  __int64 *k; // rdi
  __int64 v9; // r14
  __int64 m; // rsi
  char v11[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v13[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v14; // [rsp+F0h] [rbp-10h]
  __int64 v15; // [rsp+150h] [rbp+50h]
  char v16; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18011AC48LL);
  }
  v15 = 0LL;
  v16 = 0;
  v14 = 0LL;
  SpookyImplementHash<std::wstring>::Update(v13, (char *)this + 16);
  Src = *((_QWORD *)this + 6);
  SpookyHash::Update((SpookyHash *)v13, (char *)&Src, 8uLL);
  SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v13);
  v3 = (char *)*((_QWORD *)this + 10);
  for ( i = (char *)*((_QWORD *)this + 9); i != v3; i += 24 )
  {
    v11[0] = *i;
    SpookyHash::Update((SpookyHash *)v13, v11, 1uLL);
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v13);
  }
  v5 = *((_QWORD *)this + 13);
  for ( j = *((_QWORD *)this + 12); j != v5; j += 16LL )
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v13);
  v11[0] = *((_BYTE *)this + 120);
  SpookyHash::Update((SpookyHash *)v13, v11, 1uLL);
  v7 = (__int64 *)*((_QWORD *)this + 17);
  for ( k = (__int64 *)*((_QWORD *)this + 16); k != v7; k += 4 )
  {
    v9 = k[1];
    for ( m = *k; m != v9; m += 40LL )
    {
      SpookyImplementHash<std::wstring>::Update(v13, m);
      Src = *(_QWORD *)(m + 32);
      SpookyHash::Update((SpookyHash *)v13, (char *)&Src, 8uLL);
    }
    v11[0] = *((_BYTE *)k + 24);
    SpookyHash::Update((SpookyHash *)v13, v11, 1uLL);
    v11[0] = *((_BYTE *)k + 25);
    SpookyHash::Update((SpookyHash *)v13, v11, 1uLL);
  }
  v11[0] = *((_BYTE *)this + 152);
  SpookyHash::Update((SpookyHash *)v13, v11, 1uLL);
  v11[0] = *((_BYTE *)this + 153);
  SpookyHash::Update((SpookyHash *)v13, v11, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::TransitionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v13);
}
