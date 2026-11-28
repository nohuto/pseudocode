/*
 * XREFs of ??$_Find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800C4EB0
 * Callers:
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180292EF8 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@$0A@@-$_Tre_ea_180292EF8.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::less<void>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>,0>>::_Find<std::wstring_view>(
        __int64 a1,
        unsigned __int16 **a2)
{
  _QWORD *v2; // r15
  _QWORD *v4; // rbx
  __int64 v5; // r10
  int v6; // esi
  unsigned __int64 v7; // rdi
  unsigned __int16 *v8; // rbp
  __int64 *v9; // rcx
  __int64 v10; // r9
  _QWORD *v11; // r10
  unsigned __int64 v12; // r11
  unsigned __int16 *v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // r9
  unsigned __int16 v16; // dx
  bool v17; // cf
  int v18; // eax
  unsigned __int16 *v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // r10
  unsigned __int64 v22; // r11
  unsigned __int64 v23; // rax
  __int64 v24; // r9
  unsigned __int16 v25; // cx

  v2 = *(_QWORD **)a1;
  v4 = *(_QWORD **)a1;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  v6 = 1;
  if ( !*(_BYTE *)(v5 + 25) )
  {
    v7 = (unsigned __int64)a2[1];
    v8 = *a2;
    do
    {
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v5 + 32) )
        v10 = *v9;
      v12 = v9[2];
      v13 = v8;
      v14 = v7;
      if ( v7 >= v12 )
        v14 = v12;
      v15 = v10 - (_QWORD)v8;
      while ( v14 )
      {
        v16 = *(unsigned __int16 *)((char *)v13 + v15);
        v17 = v16 < *v13;
        if ( v16 != *v13 )
        {
          v18 = 1;
          if ( v17 )
            v18 = -1;
          if ( v18 >= 0 )
            goto LABEL_14;
          goto LABEL_26;
        }
        --v14;
        ++v13;
      }
      if ( v12 >= v7 )
      {
LABEL_14:
        v4 = v11;
        v5 = *v11;
        continue;
      }
LABEL_26:
      v5 = v11[2];
    }
    while ( !*(_BYTE *)(v5 + 25) );
  }
  if ( !*((_BYTE *)v4 + 25) )
  {
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v4 + 4) )
      v19 = *(unsigned __int16 **)v20;
    v21 = *(_QWORD *)(v20 + 16);
    v22 = (unsigned __int64)a2[1];
    v23 = v21;
    if ( v21 >= v22 )
      v23 = (unsigned __int64)a2[1];
    v24 = (char *)*a2 - (char *)v19;
    while ( v23 )
    {
      v25 = *(unsigned __int16 *)((char *)v19 + v24);
      if ( v25 != *v19 )
      {
        if ( v25 < *v19 )
          v6 = -1;
        if ( v6 >= 0 )
          return v4;
        return v2;
      }
      --v23;
      ++v19;
    }
    if ( v22 >= v21 )
      return v4;
  }
  return v2;
}
