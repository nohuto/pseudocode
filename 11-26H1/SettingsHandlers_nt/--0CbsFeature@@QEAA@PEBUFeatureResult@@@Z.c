/*
 * XREFs of ??0CbsFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x1800DBDCC
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x1800DC030 (--0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180024558 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??$_Emplace_one_at_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z @ 0x180028B18 (--$_Emplace_one_at_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002C6E0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z @ 0x1800DAC38 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 */

// Hidden C++ exception states: #wind=5
CbsFeature *__fastcall CbsFeature::CbsFeature(CbsFeature *this, const struct FeatureResult *a2)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // ecx
  unsigned __int64 v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  _BYTE v14[56]; // [rsp+20h] [rbp-38h] BYREF

  std::wstring::wstring(this);
  std::wstring::wstring((_QWORD *)this + 4);
  v4 = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  std::wstring::assign((__int64)this, *((_QWORD *)a2 + 1));
  std::wstring::assign((__int64)this + 32, *(_QWORD *)a2);
  v5 = *((_QWORD *)a2 + 2);
  v6 = *(_QWORD *)(v5 + 24);
  if ( !v6 )
    v6 = *(_QWORD *)(v5 + 32);
  *((_QWORD *)this + 11) = v6;
  *((_QWORD *)this + 12) = *(_QWORD *)(*((_QWORD *)a2 + 2) + 32LL);
  *((_DWORD *)this + 16) = **((_DWORD **)a2 + 2);
  *((_DWORD *)this + 17) = *(_DWORD *)(*((_QWORD *)a2 + 2) + 4LL);
  v7 = *((_QWORD *)a2 + 3);
  *((_BYTE *)this + 80) = v7 != 0;
  if ( v7 )
  {
    *((_DWORD *)this + 18) = **((_DWORD **)a2 + 3);
    v8 = *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL);
  }
  else
  {
    *((_DWORD *)this + 18) = 0;
    v8 = 0;
  }
  *((_DWORD *)this + 19) = v8;
  v9 = 0LL;
  v10 = (_QWORD *)*((_QWORD *)a2 + 2);
  if ( v10[8] )
  {
    do
    {
      v11 = std::wstring::wstring((__int64)v14, **(_QWORD **)(v10[7] + 8 * v9));
      std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>((__int64)this + 104, v11);
      std::wstring::_Tidy_deallocate((__int64)v14);
      ++v9;
      v10 = (_QWORD *)*((_QWORD *)a2 + 2);
    }
    while ( v9 < v10[8] );
  }
  if ( v10[10] )
  {
    do
    {
      v12 = std::wstring::wstring((__int64)v14, **(_QWORD **)(v10[9] + 8 * v4));
      std::vector<std::wstring>::emplace_back<std::wstring>((__int64)this + 128, v12);
      std::wstring::_Tidy_deallocate((__int64)v14);
      ++v4;
      v10 = (_QWORD *)*((_QWORD *)a2 + 2);
    }
    while ( v4 < v10[10] );
  }
  return this;
}
