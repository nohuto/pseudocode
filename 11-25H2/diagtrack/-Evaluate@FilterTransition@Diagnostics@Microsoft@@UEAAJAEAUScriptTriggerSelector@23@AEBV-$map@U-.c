/*
 * XREFs of ?Evaluate@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAUScriptTriggerSelector@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@6@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x1800888A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x180088B4C (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x1800894D4 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1800BE258 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x1800C1378 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 *     ??$?4AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18017972C (--$-4AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$0A@@-$variant@V-$basic.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FilterTransition::Evaluate(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char v6; // di
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rdx
  unsigned int v10; // ebx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 *v14; // r9
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  unsigned __int64 v17; // r10
  unsigned __int64 i; // rdx
  __int64 *v19; // rdx
  __int64 *v20; // rax
  __int64 *v21; // rcx
  __int64 v22; // rdx
  __int64 *v23; // rax
  __int64 v24; // rcx
  std::_Ref_count_base *v25; // rcx
  _OWORD v26[2]; // [rsp+20h] [rbp-60h] BYREF
  int v27; // [rsp+40h] [rbp-40h]
  _QWORD *v28; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v29; // [rsp+50h] [rbp-30h]
  int v30; // [rsp+54h] [rbp-2Ch]
  __int64 *v31; // [rsp+58h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v6 = 1;
  if ( *(_DWORD *)(a1 + 40) == 23 )
  {
    if ( !*a2 )
    {
      v22 = 1956LL;
      goto LABEL_32;
    }
    v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 48);
    v15 = 0xCBF29CE484222325uLL;
    v17 = 2 * v16;
    for ( i = 0LL; i < v17; ++i )
      v15 = 0x100000001B3LL * (*(unsigned __int8 *)(v13 + i) ^ v15);
    v19 = (__int64 *)*v14;
    v20 = *(__int64 **)(*v14 + 8);
    v28 = v20;
    v30 = 0;
    v21 = v19;
    v31 = v19;
    if ( !*((_BYTE *)v20 + 25) )
    {
      do
      {
        if ( v20[4] < v15 )
        {
          v20 = (__int64 *)v20[2];
        }
        else
        {
          v21 = v20;
          v20 = (__int64 *)*v20;
        }
      }
      while ( !*((_BYTE *)v20 + 25) );
      v31 = v21;
    }
    if ( v21 == v19 || *((_BYTE *)v21 + 25) || v15 < v21[4] || (v23 = (__int64 *)v21[5], v23 == (__int64 *)v21[6]) )
    {
      v22 = 1968LL;
LABEL_32:
      v10 = -2017128413;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C51023LL);
      return v10;
    }
    v24 = v23[1];
    if ( v24 )
      _InterlockedAdd((volatile signed __int32 *)(v24 + 8), 1u);
    v25 = (std::_Ref_count_base *)v23[1];
    v7 = *v23;
    if ( v25 )
      std::_Ref_count_base::_Decref(v25);
  }
  else
  {
    v7 = a2[1];
  }
  if ( !v7 )
  {
    v22 = 1978LL;
    goto LABEL_32;
  }
  v26[0] = 0LL;
  v26[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v26[0]) = 0;
  v27 = 0;
  if ( !*(_WORD *)(a1 + 84) )
  {
    Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(v7, &v28, a1 + 88);
    if ( v29 )
    {
      v8 = Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair(&v28, *v28 + 4LL * v29);
      std::wstring::operator=((__int64)v26, v8);
      v27 = *(_DWORD *)(v8 + 32);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v28);
      goto LABEL_7;
    }
    v10 = -2017128413;
    v12 = 1987LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)v10);
    goto LABEL_16;
  }
  if ( !(unsigned __int8)Microsoft::Diagnostics::ITriggerInst::GetRoutedProperty(
                           v7,
                           *(unsigned __int16 *)(a1 + 84),
                           v26) )
  {
    v10 = -2017128413;
    v12 = 1995LL;
    goto LABEL_19;
  }
LABEL_7:
  std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<std::wstring &,0>(a5, v26);
  switch ( *(_DWORD *)(a1 + 80) )
  {
    case 0xF5:
LABEL_37:
      v6 = 0;
      goto LABEL_14;
    case 0xF6:
LABEL_13:
      v6 = 2;
      goto LABEL_14;
    case 0xF7:
      goto LABEL_14;
  }
  if ( *(_DWORD *)(a1 + 80) != 248 )
  {
    if ( *(_DWORD *)(a1 + 80) == 249 || *(_DWORD *)(a1 + 80) == 250 )
      goto LABEL_13;
    if ( *(_DWORD *)(a1 + 80) != 251 )
    {
      v10 = -2017128365;
      goto LABEL_41;
    }
    goto LABEL_37;
  }
  v6 = 3;
LABEL_14:
  LOBYTE(v9) = v6;
  v10 = Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a5, v9);
  if ( (v10 & 0x80000000) != 0 )
  {
LABEL_41:
    v12 = 1999LL;
    goto LABEL_19;
  }
  v10 = 0;
LABEL_16:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
  return v10;
}
