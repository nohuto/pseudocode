/*
 * XREFs of ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800E4BAC
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x180061F40 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800DCF94 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5454 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E7494 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E7CB8 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F4674 (-InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F499C (--0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F4B6C (--1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18018610C (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature(_OWORD *a1, __int64 a2)
{
  int Element; // eax
  unsigned int InnerText; // ebx
  int CurrentElementName; // eax
  __int64 v7; // rax
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rax
  int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // ebx
  __int64 v15; // r8
  __int64 v16; // rax
  int v17; // ebx
  __int64 v18; // r8
  __int64 v19; // rax
  int v20; // ebx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v24; // r9
  __int64 v25; // rdx
  _QWORD *v26; // rax
  __int128 v27; // xmm6
  int v28[4]; // [rsp+28h] [rbp-99h] BYREF
  __int128 v29; // [rsp+48h] [rbp-79h] BYREF
  __int128 v30; // [rsp+58h] [rbp-69h] BYREF
  __int128 v31; // [rsp+78h] [rbp-49h] BYREF
  unsigned __int64 v32; // [rsp+88h] [rbp-39h]
  __int64 v33; // [rsp+90h] [rbp-31h]
  _BYTE v34[64]; // [rsp+98h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  Microsoft::Diagnostics::XMLFacade::XMLFacade((Microsoft::Diagnostics::XMLFacade *)v34);
  *(_OWORD *)v28 = *a1;
  if ( (int)Microsoft::Diagnostics::XMLFacade::InitializeFromFile(v34, v28) < 0 )
  {
LABEL_45:
    InnerText = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC3,
      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_35;
  }
  v31 = 0LL;
  v32 = 0LL;
  v33 = 7LL;
  LOWORD(v31) = 0;
  Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v34);
  InnerText = Element;
  if ( Element < 0 )
  {
    v24 = (unsigned int)Element;
    v25 = 141LL;
  }
  else
  {
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v34, &v31);
    InnerText = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8E,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)CurrentElementName);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v31);
      goto LABEL_35;
    }
    v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v31);
    v8 = v32;
    v9 = v32;
    if ( v32 >= 9 )
      v9 = 9LL;
    if ( !(unsigned int)_o__wcsnicmp(L"diagrules", v7, v9) && v8 == 9 )
    {
      while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v34) >= 0 )
      {
        Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v34, &v31);
        v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v31);
        v11 = v32;
        v12 = v32;
        if ( v32 >= 9 )
          v12 = 9LL;
        if ( (unsigned int)_o__wcsnicmp(L"Signature", v10, v12) || v11 != 9 )
        {
          Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v34);
        }
        else
        {
          while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v34) >= 0 )
          {
            Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v34, &v31);
            v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v31);
            v14 = v32;
            v15 = v32;
            if ( v32 >= 6 )
              v15 = 6LL;
            if ( !(unsigned int)_o__wcsnicmp(L"Object", v13, v15) && v14 == 6 )
            {
              while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v34) >= 0 )
              {
                Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v34, &v31);
                v19 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v31);
                v20 = v32;
                v21 = v32;
                if ( v32 >= 0x10 )
                  v21 = 16LL;
                if ( !(unsigned int)_o__wcsnicmp(L"CounterSignature", v19, v21) && v20 == 16 )
                {
                  InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(v34, a2);
                  goto LABEL_32;
                }
                Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v34);
              }
              Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v34, &v31);
              v26 = std::wstring::operator std::wstring_view((__int64)&v31);
              *(_QWORD *)v28 = L"Object";
              *(_QWORD *)&v28[2] = 6LL;
              v27 = *(_OWORD *)v28;
              while ( 1 )
              {
                v29 = *(_OWORD *)v26;
                v30 = v27;
                if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v30, (__int64 *)&v29) )
                  break;
                Microsoft::Diagnostics::XMLFacade::ExitCurrentElement((Microsoft::Diagnostics::XMLFacade *)v34);
                Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v34, &v31);
                v26 = std::wstring::operator std::wstring_view((__int64)&v31);
              }
            }
            else
            {
              Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v34);
            }
          }
          while ( 1 )
          {
            Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v34, &v31);
            v16 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v31);
            v17 = v32;
            v18 = v32;
            if ( v32 >= 9 )
              v18 = 9LL;
            if ( !(unsigned int)_o__wcsnicmp(L"Signature", v16, v18) && v17 == 9 )
              break;
            Microsoft::Diagnostics::XMLFacade::ExitCurrentElement((Microsoft::Diagnostics::XMLFacade *)v34);
          }
        }
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v31);
      goto LABEL_45;
    }
    InnerText = -2147418113;
    v24 = 2147549183LL;
    v25 = 143LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
    (const char *)v24);
LABEL_32:
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v31) )
    std::wstring::_Deallocate_for_capacity(v22, v31, v33);
  v32 = 0LL;
  v33 = 7LL;
  LOWORD(v31) = 0;
LABEL_35:
  Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v34);
  return InnerText;
}
