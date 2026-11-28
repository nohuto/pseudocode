/*
 * XREFs of ??$_Find@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800889E0
 * Callers:
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x180088C00 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::_Find<std::wstring>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 *v2; // rsi
  __int64 *v5; // rdi
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbx
  __int64 v10; // r8
  int v11; // eax
  int v12; // ebx
  __int64 *v13; // rax
  __int64 *v14; // rdx
  _QWORD *v15; // rcx
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rbx
  __int64 v18; // r8
  int v19; // eax
  int v20; // ebx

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
    v18 = a2[2];
  v19 = _o__wcsnicmp(v15, v14, v18);
  v20 = v17 - v16;
  if ( !v19 )
    v19 = v20;
  if ( v19 < 0 )
    return (__int64 *)*a1;
  else
    return v2;
}
