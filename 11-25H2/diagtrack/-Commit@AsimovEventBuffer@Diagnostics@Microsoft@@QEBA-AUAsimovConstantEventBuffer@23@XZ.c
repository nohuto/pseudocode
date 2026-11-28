/*
 * XREFs of ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180018B28
 * Callers:
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x180017EBC (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x1800BAE84 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 * Callees:
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180015A08 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800162B8 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180018618 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18002853C (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180029240 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800293C8 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004DBC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x18006A210 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B9250 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x1800BB658 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x1800BC454 (--0DeflateStream@@QEAA@XZ.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800D52AC (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800E78E8 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010ADB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x180118694 (--1DeflateStream@@QEAA@XZ.c)
 *     ?GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1801302EC (-GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x1801837E4 (--$-0V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x180188AA8 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ??$_Integral_to_string@DH@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@H@Z @ 0x18018DCA8 (--$_Integral_to_string@DH@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@H@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::Commit(
        Microsoft::Diagnostics::AsimovEventBuffer *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  unsigned __int8 *v5; // r14
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  void *appended; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // r8d
  unsigned int v12; // r15d
  void *v13; // rax
  void *v14; // rax
  void *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int128 v24; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C0h]
  _BYTE v27[32]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-90h]
  _BYTE v29[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v30[128]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v31[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v32[4]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v33[4]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE Src[48]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v35[32]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v36[32]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v28 = a2;
  if ( Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty(a1) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x73,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
      (const char *)0x800710D2LL,
      v24);
  v25 = 0LL;
  v26 = 0LL;
  v4 = *((_QWORD *)a1 + 16);
  if ( v4 )
  {
    v7 = (_QWORD *)DeflateStream::Finish(v4, v27);
    std::vector<unsigned char>::operator=(&v25, v7);
    std::vector<unsigned char>::_Tidy((__int64)v27);
    v5 = (unsigned __int8 *)a1 + 96;
  }
  else
  {
    DeflateStream::DeflateStream((DeflateStream *)v30);
    v5 = (unsigned __int8 *)a1 + 96;
    v24 = *(_OWORD *)gslp::container_to_bytes<std::string>((__int64)v31, (__int64)a1 + 96);
    DeflateStream::Deflate((DeflateStream *)v30);
    v6 = (_QWORD *)DeflateStream::Finish(v30, v27);
    std::vector<unsigned char>::operator=(&v25, v6);
    std::vector<unsigned char>::_Tidy((__int64)v27);
    DeflateStream::~DeflateStream((DeflateStream *)v30);
  }
  if ( *((_QWORD *)a1 + 19) )
  {
    Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v24 = *(_OWORD *)std::wstring::operator std::wstring_view((char *)a1 + 136, v31);
    appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(Src);
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\AsimovBuffer_");
    LOBYTE(v24) = 1;
    *(_DWORD *)((char *)&v24 + 2) = 1;
    WORD3(v24) = 48;
    *((_QWORD *)&v24 + 1) = 0LL;
    v10 = Microsoft::Diagnostics::WideStringStream::operator<<(v9, &v24);
    LOBYTE(v24) = v11;
    v12 = v11 + 1;
    *(_DWORD *)((char *)&v24 + 2) = v11 + 1;
    WORD3(v24) = v11 + 31;
    *((_QWORD *)&v24 + 1) = 20LL;
    v13 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v10, &v24);
    v14 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v13);
    v15 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v14, L"_");
    ++dword_180472730;
    Microsoft::Diagnostics::WideStringStream::operator<<(v15);
    v16 = Microsoft::Diagnostics::WideStringStream::str(Src, v32);
    v17 = std::wstring::append(v16, L".defl");
    std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(v36, v17);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
    v18 = Microsoft::Diagnostics::WideStringStream::str(Src, v31);
    v19 = std::wstring::append(v18, L".header");
    std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(v35, v19);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
    Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(a1, v33);
    std::string::append(v33, "\r\n", v12);
    std::_Integral_to_string<char,int>(v32, *(unsigned __int8 *)a1);
    std::string::append(v33, v32);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v32);
    v24 = *(_OWORD *)std::string::operator std::string_view(v5, v32);
    v31[0] = *(_OWORD *)std::wstring::operator std::wstring_view(v36, v29);
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(v31, &v24);
    v31[0] = *(_OWORD *)std::string::operator std::string_view(v33, v29);
    v24 = *(_OWORD *)std::wstring::operator std::wstring_view(v35, v27);
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(&v24, v31);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v33);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v36);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  }
  *(_BYTE *)a2 = *((_BYTE *)a1 + 40);
  *(_DWORD *)(a2 + 1) = 0;
  *(_WORD *)(a2 + 5) = 0;
  *(_BYTE *)(a2 + 7) = 0;
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(a1, a2 + 8);
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8ApiKeyHeader(a1, a2 + 40);
  v20 = v26;
  v26 = 0LL;
  v21 = *((_QWORD *)&v25 + 1);
  v22 = v25;
  v25 = 0uLL;
  *(_QWORD *)(a2 + 72) = v22;
  *(_QWORD *)(a2 + 80) = v21;
  *(_QWORD *)(a2 + 88) = v20;
  *(_DWORD *)(a2 + 96) = *((_DWORD *)a1 + 6);
  *(_DWORD *)(a2 + 100) = *((_DWORD *)a1 + 8);
  *(_BYTE *)(a2 + 104) = *(_BYTE *)a1;
  *(_DWORD *)(a2 + 105) = 0;
  *(_WORD *)(a2 + 109) = 0;
  *(_BYTE *)(a2 + 111) = 0;
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>(
    a2 + 112,
    (char *)a1 + 80);
  std::vector<unsigned char>::_Tidy((__int64)&v25);
  return a2;
}
