/*
 * XREFs of ?CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180192940
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@_N@Z @ 0x180192B6C (-Update@-$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::TransitionDef::CacheHash(
        Microsoft::Diagnostics::TransitionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  size_t v4; // r8
  bool v5; // cc
  char *v6; // rsi
  char *i; // rdi
  __int64 v8; // rsi
  __int64 j; // rdi
  __int64 *v10; // r15
  __int64 *k; // rsi
  __int64 v12; // r14
  __int64 m; // rdi
  char *v14; // rdx
  char v15[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v17[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v18; // [rsp+F0h] [rbp-10h]
  __int64 v19; // [rsp+150h] [rbp+50h]
  char v20; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x180192B66LL);
  }
  v19 = 0LL;
  v20 = 0;
  v3 = (char *)this + 16;
  v4 = 2LL * *((_QWORD *)this + 4);
  v5 = *((_QWORD *)this + 5) <= 7uLL;
  v18 = 0LL;
  if ( !v5 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v17, v3, v4);
  v16 = *((_QWORD *)this + 6);
  SpookyHash::Update((SpookyHash *)v17, (char *)&v16, 8uLL);
  SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v17);
  v6 = (char *)*((_QWORD *)this + 10);
  for ( i = (char *)*((_QWORD *)this + 9); i != v6; i += 24 )
  {
    v15[0] = *i;
    SpookyHash::Update((SpookyHash *)v17, v15, 1uLL);
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v17);
  }
  v8 = *((_QWORD *)this + 13);
  for ( j = *((_QWORD *)this + 12); j != v8; j += 16LL )
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v17);
  v15[0] = *((_BYTE *)this + 120);
  SpookyHash::Update((SpookyHash *)v17, v15, 1uLL);
  v10 = (__int64 *)*((_QWORD *)this + 17);
  for ( k = (__int64 *)*((_QWORD *)this + 16); k != v10; k += 4 )
  {
    v12 = k[1];
    for ( m = *k; m != v12; m += 40LL )
    {
      v14 = (char *)m;
      if ( *(_QWORD *)(m + 24) > 7uLL )
        v14 = *(char **)m;
      SpookyHash::Update((SpookyHash *)v17, v14, 2LL * *(_QWORD *)(m + 16));
      v16 = *(_QWORD *)(m + 32);
      SpookyHash::Update((SpookyHash *)v17, (char *)&v16, 8uLL);
    }
    v15[0] = *((_BYTE *)k + 24);
    SpookyHash::Update((SpookyHash *)v17, v15, 1uLL);
    v15[0] = *((_BYTE *)k + 25);
    SpookyHash::Update((SpookyHash *)v17, v15, 1uLL);
  }
  v15[0] = *((_BYTE *)this + 152);
  SpookyHash::Update((SpookyHash *)v17, v15, 1uLL);
  v15[0] = *((_BYTE *)this + 153);
  SpookyHash::Update((SpookyHash *)v17, v15, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::TransitionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v17);
}
