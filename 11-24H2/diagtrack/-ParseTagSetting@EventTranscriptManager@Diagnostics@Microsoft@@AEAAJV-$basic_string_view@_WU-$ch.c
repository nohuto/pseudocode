/*
 * XREFs of ?ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@5@@Z @ 0x180308910
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180173240 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000E078 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180016188 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x1800808FC (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180080E98 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BA464 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800D52CC (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18011112C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KD_K@Z @ 0x180113B14 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KD_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180134D30 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAKE_N@Z @ 0x1802FC978 (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::ParseTagSetting(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 v6; // rdi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rax
  _QWORD *v10; // rax
  int v11; // ebx
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // [rsp+40h] [rbp-C8h] BYREF
  const wchar_t *v18[3]; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v19[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v20[4]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v21[4]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v22[4]; // [rsp+C0h] [rbp-48h] BYREF
  int v23; // [rsp+E0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v6 = a2[1];
  v19[0] = *(_OWORD *)std::wstring_view::substr(a3, v18, v6 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v21, (__int64)v19);
  std::string::string(v20, "en-US");
  v7 = std::string::find(v21, 46, 0LL);
  v8 = v7;
  if ( v7 != -1LL )
  {
    v9 = std::string::substr(v21, (__int64)v19, 0LL, v7);
    std::string::operator=(v20, v9);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v19);
  }
  v17 = 0;
  v10 = (_QWORD *)std::string::substr(v21, (__int64)v22, v8 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v19[0] = *(_OWORD *)std::string::operator std::string_view(v10, v18);
  v11 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(v19, &v17);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v22);
  if ( v11 >= 0 )
  {
    std::string::string((__int64)v22, v20);
    v13 = v17;
    v23 = v17;
    std::string::operator=((_QWORD *)a4, (__int64)v22);
    *(_DWORD *)(a4 + 32) = v23;
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v22);
    if ( (unsigned int)dword_180466348 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_180466348, 0x100000LL) )
      {
        v17 = v13;
        v18[0] = (const wchar_t *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v20);
        *(_QWORD *)&v19[0] = *a2;
        WORD4(v19[0]) = 2 * v6;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v14,
          (__int64)&unk_180411008,
          v15,
          v16,
          (__int64 *)v19,
          v18,
          (__int64)&v17);
      }
    }
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v20);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v21);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C4,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v11);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v20);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v21);
    return (unsigned int)v11;
  }
}
