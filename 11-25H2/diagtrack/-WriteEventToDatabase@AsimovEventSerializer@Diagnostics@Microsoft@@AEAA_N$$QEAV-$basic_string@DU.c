/*
 * XREFs of ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@_N8@Z @ 0x1800F5AE8
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1800F51F4 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001B00 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJ.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180046548 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004DBC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x18006A210 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ??1UploadData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180076C08 (--1UploadData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18007C170 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x1800808FC (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BA4A4 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800D52AC (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010ADB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180181B98 (-SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        char a5,
        __int64 a6,
        char a7,
        __int64 a8,
        __int64 a9,
        char a10,
        char a11)
{
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  char v17; // bl
  __int64 v18; // r8
  const char *v19; // r9
  __int16 *appended; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // r8
  const char *v24; // r9
  int v25; // eax
  __int16 *v26; // rax
  __int64 v27; // rax
  _WORD *v28; // rax
  __int16 *v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  __int16 *v32; // rax
  __int64 v33; // rax
  _WORD *v34; // rax
  unsigned int v35; // edx
  __int16 *v36; // rax
  __int64 v37; // r8
  const char *v38; // r9
  __int128 v39; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v40; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v41[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v42[8]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v43; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v44; // [rsp+88h] [rbp-78h]
  __int64 v45; // [rsp+90h] [rbp-70h]
  __int128 v46; // [rsp+98h] [rbp-68h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-58h]
  __int64 v48; // [rsp+B0h] [rbp-50h]
  __int16 v49; // [rsp+B8h] [rbp-48h]
  __int16 Src[24]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v51[4]; // [rsp+F0h] [rbp-10h] BYREF

  v43 = 0LL;
  v44 = 0LL;
  v45 = 15LL;
  LOBYTE(v43) = 0;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 7LL;
  LOWORD(v46) = 0;
  v49 = 0;
  v42[1] = a3;
  v42[0] = a4;
  v42[2] = a5;
  std::string::operator=(&v43, a2);
  std::wstring::operator=((__int64)&v46, a6);
  LOBYTE(v49) = 1;
  HIBYTE(v49) = a7;
  if ( v44 <= 0x100000 )
  {
    v17 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a9 + 16LL))(a9, v42);
    if ( !*(_QWORD *)(a1 + 7296) )
    {
LABEL_17:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v46);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v43);
      return v17;
    }
    if ( !qword_1804726A0 )
      qword_1804726A0 = (__int64)Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v39 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 7280);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v39, v18, v19);
    Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\Asimov", v21, v22);
    if ( a11 )
    {
      Microsoft::Diagnostics::WideStringStream::operator<<(Src);
      v25 = dword_180472690;
    }
    else
    {
      if ( !a10 )
      {
LABEL_16:
        v26 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"Event_", v23, v24);
        LOBYTE(v39) = 1;
        *(_DWORD *)((char *)&v39 + 2) = 1;
        WORD3(v39) = 48;
        *((_QWORD *)&v39 + 1) = 0LL;
        v27 = Microsoft::Diagnostics::WideStringStream::operator<<(v26, &v39);
        LOBYTE(v39) = 1;
        *(_DWORD *)((char *)&v39 + 2) = 2;
        WORD3(v39) = 32;
        *((_QWORD *)&v39 + 1) = 20LL;
        v28 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v27, &v39);
        v29 = Microsoft::Diagnostics::WideStringStream::operator<<(v28, qword_1804726A0);
        v32 = Microsoft::Diagnostics::WideStringStream::operator<<(v29, L"_", v30, v31);
        LOBYTE(v39) = 1;
        *(_DWORD *)((char *)&v39 + 2) = 1;
        WORD3(v39) = 48;
        *((_QWORD *)&v39 + 1) = 0LL;
        v33 = Microsoft::Diagnostics::WideStringStream::operator<<(v32, &v39);
        LOBYTE(v39) = 1;
        *(_DWORD *)((char *)&v39 + 2) = 2;
        WORD3(v39) = 32;
        *((_QWORD *)&v39 + 1) = 9LL;
        v34 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v33, &v39);
        v35 = dword_180472698++;
        v36 = Microsoft::Diagnostics::WideStringStream::operator<<(v34, v35);
        Microsoft::Diagnostics::WideStringStream::operator<<(v36, L".event", v37, v38);
        v39 = *(_OWORD *)std::string::operator std::string_view(&v43, v41);
        v40 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)Src);
        Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile((__int64 *)&v40, (__int64)&v39);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
        goto LABEL_17;
      }
      Microsoft::Diagnostics::WideStringStream::operator<<(Src);
      v25 = dword_180472694;
    }
    dword_180472698 = v25;
    goto LABEL_16;
  }
  std::string::substr(&v43, (__int64)v51, 0LL, 0x1000uLL);
  if ( a8 )
  {
    v39 = *(_OWORD *)std::string::operator std::string_view(v51, &v40);
    v12 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)Src, (__int64)&v39);
    v39 = *(_OWORD *)std::wstring::operator std::wstring_view(v12);
    Microsoft::Diagnostics::HeartBeat::SetLastInvalidEventSizeOffender(a8, &v39);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  }
  if ( (unsigned int)dword_1804643B0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 4096LL) )
    {
      v41[0] = v44;
      *(_QWORD *)&v40 = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v51);
      *(_QWORD *)&v39 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v46);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
        v13,
        (__int64)&unk_1803F5660,
        v14,
        v15,
        (const WCHAR **)&v39,
        (const wchar_t **)&v40,
        (__int64)v41);
    }
  }
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v51);
  Microsoft::Diagnostics::UploadData::~UploadData((Microsoft::Diagnostics::UploadData *)v42);
  return 0;
}
