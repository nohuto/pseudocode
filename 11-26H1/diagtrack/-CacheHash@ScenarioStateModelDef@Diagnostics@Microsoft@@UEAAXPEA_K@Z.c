/*
 * XREFs of ?CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180169730
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800236CC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@_N@Z @ 0x180192B6C (-Update@-$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::CacheHash(
        Microsoft::Diagnostics::ScenarioStateModelDef *this,
        unsigned __int64 *a2)
{
  char v3; // al
  __int64 v4; // rsi
  __int64 i; // rbx
  __int64 v6; // rsi
  __int64 j; // rbx
  __int64 *v8; // rbx
  __int64 v9; // rsi
  __int64 k; // rbx
  char v11[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v12; // [rsp+28h] [rbp-D8h] BYREF
  char v13[16]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v14[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v15; // [rsp+100h] [rbp+0h]
  __int64 v16; // [rsp+160h] [rbp+60h]
  char v17; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x1801698B3LL);
  }
  v3 = *((_BYTE *)this + 16);
  v16 = 0LL;
  v17 = 0;
  v11[0] = v3;
  v15 = 0LL;
  SpookyHash::Update((SpookyHash *)v14, v11, 1uLL);
  v4 = *((_QWORD *)this + 4);
  for ( i = *((_QWORD *)this + 3); i != v4; i += 16LL )
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v14);
  v6 = *((_QWORD *)this + 7);
  for ( j = *((_QWORD *)this + 6); j != v6; j += 16LL )
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v14);
  v8 = (__int64 *)**((_QWORD **)this + 9);
  v12 = v8;
  while ( !*((_BYTE *)v8 + 25) )
  {
    v11[0] = *((_BYTE *)v8 + 32);
    SpookyHash::Update((SpookyHash *)v14, v11, 1uLL);
    v9 = v8[6];
    for ( k = v8[5]; k != v9; k += 16LL )
    {
      *(_WORD *)v11 = *(_WORD *)k;
      SpookyHash::Update((SpookyHash *)v14, v11, 2uLL);
      *(_QWORD *)v13 = *(_QWORD *)(k + 8);
      SpookyHash::Update((SpookyHash *)v14, v13, 8uLL);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&v12);
    v8 = v12;
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::ScenarioStateModelDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v14);
}
