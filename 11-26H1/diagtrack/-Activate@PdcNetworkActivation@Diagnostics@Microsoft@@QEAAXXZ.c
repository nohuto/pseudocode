/*
 * XREFs of ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011E5A0
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180116DE8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18011E4C0 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1800022D8 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004018C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004F4F8 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Activate(
        Microsoft::Diagnostics::PdcNetworkActivation *this)
{
  __int64 v2; // rcx
  int v3; // edi
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rax
  _DWORD *v7; // rax
  const char *v8; // r9
  int v9; // [rsp+40h] [rbp-508h] BYREF
  char v10[12]; // [rsp+44h] [rbp-504h] BYREF
  __m128i v11; // [rsp+50h] [rbp-4F8h] BYREF
  char v12[16]; // [rsp+60h] [rbp-4E8h] BYREF
  __m128i v13; // [rsp+70h] [rbp-4D8h] BYREF
  int v14[4]; // [rsp+80h] [rbp-4C8h] BYREF
  _BYTE v15[1128]; // [rsp+90h] [rbp-4B8h] BYREF
  __m128i v16[3]; // [rsp+4F8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+0h]

  v2 = *(_QWORD *)this;
  if ( v2 && !*((_QWORD *)this + 1) && !*((_BYTE *)this + 120) )
  {
    v9 = -1;
    v3 = Pdcv2ActivationClientActivate(
           v2,
           (char *)this + 16,
           this,
           0LL,
           L"UTC Network Requests",
           0,
           (char *)this + 8,
           &v9);
    *(_DWORD *)v12 = v3;
    if ( (unsigned int)dword_1804793B8 > 4
      && (qword_1804793C8 & 0x1200) != 0
      && (qword_1804793D0 & 0x1200) == qword_1804793D0 )
    {
      v14[0] = v9;
      *(_DWORD *)v10 = v3;
      v6 = (_QWORD *)((char *)this + 72);
      if ( *((_QWORD *)this + 12) > 7uLL )
        v6 = (_QWORD *)*v6;
      v13.m128i_i64[0] = (__int64)v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        qword_1804793D0 & 0x1200,
        (__int64)&unk_18040D64F,
        v4,
        v5,
        (const wchar_t **)&v13,
        (__int64)v10,
        (__int64)v14);
    }
    if ( v3 < 0 )
    {
      v13.m128i_i64[0] = (__int64)L"PdcNetworkActivationFailure_0";
      v13.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"PdcNetworkActivationFailure_0");
      try
      {
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v15,
          (__int64)&v13,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        std::wstring::operator std::wstring_view((_QWORD *)this + 9, &v11);
        v13.m128i_i64[0] = (__int64)L"Name";
        v13.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Name");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
          (__int64)v15,
          (__int128 *)v16[0].m128i_i8,
          &v13,
          (__int128 *)v11.m128i_i8);
        v13.m128i_i64[0] = *((_QWORD *)this + 14);
        v11.m128i_i64[0] = (__int64)L"Renewals";
        v11.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Renewals");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v15, v16, &v11, (__int64)&v13);
        *(_DWORD *)v10 = v9;
        v11.m128i_i64[0] = (__int64)L"Reason";
        v11.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Reason");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v15, (__int64)v16, &v11, v10);
        v11.m128i_i64[0] = (__int64)L"NtStatus";
        v11.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"NtStatus");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v15, (__int64)v16, &v11, v12);
        v11 = 0LL;
        v7 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
               v12,
               (__int64)&v11);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v15,
          *v7);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v15);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x58,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
          v8);
      }
    }
    else
    {
      *((_BYTE *)this + 120) = 1;
      *((_QWORD *)this + 13) = GetTickCount64();
    }
  }
}
