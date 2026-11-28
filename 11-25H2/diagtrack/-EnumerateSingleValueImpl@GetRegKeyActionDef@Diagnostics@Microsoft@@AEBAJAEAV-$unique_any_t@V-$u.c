/*
 * XREFs of ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180337498
 * Callers:
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1803370A4 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180030F2C (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180031300 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800318E8 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180031D30 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180046768 (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180065B38 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800BC4D8 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18010BDA4 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl_::_3_::_lambda_1_::operator() @ 0x180336F14 (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateSingleValueImpl_--_3_--_lambda_1_--operato.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl(
        __int64 a1,
        HKEY *a2,
        __m128i *a3,
        __int64 a4,
        __int64 a5)
{
  const WCHAR *v8; // rax
  unsigned int v9; // ebx
  const WCHAR *v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  const struct std::nothrow_t *v14; // rdx
  _QWORD *ValueFromRegKeyQueryResult; // rax
  int v16; // eax
  unsigned int v17; // ebx
  const struct std::nothrow_t *v18; // rdx
  __m128i *v19; // rax
  __m128i *v20; // rax
  const struct std::nothrow_t *v21; // rdx
  DWORD Type; // [rsp+30h] [rbp-108h] BYREF
  char *lpcbData; // [rsp+34h] [rbp-104h] BYREF
  __int128 v24; // [rsp+40h] [rbp-F8h] BYREF
  LPBYTE lpData[2]; // [rsp+50h] [rbp-E8h] BYREF
  __m128i v26; // [rsp+60h] [rbp-D8h] BYREF
  __int128 v27; // [rsp+70h] [rbp-C8h] BYREF
  _QWORD v28[4]; // [rsp+80h] [rbp-B8h] BYREF
  _OWORD v29[2]; // [rsp+A0h] [rbp-98h] BYREF
  __int128 v30; // [rsp+C0h] [rbp-78h] BYREF
  __m128i si128; // [rsp+D0h] [rbp-68h]
  _BYTE v32[32]; // [rsp+E0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  *(_QWORD *)&v27 = L"value";
  *((_QWORD *)&v27 + 1) = 5LL;
  v24 = v27;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a5, (__int64)&v27, &v24);
  *(_QWORD *)&v24 = L"name";
  *((_QWORD *)&v24 + 1) = 4LL;
  v26 = *a3;
  Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, &v24, &v26);
  std::wstring::wstring((__int64)v32, a3);
  lpcbData = 0LL;
  v28[0] = &lpcbData;
  v28[1] = a4;
  v28[2] = a5;
  Type = 0;
  v8 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v32);
  LODWORD(lpcbData) = RegQueryValueExW(*a2, v8, 0LL, &Type, 0LL, (LPDWORD)&lpcbData + 1);
  Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl_::_3_::_lambda_1_::operator()((__int64)v28);
  v9 = (unsigned int)lpcbData;
  if ( (int)lpcbData >= 0 )
  {
    std::make_unique<unsigned char [0],0>(lpData, HIDWORD(lpcbData));
    v11 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v32);
    v12 = RegQueryValueExW(*a2, v11, 0LL, &Type, lpData[0], (LPDWORD)&lpcbData + 1);
    if ( v12 > 0 )
      v12 = (unsigned __int16)v12 | 0x80070000;
    LODWORD(lpcbData) = v12;
    Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl_::_3_::_lambda_1_::operator()((__int64)v28);
    v13 = (unsigned int)lpcbData;
    if ( (int)lpcbData >= 0 )
    {
      v30 = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v30) = 0;
      v29[0] = 0LL;
      v29[1] = si128;
      LOWORD(v29[0]) = 0;
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        &v26,
        (__int64)lpData[0],
        HIDWORD(lpcbData));
      ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                     v28,
                                     Type,
                                     &v26);
      std::wstring::operator=((__int64)&v30, (__int64)ValueFromRegKeyQueryResult);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
      v16 = Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(Type, v29);
      v17 = v16;
      if ( v16 >= 0 )
      {
        v19 = (__m128i *)std::wstring::operator std::wstring_view((__int64)v29);
        *(_QWORD *)&v24 = L"type";
        *((_QWORD *)&v24 + 1) = 4LL;
        v26 = *v19;
        Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, &v24, &v26);
        v20 = (__m128i *)std::wstring::operator std::wstring_view((__int64)&v30);
        *(_QWORD *)&v24 = L"data";
        *((_QWORD *)&v24 + 1) = 4LL;
        v26 = *v20;
        Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, &v24, &v26);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v30);
        std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)lpData, v21);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v27);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x204,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v30);
        std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)lpData, v18);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v27);
        return v17;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FF,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)lpcbData);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)lpData, v14);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v27);
      return v13;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F9,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)lpcbData);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v27);
    return v9;
  }
}
