/*
 * XREFs of ?AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1801A41F8
 * Callers:
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x18013A460 (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z.c)
 * Callees:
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
void __fastcall Microsoft::Diagnostics::SyntheticAggregationManager::AddFailedToGetAadDeviceTokenToBuffer(
        Microsoft::Diagnostics::SyntheticAggregationManager *this,
        int a2)
{
  __int64 v3; // rax
  __int64 *v4; // rbx
  __int64 **v5; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  int v8; // eax
  __m128i v9; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v10[4]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v11; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v12; // [rsp+70h] [rbp-90h] BYREF
  __m128i v13[3]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v14[3]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v15[1128]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v16[56]; // [rsp+558h] [rbp+458h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+4D8h]

  v10[0] = a2;
  ++*((_DWORD *)this + 18);
  v3 = std::map<long,unsigned long>::_Try_emplace<long const &,>((char *)this + 80, &v11, v10);
  ++*(_DWORD *)(*(_QWORD *)v3 + 32LL);
  if ( *((_DWORD *)this + 18) >= *((_DWORD *)this + 80)
    || (v11 = *(__m128i *)&off_1803944D0,
        Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v11.m128i_i8)) )
  {
    v9.m128i_i64[0] = (__int64)L"FailedToGetAadDeviceToken_1";
    v9.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"FailedToGetAadDeviceToken_1");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v15,
      (__int64)&v9,
      0x1000000LL,
      0x200000000000LL,
      0,
      0,
      0);
    v9.m128i_i64[0] = (__int64)L"ErrorCodes";
    v9.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ErrorCodes");
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v15, (__int64)v13, (__int64)v16, &v9, 1);
    v4 = (__int64 *)**((_QWORD **)this + 10);
    while ( !*((_BYTE *)v4 + 25) )
    {
      v9.m128i_i64[0] = (__int64)&Src;
      v9.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)&Src);
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v15, (__int64)v14, (__int64)v13, &v9, 0);
      v12.m128i_i64[0] = (__int64)L"Count";
      v12.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Count");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v14, &v12, (_DWORD *)v4 + 8);
      v11.m128i_i64[0] = (__int64)L"ErrorCode";
      v11.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ErrorCode");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v15, (__int64)v13, &v11, (char *)v4 + 28);
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v15,
        v14);
      v5 = (__int64 **)v4[2];
      if ( *((_BYTE *)v5 + 25) )
      {
        for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v4 = i;
        v4 = i;
      }
      else
      {
        v4 = (__int64 *)v4[2];
        for ( j = *v5; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v4 = j;
      }
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v15,
      v13);
    v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v15,
           1);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB4,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\syntheticaggregationmanager.cpp",
        (const char *)(unsigned int)v8);
    *((_DWORD *)this + 18) = 0;
    std::_Tree<std::_Tmap_traits<long,unsigned long,std::less<long>,std::allocator<std::pair<long const,unsigned long>>,0>>::clear((char *)this + 80);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v15);
  }
}
