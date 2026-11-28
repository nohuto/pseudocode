/*
 * XREFs of ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1800C0DCC
 * Callers:
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800C097C (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-.c)
 *     ?EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C0AC0 (-EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C0CC8 (-EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18012E130 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18013CBB4 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?ValidateAndCompleteParse@FilterTransition@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018AD68 (-ValidateAndCompleteParse@FilterTransition@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-.c)
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@K@Z @ 0x180299A7C (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUSc.c)
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18029DE64 (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAU.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

__int16 *__fastcall Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(__int16 *a1, _QWORD *a2)
{
  __int16 *v2; // r8
  __int64 v4; // rdx
  __int64 *v5; // rcx
  __int64 v6; // rcx
  const wchar_t *v7; // r11
  __int64 i; // rbx
  const wchar_t *v9; // r11
  __int64 j; // rbx
  const wchar_t *v11; // r11
  __int64 k; // rbx
  const wchar_t *v13; // r11
  __int64 v14; // rdx
  const wchar_t *v15; // r11
  __int64 m; // rbx
  const wchar_t *v17; // r11
  __int64 n; // rbx
  const wchar_t *v19; // r11
  __int64 v20; // rdx
  __int16 v21; // bx
  const wchar_t *v22; // r11
  __int64 ii; // rbx
  const wchar_t *v24; // r11
  __int64 v25; // rdx
  const wchar_t *v26; // r11
  __int64 jj; // rbx
  const wchar_t *v28; // r11
  __int64 v29; // rdx
  const wchar_t *v30; // r11
  __int64 kk; // rbx
  const wchar_t *v32; // r11
  __int64 v33; // rdx
  const wchar_t *v34; // r11
  __int64 v35; // rdx
  const wchar_t *v36; // r11
  __int64 v37; // rdx
  const wchar_t *v38; // r11
  __int64 v39; // rdx
  const wchar_t *v40; // r11
  __int64 v41; // rdx

  v2 = a1;
  if ( a2[1] - *a2 != 40LL )
    goto LABEL_2;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(*a2) )
    v4 = *v5;
  v6 = v5[2];
  if ( v6 == 4 )
  {
    v7 = L"_pid";
    for ( i = 4LL; ; --i )
    {
      if ( !i )
      {
        *v2 = 1;
        return v2;
      }
      if ( *(const wchar_t *)((char *)v7 + v4 - (_QWORD)L"_pid") != *v7 )
        break;
      ++v7;
    }
    v9 = L"_tid";
    for ( j = 4LL; ; --j )
    {
      if ( !j )
      {
        *v2 = 2;
        return v2;
      }
      if ( *(const wchar_t *)((char *)v9 + v4 - (_QWORD)L"_tid") != *v9 )
        break;
      ++v9;
    }
    v11 = L"_aid";
    for ( k = 4LL; ; --k )
    {
      if ( !k )
      {
        *v2 = 3;
        return v2;
      }
      if ( *(const wchar_t *)((char *)v11 + v4 - (_QWORD)L"_aid") != *v11 )
        break;
      ++v11;
    }
    v13 = L"_sid";
    v14 = v4 - (_QWORD)L"_sid";
    while ( v6 )
    {
      if ( *(const wchar_t *)((char *)v13 + v14) != *v13 )
        goto LABEL_2;
      --v6;
      ++v13;
    }
    *v2 = 12;
    return v2;
  }
  if ( v6 == 7 )
  {
    v15 = L"_opcode";
    for ( m = 7LL; ; --m )
    {
      if ( !m )
      {
        *v2 = 4;
        return v2;
      }
      if ( *(const wchar_t *)((char *)v15 + v4 - (_QWORD)L"_opcode") != *v15 )
        break;
      ++v15;
    }
    v17 = L"_appver";
    for ( n = 7LL; ; --n )
    {
      if ( !n )
      {
        *v2 = 7;
        return v2;
      }
      if ( *(const wchar_t *)((char *)v17 + v4 - (_QWORD)L"_appver") != *v17 )
        break;
      ++v17;
    }
    v19 = L"_bootid";
    v20 = v4 - (_QWORD)L"_bootid";
    while ( v6 )
    {
      if ( *(const wchar_t *)((char *)v19 + v20) != *v19 )
        goto LABEL_2;
      --v6;
      ++v19;
    }
    *v2 = 13;
    return v2;
  }
  v21 = 10;
  switch ( v6 )
  {
    case 10LL:
      v22 = L"_timestamp";
      for ( ii = 10LL; ; --ii )
      {
        if ( !ii )
        {
          *v2 = 5;
          return v2;
        }
        if ( *(const wchar_t *)((char *)v22 + v4 - (_QWORD)L"_timestamp") != *v22 )
          break;
        ++v22;
      }
      v24 = L"_eventname";
      v25 = v4 - (_QWORD)L"_eventname";
      while ( v6 )
      {
        if ( *(const wchar_t *)((char *)v24 + v25) != *v24 )
          goto LABEL_2;
        --v6;
        ++v24;
      }
      *v2 = 9;
      return v2;
    case 6LL:
      v26 = L"_appid";
      for ( jj = 6LL; jj; --jj )
      {
        if ( *(const wchar_t *)((char *)v26 + v4 - (_QWORD)L"_appid") != *v26 )
          goto LABEL_62;
        ++v26;
      }
      *v2 = 6;
      return v2;
    case 5LL:
      v30 = L"_cpid";
      for ( kk = 5LL; ; --kk )
      {
        if ( !kk )
        {
          *v2 = 8;
          return v2;
        }
        if ( *(const wchar_t *)((char *)v30 + v4 - (_QWORD)L"_cpid") != *v30 )
          break;
        ++v30;
      }
      v32 = L"_raid";
      v33 = v4 - (_QWORD)L"_raid";
      while ( v6 )
      {
        if ( *(const wchar_t *)((char *)v32 + v33) != *v32 )
          goto LABEL_2;
        --v6;
        ++v32;
      }
      *v2 = 16;
      return v2;
    case 12LL:
      v34 = L"_containerid";
      v35 = v4 - (_QWORD)L"_containerid";
      while ( v6 )
      {
        if ( *(const wchar_t *)((char *)v34 + v35) != *v34 )
          goto LABEL_2;
        --v6;
        ++v34;
      }
LABEL_86:
      *v2 = v21;
      return v2;
  }
  v21 = 14;
  switch ( v6 )
  {
    case 14LL:
      v36 = L"_containertype";
      v37 = v4 - (_QWORD)L"_containertype";
      while ( v6 )
      {
        if ( *(const wchar_t *)((char *)v36 + v37) != *v36 )
          goto LABEL_2;
        --v6;
        ++v36;
      }
      *v2 = 11;
      break;
    case 13LL:
      v38 = L"_appsessionid";
      v39 = v4 - (_QWORD)L"_appsessionid";
      while ( v6 )
      {
        if ( *(const wchar_t *)((char *)v38 + v39) != *v38 )
          goto LABEL_2;
        --v6;
        ++v38;
      }
      goto LABEL_86;
    case 8LL:
      v40 = L"_shellid";
      v41 = v4 - (_QWORD)L"_shellid";
      while ( v6 )
      {
        if ( *(const wchar_t *)((char *)v40 + v41) != *v40 )
          goto LABEL_2;
        --v6;
        ++v40;
      }
      *v2 = 15;
      break;
    default:
LABEL_62:
      if ( v6 != 3 )
      {
LABEL_2:
        *v2 = 0;
        return v2;
      }
      v28 = L"_cv";
      v29 = v4 - (_QWORD)L"_cv";
      while ( v6 )
      {
        if ( *(const wchar_t *)((char *)v28 + v29) != *v28 )
          goto LABEL_2;
        --v6;
        ++v28;
      }
      *v2 = 17;
      break;
  }
  return v2;
}
