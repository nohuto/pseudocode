/*
 * XREFs of ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180119BB8
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180107424 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x18011A044 (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800B5FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B6E68 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1801054A8 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180107BF0 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x18010807C (--0DeflateStream@@QEAA@XZ.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18010963C (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x180118528 (--1DeflateStream@@QEAA@XZ.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180118684 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18011A970 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18011ABA4 (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18011B328 (-GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18011B458 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$?0V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x18011B540 (--$-0V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x18011B5E8 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18015AD60 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015B6D0 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x1801634B4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x18018AAB8 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z @ 0x1801D50BC (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@H@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::Commit(
        Microsoft::Diagnostics::AsimovEventBuffer *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v6; // rdx
  int v7; // r8d
  int v8; // r9d
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 *v13; // rax
  __int64 FileTimeAsULL; // rbx
  __int64 v15; // r8
  const char *v16; // r9
  __int16 *appended; // rax
  __int64 v18; // r8
  const char *v19; // r9
  __int16 *v20; // rax
  __int64 v21; // rax
  __int16 v22; // r8
  _QWORD *v23; // rax
  __int16 *v24; // rax
  __int64 v25; // r8
  const char *v26; // r9
  __int16 *v27; // rax
  unsigned int v28; // edx
  _QWORD *v29; // rax
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  _QWORD *v32; // rax
  __int64 v33; // rax
  __int128 v34; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v35; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+40h] [rbp-C0h]
  _QWORD v37[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+58h] [rbp-A8h]
  __int64 v39; // [rsp+70h] [rbp-90h]
  _QWORD v40[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v41[128]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v42[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v43[4]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD Src[4]; // [rsp+150h] [rbp+50h] BYREF
  __int16 v45[24]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v46[4]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v47[4]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v39 = a2;
  if ( Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty(a1) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x73,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
      (const char *)0x800710D2LL,
      v34);
  v35 = 0LL;
  v36 = 0LL;
  v4 = *((_QWORD *)a1 + 16);
  if ( v4 )
  {
    v13 = (__int64 *)DeflateStream::Finish(v4, v37);
    std::vector<enum gsl::byte>::operator=((__int64 *)&v35, v13);
    if ( v37[0] )
      std::_Deallocate<16>(v37[0], v38 - v37[0]);
  }
  else
  {
    DeflateStream::DeflateStream((DeflateStream *)v41);
    v34 = *(_OWORD *)gslp::container_to_bytes<std::string>(v42, (_QWORD *)a1 + 12);
    DeflateStream::Deflate((Deflate *)v41, &v34, 0);
    v5 = (__int64 *)DeflateStream::Finish(v41, v37);
    std::vector<enum gsl::byte>::operator=((__int64 *)&v35, v5);
    if ( v37[0] )
      std::_Deallocate<16>(v37[0], v38 - v37[0]);
    DeflateStream::~DeflateStream((DeflateStream *)v41, v6, v7, v8);
  }
  if ( *((_QWORD *)a1 + 19) )
  {
    FileTimeAsULL = (__int64)Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v45);
    v34 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)a1 + 17, v42);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(v45, &v34, v15, v16);
    v20 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\AsimovBuffer_", v18, v19);
    LOBYTE(v34) = 1;
    *(_DWORD *)((char *)&v34 + 2) = 1;
    WORD3(v34) = 48;
    *((_QWORD *)&v34 + 1) = 0LL;
    v21 = Microsoft::Diagnostics::WideStringStream::operator<<(v20, &v34);
    LOBYTE(v34) = v22;
    *(_DWORD *)((char *)&v34 + 2) = 2;
    WORD3(v34) = v22 + 31;
    *((_QWORD *)&v34 + 1) = 20LL;
    v23 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v21, &v34);
    v24 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v23, FileTimeAsULL);
    v27 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, L"_", v25, v26);
    v28 = dword_1804873E0++;
    Microsoft::Diagnostics::WideStringStream::operator<<(v27, v28);
    v29 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::str(v45, v43);
    v30 = std::wstring::append(v29, L".defl");
    std::wstring::wstring((__int64)v47, v30);
    std::wstring::_Tidy_deallocate((__int64)v43);
    v31 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::str(v45, v42);
    v32 = std::wstring::append(v31, L".header");
    std::wstring::wstring((__int64)v46, v32);
    std::wstring::_Tidy_deallocate((__int64)v42);
    Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(a1, Src);
    std::string::append(Src);
    v33 = std::to_string(v43, *(unsigned __int8 *)a1);
    std::string::append(Src, v33);
    std::string::_Tidy_deallocate(v43);
    v34 = *(_OWORD *)std::string::operator std::string_view((_QWORD *)a1 + 12, v43);
    v42[0] = *(_OWORD *)std::wstring::operator std::wstring_view(v47, v40);
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(v42, &v34);
    v42[0] = *(_OWORD *)std::string::operator std::string_view(Src, v40);
    v34 = *(_OWORD *)std::wstring::operator std::wstring_view(v46, v37);
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(&v34, v42);
    std::string::_Tidy_deallocate(Src);
    std::wstring::_Tidy_deallocate((__int64)v46);
    std::wstring::_Tidy_deallocate((__int64)v47);
    std::wstring::_Tidy_deallocate((__int64)v45);
  }
  *(_BYTE *)a2 = *((_BYTE *)a1 + 40);
  *(_DWORD *)(a2 + 1) = 0;
  *(_WORD *)(a2 + 5) = 0;
  *(_BYTE *)(a2 + 7) = 0;
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(a1, a2 + 8);
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8ApiKeyHeader(a1, a2 + 40);
  v9 = v36;
  v36 = 0LL;
  v10 = *((_QWORD *)&v35 + 1);
  v11 = v35;
  v35 = 0uLL;
  *(_QWORD *)(a2 + 72) = v11;
  *(_QWORD *)(a2 + 80) = v10;
  *(_QWORD *)(a2 + 88) = v9;
  *(_DWORD *)(a2 + 96) = *((_DWORD *)a1 + 6);
  *(_DWORD *)(a2 + 100) = *((_DWORD *)a1 + 8);
  *(_BYTE *)(a2 + 104) = *(_BYTE *)a1;
  *(_DWORD *)(a2 + 105) = 0;
  *(_WORD *)(a2 + 109) = 0;
  *(_BYTE *)(a2 + 111) = 0;
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>(
    a2 + 112,
    (char *)a1 + 80);
  return a2;
}
