/*
 * XREFs of ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x18002E8C0
 * Callers:
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x18002E4BC (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$_Emplace@AEBU_GUID@@H@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@_N@1@AEBU_GUID@@$$QEAH@Z @ 0x18002F784 (--$_Emplace@AEBU_GUID@@H@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18002FF4C (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180031BDC (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004F4F8 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180057FE0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800BA6C8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800BA6C8.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800D45D8 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013F428 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?IsTraceLoggingEvent@@YAHPEBU_EVENT_RECORD@@@Z @ 0x180151E5C (-IsTraceLoggingEvent@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x18016E5EC (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x180171CE8 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180198CA0 (-ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Integral_to_string@_WK@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@K@Z @ 0x18023ACB0 (--$_Integral_to_string@_WK@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 */

// Hidden C++ exception states: #wind=13
int __fastcall Microsoft::Diagnostics::ETWConsumer::LogDroppedTrigger(
        struct _EVENT_RECORD *a1,
        int a2,
        int a3,
        _OWORD *a4,
        __int64 a5,
        _QWORD *a6,
        __int64 **a7)
{
  _OWORD *v7; // rsi
  __int64 **v10; // r12
  _QWORD *v11; // r13
  unsigned __int16 v12; // r15
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rsi
  __int16 v18; // ax
  __int64 v19; // rax
  _BYTE *v20; // rcx
  char *v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  unsigned __int128 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // r8
  void *v30; // rax
  __int64 v31; // rax
  void *v32; // rax
  __int64 v33; // rax
  size_t Size; // [rsp+30h] [rbp-D0h]
  bool v36[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+58h] [rbp-A8h]
  _DWORD v39[4]; // [rsp+60h] [rbp-A0h] BYREF
  LPWSTR StringSid[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v41[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v42; // [rsp+90h] [rbp-70h]
  int v43[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v44; // [rsp+A8h] [rbp-58h]
  _QWORD v45[2]; // [rsp+B0h] [rbp-50h] BYREF
  _Mtx_t v46; // [rsp+C0h] [rbp-40h] BYREF
  char v47; // [rsp+C8h] [rbp-38h]
  int v48[4]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v49; // [rsp+E0h] [rbp-20h]
  int v50[4]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v51; // [rsp+100h] [rbp+0h]
  _BYTE v52[32]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v53[32]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v54[32]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v55[32]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v56[32]; // [rsp+190h] [rbp+90h] BYREF
  int v57[4]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v58; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v59[120]; // [rsp+550h] [rbp+450h] BYREF
  _BYTE v60[80]; // [rsp+5C8h] [rbp+4C8h] BYREF
  int v61[4]; // [rsp+618h] [rbp+518h] BYREF
  int v62; // [rsp+630h] [rbp+530h]

  v7 = a4;
  v45[0] = a4;
  v10 = a7;
  *(_QWORD *)v43 = a7;
  v39[0] = a3;
  v11 = a6;
  v37 = (__int64)a6;
  v12 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(&v46, a5);
  LODWORD(StringSid[0]) = 0;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v41[0] = L"DecodingBinaryUploadEnabled";
  v41[1] = std::_WChar_traits<wchar_t>::length(L"DecodingBinaryUploadEnabled", v14, v15, SettingsManager);
  Microsoft::Diagnostics::SettingsManager::GetSetting(v16, v41, StringSid);
  if ( LODWORD(StringSid[0]) )
  {
    v36[0] = (unsigned int)IsTraceLoggingEvent(a1) != 0;
    std::wstring::wstring(v52);
    std::wstring::wstring(v53);
    std::wstring::wstring(v56);
    v42 = 0LL;
    v41[0] = 0LL;
    if ( *((_WORD *)a1 + 42) )
    {
      while ( 1 )
      {
        v17 = *((_QWORD *)a1 + 11);
        v18 = *(_WORD *)(v17 + 16LL * v12 + 2);
        if ( v18 == 12 )
        {
          gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
            v50,
            *(_QWORD *)(v17 + 16LL * v12 + 8),
            *(unsigned __int16 *)(v17 + 16LL * v12 + 6));
          *(_OWORD *)StringSid = *(_OWORD *)v50;
          v19 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(v55, StringSid);
          v20 = v52;
        }
        else
        {
          if ( v18 != 11 )
          {
            if ( v18 == 2 )
            {
              if ( (unsigned __int16)(*(_WORD *)(v17 + 16LL * v12 + 6) - 12) <= 0x38u )
              {
                StringSid[0] = 0LL;
                wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
                  StringSid,
                  0LL);
                if ( ConvertSidToStringSidW(*(PSID *)(v17 + 16LL * v12 + 8), StringSid) )
                  std::wstring::assign(v56, StringSid[0]);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(StringSid);
              }
            }
            else if ( v18 == 10 )
            {
              if ( *(_WORD *)(v17 + 16LL * v12 + 6) == 8 )
                v42 = **(_QWORD **)(v17 + 16LL * v12 + 8);
            }
            else if ( v18 == 13 && *(_WORD *)(v17 + 16LL * v12 + 6) == 8 )
            {
              v41[0] = **(_QWORD **)(v17 + 16LL * v12 + 8);
            }
            goto LABEL_19;
          }
          gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
            v48,
            *(_QWORD *)(v17 + 16LL * v12 + 8),
            *(unsigned __int16 *)(v17 + 16LL * v12 + 6));
          *(_OWORD *)StringSid = *(_OWORD *)v48;
          v19 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(v55, StringSid);
          v20 = v53;
        }
        std::wstring::operator=(v20, v19);
        std::wstring::_Tidy_deallocate(v55);
LABEL_19:
        if ( ++v12 >= *((_WORD *)a1 + 42) )
        {
          v10 = *(__int64 ***)v43;
          v11 = (_QWORD *)v37;
          break;
        }
      }
    }
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      v48,
      *((_QWORD *)a1 + 12),
      *((unsigned __int16 *)a1 + 43));
    Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(v54, v48);
    v37 = (__int64)L"ETWConsumer_DecodingFailureBinaryDump_0";
    v38 = std::_WChar_traits<wchar_t>::length(L"ETWConsumer_DecodingFailureBinaryDump_0");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v57,
      (unsigned int)&v37,
      0x1000000,
      0,
      0,
      0,
      0);
    v37 = (__int64)L"ProviderId";
    v38 = std::_WChar_traits<wchar_t>::length(L"ProviderId");
    v21 = (char *)a1 + 24;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v57);
    v22 = std::_WChar_traits<wchar_t>::length(L"EventId");
    v37 = v23;
    v38 = v22;
    *(_OWORD *)v48 = *(_OWORD *)v61;
    LODWORD(Size) = 2;
    JsonBuilder::AddValue((int)&v58, (int)v50, 0, (int)v48, (__int64)&v37, 246, Size, (char *)a1 + 40);
    LOBYTE(v24) = 0;
    LOBYTE(v25) = 3;
    v37 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v25, 0LL, v24);
    if ( v37 && v62 )
    {
      *(_QWORD *)v43 = L"EventId";
      v44 = v22;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (int)v57,
        (int)v48,
        (int)v61,
        (int)v43,
        &v37);
    }
    v37 = (__int64)L"Version";
    v38 = std::_WChar_traits<wchar_t>::length(L"Version");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(v57, v61, &v37, (char *)a1 + 42);
    v37 = (__int64)L"Opcode";
    v38 = std::_WChar_traits<wchar_t>::length(L"Opcode");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(v57, v61, &v37, (char *)a1 + 45);
    v37 = (__int64)L"Type";
    v38 = std::_WChar_traits<wchar_t>::length(L"Type");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(v57, v61, &v37, v36);
    v37 = (__int64)L"ProviderMetadata";
    v38 = std::_WChar_traits<wchar_t>::length(L"ProviderMetadata");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v57, v61, &v37, v52);
    v37 = (__int64)L"EventMetadata";
    v38 = std::_WChar_traits<wchar_t>::length(L"EventMetadata");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v57, v61, &v37, v53);
    v37 = (__int64)L"SID";
    v38 = std::_WChar_traits<wchar_t>::length(L"SID");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v57, v61, &v37, v56);
    v37 = (__int64)L"EventKey";
    v38 = std::_WChar_traits<wchar_t>::length(L"EventKey");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v57, (unsigned int)v61);
    v37 = (__int64)L"ProcessKey";
    v38 = std::_WChar_traits<wchar_t>::length(L"ProcessKey");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v57, (unsigned int)v61);
    v37 = (__int64)L"UserData";
    v38 = std::_WChar_traits<wchar_t>::length(L"UserData");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v57, v61, &v37, v54);
    LODWORD(StringSid[0]) = a2;
    v37 = (__int64)L"FailureSite";
    v38 = std::_WChar_traits<wchar_t>::length(L"FailureSite");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v57, v61, &v37, StringSid);
    v37 = (__int64)L"ErrorCode";
    v38 = std::_WChar_traits<wchar_t>::length(L"ErrorCode");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((unsigned int)v57, (unsigned int)v61);
    *(_OWORD *)v48 = 0LL;
    Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(v39, (__int64)v48);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v57);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v57);
    std::wstring::_Tidy_deallocate(v54);
    std::wstring::_Tidy_deallocate(v56);
    std::wstring::_Tidy_deallocate(v53);
    std::wstring::_Tidy_deallocate(v52);
    v7 = (_OWORD *)v45[0];
  }
  else
  {
    v21 = (char *)a1 + 24;
  }
  v39[0] = 0;
  std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Emplace<_GUID const &,int>(
    v10,
    v48,
    v21,
    v39);
  ++*(_DWORD *)(*(_QWORD *)v48 + 44LL);
  v26 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() * (unsigned __int128)0x346DC5D63886594BuLL;
  *((_QWORD *)&v26 + 1) >>= 11;
  if ( *((_QWORD *)&v26 + 1) > *v11 )
  {
    *v11 = *((_QWORD *)&v26 + 1) + 1800000LL;
    std::wstring::wstring(v52);
    v27 = **v10;
    v41[0] = v27;
    while ( !*(_BYTE *)(v27 + 25) )
    {
      v28 = v27 + 28;
      std::_Integral_to_string<wchar_t,unsigned long>(v54, *(unsigned int *)(v27 + 44));
      LOBYTE(v29) = 1;
      v30 = (void *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v53, v28, v29);
      v31 = std::wstring::append(v30, (void *)L":");
      *(_OWORD *)v50 = 0LL;
      v51 = 0LL;
      std::wstring::_Take_contents(v50, v31);
      v32 = (void *)std::operator+<wchar_t>(v55, v50, v54);
      v33 = std::wstring::append(v32, L"|");
      *(_OWORD *)v48 = 0LL;
      v49 = 0LL;
      std::wstring::_Take_contents(v48, v33);
      std::wstring::append(v52, v48);
      std::wstring::_Tidy_deallocate(v48);
      std::wstring::_Tidy_deallocate(v55);
      std::wstring::_Tidy_deallocate(v50);
      std::wstring::_Tidy_deallocate(v53);
      std::wstring::_Tidy_deallocate(v54);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v41);
      v27 = v41[0];
    }
    *(_OWORD *)v48 = *v7;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v57,
      (unsigned int)v48,
      0x1000000,
      0,
      0,
      0,
      0);
    v45[0] = L"producerMap";
    v45[1] = std::_WChar_traits<wchar_t>::length(L"producerMap");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v57, v61, v45, v52);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v57);
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear(v10);
    std::wstring::_Tidy_deallocate(v60);
    Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v59);
    Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v57);
    LODWORD(v26) = std::wstring::_Tidy_deallocate(v52);
  }
  if ( v47 )
    LODWORD(v26) = _Mtx_unlock(v46);
  return v26;
}
