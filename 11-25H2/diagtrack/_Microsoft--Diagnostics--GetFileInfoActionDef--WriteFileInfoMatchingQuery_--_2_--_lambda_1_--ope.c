/*
 * XREFs of _Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_2_::_lambda_1_::operator() @ 0x18033AA84
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_2_::_lambda_1__bool_AutoFindFile_const_&_::_Do_call @ 0x18033DC70 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetFileInfoActionDef--WriteFileIn_ea_18033DC70.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800318E8 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180031C14 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180031D30 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18007C2E8 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180094C90 (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180094D00 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x180094DC0 (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800965A4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$?6_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x18027DF58 (--$-6_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEBVAutoFindFile@@AEBUFileInfoQueryState@123@@Z @ 0x18033CDDC (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@.c)
 *     ?CheckDeniedList@FileRulesManager@Diagnostics@Microsoft@@QEAA_NAEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x180347EE0 (-CheckDeniedList@FileRulesManager@Diagnostics@Microsoft@@QEAA_NAEBV-$vector@V-$basic_string@_WU-.c)
 */

// Hidden C++ exception states: #wind=12 #try_helpers=1
bool __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_2_::_lambda_1_::operator()(
        __int64 a1,
        const struct AutoFindFile *a2)
{
  char v4; // di
  __int64 v5; // rdi
  _OWORD *FullFilePath; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int128 *v9; // rax
  __int64 v10; // r15
  _OWORD *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int128 v14; // xmm6
  __int64 v15; // rax
  __int64 v16; // r10
  char v17; // r14
  __int64 v19; // rax
  __int128 *v20; // rax
  __int128 v21; // [rsp+20h] [rbp-1F8h] BYREF
  int v22; // [rsp+30h] [rbp-1E8h]
  __int128 v23; // [rsp+40h] [rbp-1D8h] BYREF
  __int128 v24; // [rsp+50h] [rbp-1C8h] BYREF
  _BYTE v25[16]; // [rsp+60h] [rbp-1B8h] BYREF
  _BYTE v26[240]; // [rsp+70h] [rbp-1A8h] BYREF
  _BYTE v27[32]; // [rsp+160h] [rbp-B8h] BYREF
  _OWORD v28[2]; // [rsp+180h] [rbp-98h] BYREF
  _BYTE v29[32]; // [rsp+1A0h] [rbp-78h] BYREF
  _BYTE v30[32]; // [rsp+1C0h] [rbp-58h] BYREF

  v4 = 0;
  v22 = 0;
  if ( (*((_BYTE *)a2 + 76) & 0x10) != 0 )
  {
    *(_QWORD *)&v23 = L"directory";
    *((_QWORD *)&v23 + 1) = 9LL;
    v21 = v23;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(*(_QWORD *)a1, (__int64)&v23, &v21);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v25);
    v5 = *(_QWORD *)(a1 + 8);
    std::operator<<<wchar_t>((__int64)v26, v5 + 8);
    FullFilePath = AutoFindFile::getFullFilePath((__int64)a2, v28);
    v7 = std::wstring::substr((__int64)FullFilePath, (__int64)v27, *(_QWORD *)(v5 + 40));
    std::operator<<<wchar_t>((__int64)v26, v7);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    v8 = std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
           (__int64)v25,
           (__int64)v27);
    v9 = (__int128 *)std::wstring::operator std::wstring_view(v8);
    *(_QWORD *)&v21 = L"name";
    *((_QWORD *)&v21 + 1) = 4LL;
    v24 = *v9;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString((__int64)&v23, &v21, &v24);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
    Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
      *(struct Microsoft::Diagnostics::XmlWriterFacade **)a1,
      a2,
      (const struct Microsoft::Diagnostics::GetFileInfoActionDef::FileInfoQueryState *)v5);
    if ( *(_BYTE *)(v5 + 1) )
      BYTE8(v23) = 1;
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v25);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v23);
  }
  else
  {
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v25);
    v10 = *(_QWORD *)(a1 + 8);
    std::operator<<<wchar_t>((__int64)v26, v10 + 8);
    v11 = AutoFindFile::getFullFilePath((__int64)a2, v28);
    v12 = std::wstring::substr((__int64)v11, (__int64)v27, *(_QWORD *)(v10 + 40));
    std::operator<<<wchar_t>((__int64)v26, v12);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    v24 = *(_OWORD *)&off_1803A1F50;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v24) )
      goto LABEL_8;
    v13 = std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
            (__int64)v25,
            (__int64)v29);
    v22 = 1;
    v14 = *(_OWORD *)std::wstring::operator std::wstring_view(v13);
    v15 = std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
            (__int64)v25,
            (__int64)v30);
    v4 = 3;
    v22 = 3;
    v24 = v14;
    v21 = *(_OWORD *)std::wstring::operator std::wstring_view(v15);
    if ( (unsigned __int8)Microsoft::Diagnostics::FileRulesManager::CheckDeniedList(
                            &Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager,
                            v16 + 32,
                            &v21,
                            &v24) )
LABEL_8:
      v17 = 0;
    else
      v17 = 1;
    if ( (v4 & 2) != 0 )
    {
      v4 &= ~2u;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
    }
    if ( (v4 & 1) != 0 )
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    if ( v17 )
    {
      std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v25);
      return 1;
    }
    *(_QWORD *)&v21 = L"file";
    *((_QWORD *)&v21 + 1) = 4LL;
    v24 = v21;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(*(_QWORD *)a1, (__int64)&v23, &v24);
    v19 = std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
            (__int64)v25,
            (__int64)v29);
    v20 = (__int128 *)std::wstring::operator std::wstring_view(v19);
    *(_QWORD *)&v21 = L"name";
    *((_QWORD *)&v21 + 1) = 4LL;
    v24 = *v20;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString((__int64)&v23, &v21, &v24);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
      *(struct Microsoft::Diagnostics::XmlWriterFacade **)a1,
      a2,
      (const struct Microsoft::Diagnostics::GetFileInfoActionDef::FileInfoQueryState *)v10);
    ++**(_DWORD **)(a1 + 24);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v23);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v25);
  }
  return **(_DWORD **)(a1 + 24) < **(_DWORD **)(a1 + 32);
}
