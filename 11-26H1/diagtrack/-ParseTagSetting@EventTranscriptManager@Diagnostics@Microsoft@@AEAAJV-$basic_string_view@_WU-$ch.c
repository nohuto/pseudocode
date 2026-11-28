/*
 * XREFs of ?ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@5@@Z @ 0x180325728
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801C2010 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000E92C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180046EB8 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??$_Traits_find_ch@U?$char_traits@D@std@@@std@@YA_KQEBD_K1D@Z @ 0x180047520 (--$_Traits_find_ch@U-$char_traits@D@std@@@std@@YA_KQEBD_K1D@Z.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x180047570 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800475CC (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180047634 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180077AC8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1801054A8 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18015AFB4 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAKE_N@Z @ 0x18031B944 (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::ParseTagSetting(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 v6; // rdi
  _QWORD *v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // rax
  _QWORD *v11; // rax
  int v12; // ebx
  int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  const wchar_t *v18; // rax
  int v19; // [rsp+40h] [rbp-C8h] BYREF
  const wchar_t *v20[3]; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v21[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v22[4]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v23[4]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v24[4]; // [rsp+C0h] [rbp-48h] BYREF
  int v25; // [rsp+E0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v6 = a2[1];
  v21[0] = *(_OWORD *)std::wstring_view::substr(a3, v20, v6 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v22, (__int64)v21);
  std::string::string((__int64)v23, (__int64)"en-US");
  v7 = v22;
  if ( v22[3] > 0xFuLL )
    v7 = (_QWORD *)v22[0];
  v8 = std::_Traits_find_ch<std::char_traits<char>>((__int64)v7, v22[2], 0LL, 46);
  v9 = v8;
  if ( v8 != -1LL )
  {
    v10 = std::string::substr(v22, (__int64)v21, 0LL, v8);
    std::string::operator=((__int64)v23, v10);
    std::string::_Tidy_deallocate(v21);
  }
  v19 = 0;
  v11 = (_QWORD *)std::string::substr(v22, (__int64)v24, v9 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v21[0] = *(_OWORD *)std::string::operator std::string_view(v11, v20);
  v12 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>((__int64)v21, &v19);
  std::string::_Tidy_deallocate(v24);
  if ( v12 >= 0 )
  {
    std::string::string((__int64)v24, v23);
    v14 = v19;
    v25 = v19;
    std::string::operator=(a4, (__int64)v24);
    *(_DWORD *)(a4 + 32) = v25;
    std::string::_Tidy_deallocate(v24);
    if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 0x100000LL) )
    {
      v19 = v14;
      v18 = (const wchar_t *)v23;
      if ( v23[3] > 0xFuLL )
        v18 = (const wchar_t *)v23[0];
      v20[0] = v18;
      *(_QWORD *)&v21[0] = *a2;
      WORD4(v21[0]) = 2 * v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v15,
        (__int64)&unk_180424A09,
        v16,
        v17,
        (__int64 *)v21,
        v20,
        (__int64)&v19);
    }
    std::string::_Tidy_deallocate(v23);
    std::string::_Tidy_deallocate(v22);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C4,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v12);
    std::string::_Tidy_deallocate(v23);
    std::string::_Tidy_deallocate(v22);
    return (unsigned int)v12;
  }
}
