/*
 * XREFs of ?Evaluate@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAUScriptTriggerSelector@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@6@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x1800F8800
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x18009C0F0 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x1800F90CC (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x1800F960C (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic__ea_1800F960C.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1800F9A3C (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ??R?$_Conditionally_enabled_hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$00@std@@SA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801E6630 (--R-$_Conditionally_enabled_hash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$?4AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802D5550 (--$-4AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$0A@$0A@@-$variant@V-$b.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FilterTransition::Evaluate(
        __int64 a1,
        __int64 **a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char v6; // di
  __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 v9; // rdx
  unsigned int v10; // ebx
  __int64 v12; // rdx
  __int64 *v13; // rsi
  unsigned __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 *v18; // rax
  __int64 v19; // rdx
  __int64 *v20; // rax
  __int64 v21; // rcx
  std::_Ref_count_base *v22; // rcx
  _OWORD v23[2]; // [rsp+20h] [rbp-60h] BYREF
  int v24; // [rsp+40h] [rbp-40h]
  _QWORD *v25; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v26; // [rsp+50h] [rbp-30h]
  int v27; // [rsp+54h] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v6 = 1;
  if ( *(_DWORD *)(a1 + 40) == 23 )
  {
    v13 = *a2;
    if ( !*a2 )
    {
      v19 = 1933LL;
      goto LABEL_34;
    }
    v14 = std::_Conditionally_enabled_hash<std::wstring,1>::operator()((unsigned __int8 *)(a1 + 48));
    v15 = *v13;
    v16 = *(_QWORD *)(*v13 + 8);
    v27 = 0;
    v17 = v15;
    while ( !*(_BYTE *)(v16 + 25) )
    {
      if ( *(_QWORD *)(v16 + 32) >= v14 )
        v17 = v16;
      v18 = (__int64 *)(v16 + 16);
      if ( *(_QWORD *)(v16 + 32) >= v14 )
        v18 = (__int64 *)v16;
      v16 = *v18;
    }
    if ( v17 == v15
      || *(_BYTE *)(v17 + 25)
      || v14 < *(_QWORD *)(v17 + 32)
      || (v20 = *(__int64 **)(v17 + 40), v20 == *(__int64 **)(v17 + 48)) )
    {
      v19 = 1945LL;
LABEL_34:
      v10 = -2017128413;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C51023LL);
      return v10;
    }
    v21 = v20[1];
    if ( v21 )
      _InterlockedAdd((volatile signed __int32 *)(v21 + 8), 1u);
    v7 = *v20;
    v22 = (std::_Ref_count_base *)v20[1];
    if ( v22 )
      std::_Ref_count_base::_Decref(v22);
  }
  else
  {
    v7 = (__int64)a2[1];
  }
  if ( !v7 )
  {
    v19 = 1955LL;
    goto LABEL_34;
  }
  std::wstring::wstring(v23);
  v24 = 0;
  if ( *(_WORD *)(a1 + 84) )
  {
    if ( Microsoft::Diagnostics::ITriggerInst::GetRoutedProperty(v7, *(_WORD *)(a1 + 84), (__int64)v23) )
      goto LABEL_9;
    v10 = -2017128413;
    v12 = 1972LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)v10);
    goto LABEL_18;
  }
  Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(v7, &v25, a1 + 88);
  if ( !v26 )
  {
    v10 = -2017128413;
    v12 = 1964LL;
    goto LABEL_36;
  }
  v8 = Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair(&v25, *v25 + 4LL * v26);
  if ( v23 != (_OWORD *)v8 )
  {
    std::wstring::_Tidy_deallocate((__int64)v23);
    std::wstring::_Take_contents(v23, v8);
  }
  v24 = *(_DWORD *)(v8 + 32);
  std::wstring::_Tidy_deallocate((__int64)&v25);
LABEL_9:
  std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<std::wstring &,0,0>(a5, v23);
  switch ( *(_DWORD *)(a1 + 80) )
  {
    case 0xF5:
LABEL_38:
      v6 = 0;
      goto LABEL_16;
    case 0xF6:
LABEL_15:
      v6 = 2;
      goto LABEL_16;
    case 0xF7:
      goto LABEL_16;
  }
  if ( *(_DWORD *)(a1 + 80) != 248 )
  {
    if ( *(_DWORD *)(a1 + 80) == 249 || *(_DWORD *)(a1 + 80) == 250 )
      goto LABEL_15;
    if ( *(_DWORD *)(a1 + 80) != 251 )
    {
      v10 = -2017128365;
      goto LABEL_42;
    }
    goto LABEL_38;
  }
  v6 = 3;
LABEL_16:
  LOBYTE(v9) = v6;
  v10 = Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a5, v9);
  if ( (v10 & 0x80000000) != 0 )
  {
LABEL_42:
    v12 = 1976LL;
    goto LABEL_36;
  }
  v10 = 0;
LABEL_18:
  std::wstring::_Tidy_deallocate((__int64)v23);
  return v10;
}
