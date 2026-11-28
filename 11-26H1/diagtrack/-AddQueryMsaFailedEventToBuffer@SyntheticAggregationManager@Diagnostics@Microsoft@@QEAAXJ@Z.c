/*
 * XREFs of ?AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x180272578
 * Callers:
 *     ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x1801B1DF0 (-TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004F4F8 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x180061B94 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x180063340 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Try_emplace@AEBJ$$V@?$map@JKU?$less@J@std@@V?$allocator@U?$pair@$$CBJK@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBJK@std@@PEAX@std@@_N@1@AEBJ@Z @ 0x1801E5D5C (--$_Try_emplace@AEBJ$$V@-$map@JKU-$less@J@std@@V-$allocator@U-$pair@$$CBJK@std@@@2@@std@@AEAA-AU.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@JKU?$less@J@std@@V?$allocator@U?$pair@$$CBJK@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18025D57C (-clear@-$_Tree@V-$_Tmap_traits@JKU-$less@J@std@@V-$allocator@U-$pair@$$CBJK@std@@@2@$0A@@std@@@s.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SyntheticAggregationManager::AddQueryMsaFailedEventToBuffer(
        __int64 **this,
        int a2,
        __int64 a3,
        int a4)
{
  __int64 v5; // rax
  __int64 *v6; // rbx
  __int64 **v7; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  _DWORD *v10; // rax
  int v11; // eax
  __m128i v12; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v13[4]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v14; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v15[4]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v16; // [rsp+80h] [rbp-80h] BYREF
  __m128i v17[3]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v18[3]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v19[1128]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v20[56]; // [rsp+568h] [rbp+468h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5E8h] [rbp+4E8h]

  v13[0] = a2;
  ++*(_DWORD *)this;
  v5 = std::map<long,unsigned long>::_Try_emplace<long const &,>(this + 1, (__int64)&v14, v13, a4);
  ++*(_DWORD *)(*(_QWORD *)v5 + 32LL);
  if ( *(_DWORD *)this >= *((_DWORD *)this + 80)
    || (v14 = *(__m128i *)&off_1803944D0,
        Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v14.m128i_i8)) )
  {
    v12.m128i_i64[0] = (__int64)L"AsimovUploader_QueryMsaDeviceTicketFailed_1";
    v12.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"AsimovUploader_QueryMsaDeviceTicketFailed_1");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v19,
      (__int64)&v12,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v12.m128i_i64[0] = (__int64)L"ErrorCodes";
    v12.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ErrorCodes");
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v19, (__int64)v17, (__int64)v20, &v12, 1);
    v6 = (__int64 *)*this[1];
    while ( !*((_BYTE *)v6 + 25) )
    {
      v12.m128i_i64[0] = (__int64)&Src;
      v12.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)&Src);
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v19, (__int64)v18, (__int64)v17, &v12, 0);
      v16.m128i_i64[0] = (__int64)L"Count";
      v16.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Count");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v19, v18, &v16, (_DWORD *)v6 + 8);
      v14.m128i_i64[0] = (__int64)L"ErrorCode";
      v14.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ErrorCode");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v19, (__int64)v17, &v14, (char *)v6 + 28);
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
        v18);
      v7 = (__int64 **)v6[2];
      if ( *((_BYTE *)v7 + 25) )
      {
        for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v6 = i;
        v6 = i;
      }
      else
      {
        v6 = (__int64 *)v6[2];
        for ( j = *v7; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v6 = j;
      }
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
      v17);
    v14 = 0LL;
    v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            v15,
            (__int64)&v14);
    v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
            *v10);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3B,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\syntheticaggregationmanager.cpp",
        (const char *)(unsigned int)v11);
    *(_DWORD *)this = 0;
    std::_Tree<std::_Tmap_traits<long,unsigned long,std::less<long>,std::allocator<std::pair<long const,unsigned long>>,0>>::clear(this + 1);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
  }
}
