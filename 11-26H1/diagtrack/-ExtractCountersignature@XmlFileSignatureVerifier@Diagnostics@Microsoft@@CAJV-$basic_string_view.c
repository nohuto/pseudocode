/*
 * XREFs of ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800E3BF4
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18017992C (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E4164 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E4B00 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5A70 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E6C5C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E8168 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017F678 (--1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18017F6D8 (-InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017FA28 (--0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature(__int128 *a1, __int64 a2)
{
  int Element; // eax
  unsigned int InnerText; // ebx
  int CurrentElementName; // eax
  _QWORD *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // rbx
  int v11; // edi
  unsigned __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  _QWORD *v16; // rdx
  __int64 v17; // rdx
  unsigned __int64 v18; // rbx
  int v19; // edi
  unsigned __int64 v20; // r8
  _QWORD *v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int64 v24; // rbx
  int v25; // edi
  unsigned __int64 v26; // r8
  _QWORD *v27; // rdx
  __int64 v28; // rdx
  unsigned __int64 v29; // rbx
  int v30; // edi
  unsigned __int64 v31; // r8
  _QWORD *v32; // rdx
  __int64 v33; // rdx
  unsigned __int64 v34; // rbx
  int v35; // edi
  unsigned __int64 v36; // r8
  __int128 v37; // xmm0
  _QWORD v38[2]; // [rsp+30h] [rbp-59h] BYREF
  __int128 v39; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v40[16]; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v41[2]; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int64 v42; // [rsp+70h] [rbp-19h]
  unsigned __int64 v43; // [rsp+78h] [rbp-11h]
  _BYTE v44[64]; // [rsp+80h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  Microsoft::Diagnostics::XMLFacade::XMLFacade((Microsoft::Diagnostics::XMLFacade *)v44);
  v39 = *a1;
  if ( (int)Microsoft::Diagnostics::XMLFacade::InitializeFromFile(v44, &v39) < 0 )
  {
LABEL_52:
    InnerText = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC3,
      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_13;
  }
  std::wstring::wstring(v41);
  Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v44);
  InnerText = Element;
  if ( Element < 0 )
  {
    v13 = (unsigned int)Element;
    v14 = 141LL;
  }
  else
  {
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v44, v41);
    InnerText = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      v13 = (unsigned int)CurrentElementName;
      v14 = 142LL;
    }
    else
    {
      v7 = v41;
      if ( v43 > 7 )
        v7 = (_QWORD *)v41[0];
      v10 = std::_WChar_traits<wchar_t>::length((__int64)L"diagrules", v7);
      v11 = v42;
      v12 = v10;
      if ( v42 < v10 )
        v12 = v42;
      if ( !(unsigned int)_o__wcsnicmp(v9, v8, v12) && (_DWORD)v10 == v11 )
      {
        while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v44) >= 0 )
        {
          Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v44, v41);
          v16 = v41;
          if ( v43 > 7 )
            v16 = (_QWORD *)v41[0];
          v18 = std::_WChar_traits<wchar_t>::length((__int64)L"Signature", v16);
          v19 = v42;
          v20 = v18;
          if ( v42 < v18 )
            v20 = v42;
          if ( (unsigned int)_o__wcsnicmp(L"Signature", v17, v20) || (_DWORD)v18 != v19 )
          {
            Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v44);
          }
          else
          {
            while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v44) >= 0 )
            {
              Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v44, v41);
              v21 = v41;
              if ( v43 > 7 )
                v21 = (_QWORD *)v41[0];
              v24 = std::_WChar_traits<wchar_t>::length((__int64)L"Object", v21);
              v25 = v42;
              v26 = v24;
              if ( v42 < v24 )
                v26 = v42;
              if ( !(unsigned int)_o__wcsnicmp(v23, v22, v26) && (_DWORD)v24 == v25 )
              {
                while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v44) >= 0 )
                {
                  Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v44, v41);
                  v32 = v41;
                  if ( v43 > 7 )
                    v32 = (_QWORD *)v41[0];
                  v34 = std::_WChar_traits<wchar_t>::length((__int64)L"CounterSignature", v32);
                  v35 = v42;
                  v36 = v34;
                  if ( v42 < v34 )
                    v36 = v42;
                  if ( !(unsigned int)_o__wcsnicmp(L"CounterSignature", v33, v36) && (_DWORD)v34 == v35 )
                  {
                    InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(v44, a2);
                    goto LABEL_12;
                  }
                  Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v44);
                }
                while ( 1 )
                {
                  Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v44, v41);
                  v37 = *(_OWORD *)std::wstring::operator std::wstring_view(v41, v40);
                  v38[0] = L"Object";
                  v39 = v37;
                  v38[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Object");
                  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v38, &v39) )
                    break;
                  Microsoft::Diagnostics::XMLFacade::ExitCurrentElement((Microsoft::Diagnostics::XMLFacade *)v44);
                }
              }
              else
              {
                Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v44);
              }
            }
            while ( 1 )
            {
              Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v44, v41);
              v27 = v41;
              if ( v43 > 7 )
                v27 = (_QWORD *)v41[0];
              v29 = std::_WChar_traits<wchar_t>::length((__int64)L"Signature", v27);
              v30 = v42;
              v31 = v29;
              if ( v42 < v29 )
                v31 = v42;
              if ( !(unsigned int)_o__wcsnicmp(L"Signature", v28, v31) && (_DWORD)v29 == v30 )
                break;
              Microsoft::Diagnostics::XMLFacade::ExitCurrentElement((Microsoft::Diagnostics::XMLFacade *)v44);
            }
          }
        }
        std::wstring::_Tidy_deallocate((__int64)v41);
        goto LABEL_52;
      }
      InnerText = -2147418113;
      v13 = 2147549183LL;
      v14 = 143LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
    (const char *)v13);
LABEL_12:
  std::wstring::_Tidy_deallocate((__int64)v41);
LABEL_13:
  Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v44);
  return InnerText;
}
