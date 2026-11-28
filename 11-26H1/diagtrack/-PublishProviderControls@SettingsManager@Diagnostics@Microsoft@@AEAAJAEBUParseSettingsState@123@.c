/*
 * XREFs of ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x1800D8680
 * Callers:
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1800D7CD0 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 * Callees:
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18002AAA8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x18004EFD8 (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@K@Z @ 0x1800D8974 (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180120C20 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??$_Emplace_reallocate@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEBV21@@Z @ 0x1801B3288 (--$_Emplace_reallocate@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$v.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::PublishProviderControls(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct Microsoft::Diagnostics::SettingsManager::ParseSettingsState *a2)
{
  __int64 ***v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 i; // rbx
  __int64 v7; // rsi
  const WCHAR *v8; // rdx
  __int64 *v9; // rbx
  _QWORD *v10; // rsi
  __int64 v11; // r14
  __int64 v12; // r10
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r10
  int v20; // eax
  __int64 **v21; // rcx
  __int64 *j; // rax
  __int64 *k; // rcx
  __int128 v24; // [rsp+30h] [rbp-79h] BYREF
  __int64 v25; // [rsp+40h] [rbp-69h]
  __int128 v26; // [rsp+50h] [rbp-59h] BYREF
  __int128 v27; // [rsp+60h] [rbp-49h] BYREF
  __int64 v28; // [rsp+70h] [rbp-39h]
  __int128 v29; // [rsp+78h] [rbp-31h]
  __int128 v30; // [rsp+90h] [rbp-19h] BYREF
  _QWORD v31[12]; // [rsp+A0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  HKEY hKey; // [rsp+110h] [rbp+67h] BYREF
  __int64 v34; // [rsp+118h] [rbp+6Fh] BYREF

  v2 = (__int64 ***)((char *)a2 + 16);
  hKey = 0LL;
  v26 = *(_OWORD *)&off_180392988;
  v3 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v26, &hKey, 0LL, 0xF003Fu, 0);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x76F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v3);
    if ( hKey )
      RegCloseKey(hKey);
    return v4;
  }
  v27 = 0LL;
  v28 = 0LL;
  v31[0] = off_1803977B8;
  v31[1] = v2;
  v31[2] = &v27;
  v31[7] = v31;
  v26 = *(_OWORD *)&off_180392988;
  Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(&v26, v31, 983103LL);
  v7 = *((_QWORD *)&v27 + 1);
  for ( i = v27; i != v7; i += 32LL )
  {
    v8 = (const WCHAR *)i;
    if ( *(_QWORD *)(i + 24) > 7uLL )
      v8 = *(const WCHAR **)i;
    RegDeleteValueW(hKey, v8);
  }
  v24 = 0LL;
  v25 = 0LL;
  v9 = **v2;
  while ( !*((_BYTE *)v9 + 25) )
  {
    v10 = v9 + 4;
    if ( (unsigned __int64)v9[7] > 7 )
      v10 = (_QWORD *)*v10;
    v11 = v9[6];
    v12 = *((_QWORD *)&v24 + 1);
    if ( (_QWORD)v24 != *((_QWORD *)&v24 + 1) )
    {
      std::_Destroy_range<std::allocator<std::wstring>>(v24, *((__int64 *)&v24 + 1));
      v12 = v24;
      *((_QWORD *)&v24 + 1) = v24;
    }
    v13 = *(_QWORD *)v9[8];
    v34 = v13;
    while ( !*(_BYTE *)(v13 + 25) )
    {
      v14 = v13 + 32;
      if ( v12 == v25 )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring const>(&v24, v12, v13 + 32);
        v15 = *((_QWORD *)&v24 + 1);
      }
      else
      {
        std::wstring::wstring(v12, (_QWORD *)(v13 + 32));
        v15 = *((_QWORD *)&v24 + 1) + 32LL;
        *((_QWORD *)&v24 + 1) += 32LL;
      }
      if ( v15 == v25 )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring const>(&v24, v15, v14 + 32);
      }
      else
      {
        std::wstring::wstring(v15, (_QWORD *)(v14 + 32));
        *((_QWORD *)&v24 + 1) += 32LL;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
        &v34,
        v16);
      v13 = v34;
    }
    if ( !hKey )
    {
      v17 = 2147942487LL;
      v18 = 495LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)v17);
      goto LABEL_30;
    }
    *(_QWORD *)&v29 = v10;
    *((_QWORD *)&v29 + 1) = v11;
    v30 = v29;
    *(_QWORD *)&v26 = &Src;
    *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src);
    v20 = Microsoft::Diagnostics::Utils::Registry::SetMultiSz(v19, &v26, &v30, &v24);
    if ( v20 < 0 )
    {
      v17 = (unsigned int)v20;
      v18 = 498LL;
      goto LABEL_29;
    }
LABEL_30:
    v21 = (__int64 **)v9[2];
    if ( *((_BYTE *)v21 + 25) )
    {
      for ( j = (__int64 *)v9[1]; !*((_BYTE *)j + 25) && v9 == (__int64 *)j[2]; j = (__int64 *)j[1] )
        v9 = j;
      v9 = j;
    }
    else
    {
      v9 = (__int64 *)v9[2];
      for ( k = *v21; !*((_BYTE *)k + 25); k = (__int64 *)*k )
        v9 = k;
    }
  }
  std::vector<std::wstring>::_Tidy(&v24);
  std::vector<std::wstring>::_Tidy(&v27);
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
