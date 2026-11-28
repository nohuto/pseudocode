/*
 * XREFs of ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@_N8@Z @ 0x18009A320
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1801ACE78 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002030 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJ.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x180047570 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Take_contents@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXAEAV12@@Z @ 0x180047608 (-_Take_contents@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800B5FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B6E68 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800CC3C4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1801054A8 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18015AD60 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??1UploadData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016A6D8 (--1UploadData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x18018AAB8 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801F9E30 (-SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase(
        __int64 a1,
        __int128 *a2,
        char a3,
        char a4,
        char a5,
        _QWORD *a6,
        char a7,
        __int64 a8,
        __int64 a9,
        char a10,
        char a11)
{
  char v15; // bl
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  void *appended; // rax
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rax
  void *v28; // rax
  void *v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  char v32; // r8
  void *v33; // rax
  void *v34; // rax
  __int128 v35; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v36; // [rsp+50h] [rbp-B0h]
  __int128 v37; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v38[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v39[8]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v40; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v41; // [rsp+98h] [rbp-68h]
  _QWORD v42[4]; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v43; // [rsp+C8h] [rbp-38h]
  _QWORD v44[4]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE Src[48]; // [rsp+F0h] [rbp-10h] BYREF

  std::string::string(&v40);
  std::wstring::wstring(v42);
  v43 = 0;
  v39[1] = a3;
  v39[0] = a4;
  v39[2] = a5;
  if ( &v40 != a2 )
  {
    std::string::_Tidy_deallocate(&v40);
    std::string::_Take_contents(&v40, (__int64)a2);
  }
  if ( v42 != a6 )
  {
    std::wstring::_Tidy_deallocate(v42);
    std::wstring::_Take_contents(v42, a6);
  }
  LOBYTE(v36) = 1;
  HIBYTE(v36) = a7;
  v43 = v36;
  if ( v41 <= 0x100000 )
  {
    v15 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a9 + 16LL))(a9, v39);
    if ( !*(_QWORD *)(a1 + 7776) )
    {
LABEL_7:
      std::wstring::_Tidy_deallocate(v42);
      std::string::_Tidy_deallocate(&v40);
      return v15;
    }
    if ( !qword_180487368 )
      qword_180487368 = (__int64)Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v35 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 7760, &v37);
    appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(Src);
    Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\Asimov");
    if ( a11 )
    {
      LOBYTE(v24) = 1;
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, v24);
      v25 = dword_180487358;
    }
    else
    {
      if ( !a10 )
      {
LABEL_25:
        v26 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"Event_");
        LOBYTE(v35) = 1;
        *(_DWORD *)((char *)&v35 + 2) = 1;
        WORD3(v35) = 48;
        *((_QWORD *)&v35 + 1) = 0LL;
        v27 = Microsoft::Diagnostics::WideStringStream::operator<<(v26, &v35);
        LOBYTE(v35) = 1;
        *(_DWORD *)((char *)&v35 + 2) = 2;
        WORD3(v35) = 32;
        *((_QWORD *)&v35 + 1) = 20LL;
        v28 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v27, &v35);
        v29 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v28);
        v30 = Microsoft::Diagnostics::WideStringStream::operator<<(v29, L"_");
        LOBYTE(v35) = 1;
        *(_DWORD *)((char *)&v35 + 2) = 1;
        WORD3(v35) = 48;
        *((_QWORD *)&v35 + 1) = 0LL;
        v31 = Microsoft::Diagnostics::WideStringStream::operator<<(v30, &v35);
        LOBYTE(v35) = v32;
        *(_DWORD *)((char *)&v35 + 2) = 2;
        WORD3(v35) = 32;
        *((_QWORD *)&v35 + 1) = 9LL;
        v33 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v31, &v35);
        ++dword_180487360;
        v34 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v33);
        Microsoft::Diagnostics::WideStringStream::operator<<(v34, L".event");
        v35 = *(_OWORD *)std::string::operator std::string_view(&v40, v38);
        v37 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v44);
        Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(&v37, &v35);
        std::wstring::_Tidy_deallocate(Src);
        goto LABEL_7;
      }
      LOBYTE(v24) = 1;
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, v24);
      v25 = dword_18048735C;
    }
    dword_180487360 = v25;
    goto LABEL_25;
  }
  std::string::substr(&v40, (__int64)v44, 0LL, 0x1000uLL);
  if ( a8 )
  {
    v35 = *(_OWORD *)std::string::operator std::string_view(v44, &v37);
    v17 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(Src, &v35);
    v35 = *(_OWORD *)std::wstring::operator std::wstring_view(v17, v38);
    Microsoft::Diagnostics::HeartBeat::SetLastInvalidEventSizeOffender(a8, &v35);
    std::wstring::_Tidy_deallocate(Src);
  }
  if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 4096LL) )
  {
    v38[0] = v41;
    v21 = v44;
    if ( v44[3] > 0xFuLL )
      v21 = (_QWORD *)v44[0];
    *(_QWORD *)&v37 = v21;
    v22 = v42;
    if ( v42[3] > 7uLL )
      v22 = (_QWORD *)v42[0];
    *(_QWORD *)&v35 = v22;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
      v18,
      (__int64)&unk_180405E88,
      v19,
      v20,
      (const wchar_t **)&v35,
      (const wchar_t **)&v37,
      (__int64)v38);
  }
  std::string::_Tidy_deallocate(v44);
  Microsoft::Diagnostics::UploadData::~UploadData((Microsoft::Diagnostics::UploadData *)v39);
  return 0;
}
