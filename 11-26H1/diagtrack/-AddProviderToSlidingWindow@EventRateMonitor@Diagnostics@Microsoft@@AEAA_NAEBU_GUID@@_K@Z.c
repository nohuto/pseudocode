/*
 * XREFs of ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x18002F8F0
 * Callers:
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800BBDD0 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?ClearSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002F8AC (-ClearSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18002FDCC (-Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18002FF4C (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?IsThrottlingNeeded@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18002FF90 (-IsThrottlingNeeded@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAAXXZ @ 0x18002FFAC (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18002FFD4 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU-.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180030220 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::EventRateMonitor::AddProviderToSlidingWindow(
        Microsoft::Diagnostics::EventRateMonitor *this,
        struct _GUID *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  char v6; // di
  unsigned __int64 *v7; // r14
  unsigned __int64 v8; // rcx
  __int64 *v9; // r12
  __int64 *v10; // rbx
  __int64 *v11; // r13
  __int64 *i; // r14
  __int64 v13; // r12
  __int64 *v15; // r14
  __int64 v16; // rbx
  __int64 v17; // rax
  unsigned __int64 v18; // r12
  int v19; // ebx
  unsigned int v20; // ecx
  __int64 v21; // rcx
  unsigned int v22; // ecx
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rbx
  __int64 v26; // r8
  __int64 v27; // rcx
  int v28; // [rsp+20h] [rbp-E0h]
  size_t Size; // [rsp+30h] [rbp-D0h]
  __int64 v31; // [rsp+40h] [rbp-C0h]
  __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h]
  int v34[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v35[4]; // [rsp+70h] [rbp-90h] BYREF
  int v36[4]; // [rsp+90h] [rbp-70h] BYREF
  int v37; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v38[120]; // [rsp+430h] [rbp+330h] BYREF
  _BYTE v39[80]; // [rsp+4A8h] [rbp+3A8h] BYREF
  int v40[4]; // [rsp+4F8h] [rbp+3F8h] BYREF
  int v41; // [rsp+510h] [rbp+410h]
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+478h]

  v3 = a3;
  v6 = 0;
  v7 = (unsigned __int64 *)((char *)this + 192);
  if ( !*((_QWORD *)this + 24) )
  {
    *v7 = a3;
    Microsoft::Diagnostics::EventRateInfo::Insert(
      (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 50)),
      a2);
    return v6;
  }
  if ( *v7 > a3 )
  {
    v32 = (__int64)L"EventRateMonitor_TimeStampInversion";
    v33 = std::_WChar_traits<wchar_t>::length(L"EventRateMonitor_TimeStampInversion");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v36,
      (unsigned int)&v32,
      0x1000000,
      0,
      0,
      0,
      0);
    v32 = (__int64)L"TimeStampMillis";
    v33 = std::_WChar_traits<wchar_t>::length(L"TimeStampMillis");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v36, (unsigned int)v40);
    v32 = (__int64)L"StartMillis";
    v33 = std::_WChar_traits<wchar_t>::length(L"StartMillis");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v36, (unsigned int)v40);
    v25 = std::_WChar_traits<wchar_t>::length(L"providerGuid");
    v32 = (__int64)L"providerGuid";
    v33 = v25;
    *(_OWORD *)v34 = *(_OWORD *)v40;
    LODWORD(Size) = 16;
    JsonBuilder::AddValue((int)&v37, (int)v35, 0, (int)v34, (__int64)&v32, 251, Size, a2);
    LOBYTE(v26) = 0;
    LOBYTE(v27) = 8;
    v32 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v27, 0LL, v26);
    if ( v32 && v41 )
    {
      *(_QWORD *)v34 = L"providerGuid";
      *(_QWORD *)&v34[2] = v25;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (int)v36,
        (int)v35,
        (int)v40,
        (int)v34,
        &v32);
    }
    v24 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v36);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventratemonitor.cpp",
        (const char *)(unsigned int)v24,
        v28);
    std::wstring::_Tidy_deallocate(v39);
    Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v38);
    Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v36);
    v3 = a3;
    goto LABEL_37;
  }
  v8 = (a3 - *v7) / 0x3E8;
  if ( v8 )
  {
    if ( v8 < 5 )
    {
      v18 = v8 - 1;
      v19 = 0;
      if ( v8 != 1 )
      {
        do
        {
          v22 = (*((_DWORD *)this + 50) + 1) % 5u;
          *((_DWORD *)this + 50) = v22;
          v23 = 3LL * v22;
          *((_QWORD *)this + v23) = 0LL;
          std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((char *)this + 8 * v23 + 8);
          *v7 += 1000LL;
          ++v19;
        }
        while ( v19 < v18 );
      }
      if ( Microsoft::Diagnostics::EventRateMonitor::IsThrottlingNeeded(this) )
        Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow(this);
      v20 = (*((_DWORD *)this + 50) + 1) % 5u;
      *((_DWORD *)this + 50) = v20;
      v21 = 3LL * v20;
      *((_QWORD *)this + v21) = 0LL;
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((char *)this + 8 * v21 + 8);
      Microsoft::Diagnostics::EventRateInfo::Insert(
        (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 50)),
        a2);
      *((_QWORD *)this + 24) += 1000LL;
      return 1;
    }
LABEL_37:
    Microsoft::Diagnostics::EventRateMonitor::ClearSlidingWindow(this);
    *v7 = v3;
    *((_DWORD *)this + 50) = 0;
    Microsoft::Diagnostics::EventRateInfo::Insert(this, a2);
    return 1;
  }
  v31 = 3LL * *((unsigned int *)this + 50);
  v9 = (__int64 *)*((_QWORD *)this + 3 * *((unsigned int *)this + 50) + 1);
  v10 = (__int64 *)v9[1];
  v35[3] = 0;
  v11 = v9;
  for ( i = v10; !*((_BYTE *)i + 25); i = (__int64 *)*i )
  {
    if ( memcmp_0((char *)i + 28, a2, 0x10uLL) >= 0 )
      v11 = i;
    else
      i += 2;
  }
  if ( *((_BYTE *)v11 + 25) || memcmp_0(a2, (char *)v11 + 28, 0x10uLL) < 0 || v11 == v9 )
  {
    *(_QWORD *)v35 = v10;
    *(_QWORD *)&v35[2] = 0LL;
    while ( !*((_BYTE *)v10 + 25) )
    {
      *(_QWORD *)v35 = v10;
      if ( memcmp_0((char *)v10 + 28, a2, 0x10uLL) < 0 )
      {
        v35[2] = 0;
        v10 += 2;
      }
      else
      {
        v35[2] = 1;
        v9 = v10;
      }
      v10 = (__int64 *)*v10;
    }
    if ( *((_BYTE *)v9 + 25) || memcmp_0(a2, (char *)v9 + 28, 0x10uLL) < 0 )
    {
      v13 = v31;
      v15 = (__int64 *)((char *)this + 8 * v31 + 8);
      std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Check_grow_by_1(v15);
      v16 = *v15;
      *(_QWORD *)v34 = v15;
      *(_QWORD *)&v34[2] = 0LL;
      v17 = std::_Allocate<16,std::_Default_allocate_traits>(48LL);
      *(struct _GUID *)(v17 + 28) = *a2;
      *(_DWORD *)(v17 + 44) = 1;
      *(_QWORD *)v17 = v16;
      *(_QWORD *)(v17 + 8) = v16;
      *(_QWORD *)(v17 + 16) = v16;
      *(_WORD *)(v17 + 24) = 0;
      *(_OWORD *)v34 = *(_OWORD *)v35;
      std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>::_Insert_node(v15, v34, v17);
      goto LABEL_13;
    }
  }
  else
  {
    ++*((_DWORD *)v11 + 11);
  }
  v13 = v31;
LABEL_13:
  ++*((_QWORD *)this + v13);
  return v6;
}
