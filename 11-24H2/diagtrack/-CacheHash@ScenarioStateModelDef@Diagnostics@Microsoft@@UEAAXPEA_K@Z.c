/*
 * XREFs of ?CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801227D0
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180031BC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@_N@Z @ 0x18011AC50 (-Update@-$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::CacheHash(
        Microsoft::Diagnostics::ScenarioStateModelDef *this,
        unsigned __int64 *a2)
{
  char v3; // al
  char v4; // r8
  __int16 *v5; // rsi
  __int16 *i; // rbx
  __int16 *v7; // rsi
  __int16 *j; // rbx
  __int64 *v9; // rbx
  __int64 v10; // rsi
  __int64 k; // rbx
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v13; // [rsp+28h] [rbp-D8h] BYREF
  char v14[16]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v15[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v16; // [rsp+100h] [rbp+0h]
  __int64 v17; // [rsp+160h] [rbp+60h]
  char v18; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x180122953LL);
  }
  v3 = *((_BYTE *)this + 16);
  v17 = 0LL;
  v18 = 0;
  Src[0] = v3;
  v16 = 0LL;
  SpookyHash::Update((SpookyHash *)v15, Src, 1uLL);
  v5 = (__int16 *)*((_QWORD *)this + 4);
  for ( i = (__int16 *)*((_QWORD *)this + 3); i != v5; i += 8 )
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v15, i, v4);
  v7 = (__int16 *)*((_QWORD *)this + 7);
  for ( j = (__int16 *)*((_QWORD *)this + 6); j != v7; j += 8 )
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v15, j, v4);
  v9 = (__int64 *)**((_QWORD **)this + 9);
  v13 = v9;
  while ( !*((_BYTE *)v9 + 25) )
  {
    Src[0] = *((_BYTE *)v9 + 32);
    SpookyHash::Update((SpookyHash *)v15, Src, 1uLL);
    v10 = v9[6];
    for ( k = v9[5]; k != v10; k += 16LL )
    {
      *(_WORD *)Src = *(_WORD *)k;
      SpookyHash::Update((SpookyHash *)v15, Src, 2uLL);
      *(_QWORD *)v14 = *(_QWORD *)(k + 8);
      SpookyHash::Update((SpookyHash *)v15, v14, 8uLL);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&v13);
    v9 = v13;
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::ScenarioStateModelDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v15);
}
