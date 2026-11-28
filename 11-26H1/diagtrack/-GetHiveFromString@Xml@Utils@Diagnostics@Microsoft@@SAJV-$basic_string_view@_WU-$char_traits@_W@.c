/*
 * XREFs of ?GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAPEAUHKEY__@@@Z @ 0x180192510
 * Callers:
 *     ?CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@_NAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18009448C (-CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E5F20 (-ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?ParseFromXml@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180191480 (-ParseFromXml@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802B2EB0 (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::GetHiveFromString(__m128i *a1, char a2, _QWORD *a3)
{
  __int64 v6; // rcx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // xmm0_8
  int v9; // esi
  __int64 v10; // rcx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // xmm0_8
  int v13; // esi
  __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // xmm0_8
  int v17; // esi
  __int64 v18; // rcx
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // xmm0_8
  int v21; // esi
  __int64 v22; // rcx
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // xmm0_8
  int v25; // esi
  const wchar_t *v27; // [rsp+20h] [rbp-20h] BYREF
  __int64 v28; // [rsp+28h] [rbp-18h]
  __m128i v29; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  *a3 = -2147483646LL;
  v7 = std::_WChar_traits<wchar_t>::length((__int64)L"HKEY_CLASSES_ROOT");
  v8 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v9 = v7;
  if ( v8 < v7 )
    v7 = v8;
  if ( !(unsigned int)_o__wcsnicmp(v6, a1->m128i_i64[0], v7) && v9 == (_DWORD)v8 )
    goto LABEL_9;
  v11 = std::_WChar_traits<wchar_t>::length((__int64)L"HKCR");
  v12 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v13 = v11;
  if ( v12 < v11 )
    v11 = v12;
  if ( (unsigned int)_o__wcsnicmp(v10, a1->m128i_i64[0], v11) || v13 != (_DWORD)v12 )
  {
    v15 = std::_WChar_traits<wchar_t>::length((__int64)L"HKEY_CURRENT_CONFIG");
    v16 = _mm_srli_si128(*a1, 8).m128i_u64[0];
    v17 = v15;
    if ( v16 < v15 )
      v15 = v16;
    if ( !(unsigned int)_o__wcsnicmp(v14, a1->m128i_i64[0], v15) && v17 == (_DWORD)v16 )
      goto LABEL_18;
    v19 = std::_WChar_traits<wchar_t>::length((__int64)L"HKCC");
    v20 = _mm_srli_si128(*a1, 8).m128i_u64[0];
    v21 = v19;
    if ( v20 < v19 )
      v19 = v20;
    if ( (unsigned int)_o__wcsnicmp(v18, a1->m128i_i64[0], v19) || v21 != (_DWORD)v20 )
    {
      v23 = std::_WChar_traits<wchar_t>::length((__int64)L"HKEY_LOCAL_MACHINE");
      v24 = _mm_srli_si128(*a1, 8).m128i_u64[0];
      v25 = v23;
      if ( v24 < v23 )
        v23 = v24;
      if ( ((unsigned int)_o__wcsnicmp(v22, a1->m128i_i64[0], v23) || v25 != (_DWORD)v24)
        && (v29 = *a1,
            v27 = L"HKLM",
            v28 = std::_WChar_traits<wchar_t>::length((__int64)L"HKLM"),
            (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, v29.m128i_i64)) )
      {
        v29 = *a1;
        v27 = L"HKEY_PERFORMANCE_DATA";
        v28 = std::_WChar_traits<wchar_t>::length((__int64)L"HKEY_PERFORMANCE_DATA");
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, v29.m128i_i64) )
        {
          v29 = *a1;
          v27 = L"HKEY_PERFORMANCE_NLSTEXT";
          v28 = std::_WChar_traits<wchar_t>::length((__int64)L"HKEY_PERFORMANCE_NLSTEXT");
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, v29.m128i_i64) )
          {
            v29 = *a1;
            v27 = L"HKEY_PERFORMANCE_TEXT";
            v28 = std::_WChar_traits<wchar_t>::length((__int64)L"HKEY_PERFORMANCE_TEXT");
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, v29.m128i_i64) )
            {
              v29 = *a1;
              v27 = L"HKEY_USERS";
              v28 = std::_WChar_traits<wchar_t>::length((__int64)L"HKEY_USERS");
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, v29.m128i_i64)
                && (v29 = *a1,
                    v27 = L"HKU",
                    v28 = std::_WChar_traits<wchar_t>::length((__int64)L"HKU"),
                    (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, v29.m128i_i64)) )
              {
                if ( (!a2
                   || (v29 = *a1,
                       v27 = L"HKEY_CURRENT_USER",
                       v28 = std::_WChar_traits<wchar_t>::length((__int64)L"HKEY_CURRENT_USER"),
                       (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, v29.m128i_i64)))
                  && (v29 = *a1,
                      v27 = L"HKCU",
                      v28 = std::_WChar_traits<wchar_t>::length((__int64)L"HKCU"),
                      (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, v29.m128i_i64)) )
                {
                  if ( !a2
                    || (v29 = *a1,
                        v27 = L"HKEY_CURRENT_USER_LOCAL_SETTINGS",
                        v28 = std::_WChar_traits<wchar_t>::length((__int64)L"HKEY_CURRENT_USER_LOCAL_SETTINGS"),
                        (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, v29.m128i_i64)) )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x1B9,
                      (int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
                      (const char *)0x87C52433LL);
                    return 2277844019LL;
                  }
                  *a3 = -2147483641LL;
                }
                else
                {
                  *a3 = -2147483647LL;
                }
              }
              else
              {
                *a3 = -2147483645LL;
              }
            }
            else
            {
              *a3 = -2147483568LL;
            }
          }
          else
          {
            *a3 = -2147483552LL;
          }
        }
        else
        {
          *a3 = -2147483644LL;
        }
      }
      else
      {
        *a3 = -2147483646LL;
      }
    }
    else
    {
LABEL_18:
      *a3 = -2147483643LL;
    }
  }
  else
  {
LABEL_9:
    *a3 = 0xFFFFFFFF80000000uLL;
  }
  return 0LL;
}
