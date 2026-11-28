/*
 * XREFs of ??$_Find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800D2DEC
 * Callers:
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E9BF8 (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180173D80 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180185834 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@$0A@@-$_Tree@V-$_Tmap_tr.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802D3F40 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::_Find<std::wstring_view>(
        __int64 a1,
        __int128 *a2)
{
  _QWORD *v2; // rdi
  _QWORD *v4; // r9
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 *v7; // rcx
  _QWORD *v8; // r8
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rcx
  unsigned __int16 *v11; // rax
  __int64 v12; // rdx
  unsigned __int16 v13; // r10
  unsigned __int16 *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r9
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // r11
  unsigned __int64 v19; // rax
  __int64 v20; // rbx
  unsigned __int16 v21; // cx
  __int128 v23; // [rsp+20h] [rbp-28h]

  v2 = *(_QWORD **)a1;
  v4 = *(_QWORD **)a1;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  if ( !*(_BYTE *)(v5 + 25) )
  {
    v23 = *a2;
    do
    {
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v5 + 32) )
        v6 = *v7;
      v9 = v7[2];
      v10 = *((_QWORD *)&v23 + 1);
      v11 = (unsigned __int16 *)v23;
      if ( *((_QWORD *)&v23 + 1) >= v9 )
        v10 = v9;
      v12 = v6 - v23;
      while ( 1 )
      {
        if ( !v10 )
        {
          if ( v9 >= *((_QWORD *)&v23 + 1) )
            goto LABEL_12;
          goto LABEL_14;
        }
        v13 = *(unsigned __int16 *)((char *)v11 + v12);
        if ( v13 != *v11 )
          break;
        --v10;
        ++v11;
      }
      if ( (v13 < *v11 ? -1 : 1) >= 0 )
      {
LABEL_12:
        v4 = v8;
        v5 = *v8;
        continue;
      }
LABEL_14:
      v5 = v8[2];
    }
    while ( !*(_BYTE *)(v5 + 25) );
  }
  if ( !*((_BYTE *)v4 + 25) )
  {
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v4 + 4) )
      v14 = *(unsigned __int16 **)v15;
    v17 = *(_QWORD *)(v15 + 16);
    v18 = *((_QWORD *)a2 + 1);
    v19 = v17;
    if ( v17 >= v18 )
      v19 = *((_QWORD *)a2 + 1);
    v20 = *(_QWORD *)a2 - (_QWORD)v14;
    while ( v19 )
    {
      v21 = *(unsigned __int16 *)((char *)v14 + v20);
      if ( v21 != *v14 )
      {
        if ( (v21 < *v14 ? -1 : 1) < 0 )
          return v2;
        return (_QWORD *)v16;
      }
      --v19;
      ++v14;
    }
    if ( v18 >= v17 )
      return (_QWORD *)v16;
  }
  return v2;
}
