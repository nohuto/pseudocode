/*
 * XREFs of ??$_Find@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180102EA4
 * Callers:
 *     ?GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x180102D2C (-GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1801C8118 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Find<std::wstring>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 *v2; // rdi
  __int64 *v5; // rbp
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rsi
  __int64 v10; // r8
  int v11; // eax
  int v12; // esi
  __int64 *v13; // rax
  __int64 *v14; // rdx
  _QWORD *v15; // rcx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // r8
  int v19; // eax
  int v20; // ebx
  __int64 *result; // rax

  v2 = (__int64 *)*a1;
  v5 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v5 + 25) )
  {
    do
    {
      v6 = v5 + 4;
      v7 = a2;
      if ( a2[3] > 7uLL )
        v7 = (_QWORD *)*a2;
      v8 = a2[2];
      if ( (unsigned __int64)v5[7] > 7 )
        v6 = (_QWORD *)*v6;
      v9 = v5[6];
      v10 = a2[2];
      if ( v8 >= v9 )
        v10 = v5[6];
      v11 = _o__wcsnicmp(v6, v7, v10);
      if ( v11 )
        v12 = v11;
      else
        v12 = v9 - v8;
      v13 = v5 + 2;
      if ( v12 >= 0 )
      {
        v2 = v5;
        v13 = v5;
      }
      v5 = (__int64 *)*v13;
    }
    while ( !*(_BYTE *)(*v13 + 25) );
  }
  if ( *((_BYTE *)v2 + 25) )
    return (__int64 *)*a1;
  v14 = v2 + 4;
  if ( (unsigned __int64)v2[7] > 7 )
    v14 = (__int64 *)v2[4];
  v15 = a2;
  v16 = v2[6];
  if ( a2[3] > 7uLL )
    v15 = (_QWORD *)*a2;
  v17 = a2[2];
  v18 = v2[6];
  if ( v16 >= v17 )
    v18 = v17;
  v19 = _o__wcsnicmp(v15, v14, v18);
  v20 = v19 ? v19 : v17 - v16;
  result = v2;
  if ( v20 < 0 )
    return (__int64 *)*a1;
  return result;
}
