/*
 * XREFs of ?GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAPEAUHKEY__@@@Z @ 0x18014BBCC
 * Callers:
 *     ?ParseFromXml@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800DBC80 (-ParseFromXml@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@_NAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x180154CD8 (-CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180276168 (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18029B760 (-ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::GetHiveFromString(__m128i *a1, char a2, _QWORD *a3)
{
  __m128i v3; // xmm1
  unsigned __int64 v5; // xmm0_8
  __int64 v8; // r8
  unsigned __int64 v9; // xmm0_8
  __int64 v10; // r8
  unsigned __int64 v11; // xmm0_8
  __int64 v12; // r8
  unsigned __int64 v13; // xmm0_8
  __int64 v14; // r8
  unsigned __int64 v15; // xmm0_8
  __int64 v16; // r8
  __m128i v17; // xmm0
  __m128i v18; // xmm0
  __m128i v19; // xmm0
  __m128i v20; // xmm0
  __m128i v21; // xmm0
  __m128i v22; // xmm0
  __m128i v23; // xmm0
  __m128i v24; // xmm0
  __m128i v25; // xmm0
  const wchar_t *v27; // [rsp+20h] [rbp-20h] BYREF
  __int64 v28; // [rsp+28h] [rbp-18h]
  __m128i v29; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v3 = *a1;
  *a3 = -2147483646LL;
  v5 = _mm_srli_si128(v3, 8).m128i_u64[0];
  v8 = v5;
  if ( v5 >= 0x11 )
    v8 = 17LL;
  if ( !(unsigned int)_o__wcsnicmp(L"HKEY_CLASSES_ROOT", v3.m128i_i64[0], v8) && (_DWORD)v5 == 17 )
    goto LABEL_9;
  v9 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v10 = v9;
  if ( v9 >= 4 )
    v10 = 4LL;
  if ( (unsigned int)_o__wcsnicmp(L"HKCR", a1->m128i_i64[0], v10) || (_DWORD)v9 != 4 )
  {
    v11 = _mm_srli_si128(*a1, 8).m128i_u64[0];
    v12 = v11;
    if ( v11 >= 0x13 )
      v12 = 19LL;
    if ( !(unsigned int)_o__wcsnicmp(L"HKEY_CURRENT_CONFIG", a1->m128i_i64[0], v12) && (_DWORD)v11 == 19 )
      goto LABEL_18;
    v13 = _mm_srli_si128(*a1, 8).m128i_u64[0];
    v14 = v13;
    if ( v13 >= 4 )
      v14 = 4LL;
    if ( (unsigned int)_o__wcsnicmp(L"HKCC", a1->m128i_i64[0], v14) || (_DWORD)v13 != 4 )
    {
      v15 = _mm_srli_si128(*a1, 8).m128i_u64[0];
      v16 = v15;
      if ( v15 >= 0x12 )
        v16 = 18LL;
      if ( ((unsigned int)_o__wcsnicmp(L"HKEY_LOCAL_MACHINE", a1->m128i_i64[0], v16) || (_DWORD)v15 != 18)
        && (v17 = *a1,
            v27 = L"HKLM",
            v28 = 4LL,
            v29 = v17,
            (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, v29.m128i_i64)) )
      {
        v18 = *a1;
        v27 = L"HKEY_PERFORMANCE_DATA";
        v29 = v18;
        v28 = 21LL;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, v29.m128i_i64) )
        {
          v19 = *a1;
          v27 = L"HKEY_PERFORMANCE_NLSTEXT";
          v28 = 24LL;
          v29 = v19;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, v29.m128i_i64) )
          {
            v20 = *a1;
            v27 = L"HKEY_PERFORMANCE_TEXT";
            v28 = 21LL;
            v29 = v20;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, v29.m128i_i64) )
            {
              v21 = *a1;
              v27 = L"HKEY_USERS";
              v28 = 10LL;
              v29 = v21;
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, v29.m128i_i64)
                && (v22 = *a1,
                    v27 = L"HKU",
                    v28 = 3LL,
                    v29 = v22,
                    (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, v29.m128i_i64)) )
              {
                if ( a2 )
                {
                  v23 = *a1;
                  v27 = L"HKEY_CURRENT_USER";
                  v28 = 17LL;
                  v29 = v23;
                  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, v29.m128i_i64) )
                    goto LABEL_35;
                }
                v24 = *a1;
                v27 = L"HKCU";
                v28 = 4LL;
                v29 = v24;
                if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, v29.m128i_i64) )
                {
                  if ( !a2
                    || (v25 = *a1,
                        v27 = L"HKEY_CURRENT_USER_LOCAL_SETTINGS",
                        v28 = 32LL,
                        v29 = v25,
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
LABEL_35:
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
