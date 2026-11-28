/*
 * XREFs of ?IncrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180034968
 * Callers:
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180034784 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x1800351D8 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAAXXZ @ 0x18002FFAC (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18002FFD4 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU-.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180030150 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree_temp_node@V-$.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180033268 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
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
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::IncrementHitCountAtTriggerBuffer(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        const struct _GUID *Buf1)
{
  char *v2; // rdi
  __int64 v3; // rsi
  char v4; // r13
  __int64 *v5; // r14
  __int64 inserted; // rsi
  __int64 v9; // rdi
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  char v13; // al
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // eax
  __int64 v18; // rax
  __int64 v19; // rdi
  size_t Size; // [rsp+38h] [rbp-D0h]
  void *Src_8[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A8h]
  _OWORD v24[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v25; // [rsp+88h] [rbp-80h] BYREF
  Microsoft::Diagnostics::TriggerBufferMonitor *v26; // [rsp+98h] [rbp-70h]
  char v27; // [rsp+A0h] [rbp-68h]
  int v28[4]; // [rsp+A8h] [rbp-60h] BYREF
  int v29; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v30[120]; // [rsp+448h] [rbp+340h] BYREF
  _BYTE v31[80]; // [rsp+4C0h] [rbp+3B8h] BYREF
  int v32[4]; // [rsp+510h] [rbp+408h] BYREF
  int v33; // [rsp+528h] [rbp+420h]
  wil::details::in1diag3 *retaddr; // [rsp+580h] [rbp+478h]

  v26 = this;
  v27 = 0;
  if ( _Mtx_lock(this) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_31;
  }
  if ( *((_DWORD *)this + 19) == 0x7FFFFFFF )
  {
LABEL_31:
    *((_DWORD *)this + 19) = 2147483646;
    std::_Throw_Cpp_error(6);
LABEL_32:
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_33;
  }
  v4 = 1;
  v27 = 1;
  v5 = (__int64 *)((char *)this + 80);
  inserted = *((_QWORD *)this + 10);
  v9 = *(_QWORD *)(inserted + 8);
  v24[0] = (unsigned __int64)v9;
  while ( !*(_BYTE *)(v9 + 25) )
  {
    *(_QWORD *)&v24[0] = v9;
    if ( memcmp_0((const void *)(v9 + 28), Buf1, 0x10uLL) < 0 )
    {
      DWORD2(v24[0]) = 0;
      v9 += 16LL;
    }
    else
    {
      DWORD2(v24[0]) = 1;
      inserted = v9;
    }
    v9 = *(_QWORD *)v9;
  }
  if ( *(_BYTE *)(inserted + 25) || memcmp_0(Buf1, (const void *)(inserted + 28), 0x10uLL) < 0 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Check_grow_by_1((__int64)this + 80);
    v22 = (__int64)Buf1;
    v18 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,unsigned long>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,unsigned long>,void *>>>(
            (__int64)Src_8,
            (__int64)this + 80,
            *v5);
    v19 = *(_QWORD *)(v18 + 8);
    *(_QWORD *)(v18 + 8) = 0LL;
    if ( Src_8[1] )
      std::_Deallocate<16>(Src_8[1], 48LL);
    v25 = v24[0];
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>::_Insert_node(
                 (_QWORD *)this + 10,
                 (__int64)&v25,
                 v19);
  }
  ++*(_DWORD *)(inserted + 44);
  v3 = *((_QWORD *)this + 21);
  v2 = (char *)(v3 + 48);
  if ( _Mtx_lock((_Mtx_t)(v3 + 48)) )
    goto LABEL_32;
  if ( *(_DWORD *)(v3 + 124) == 0x7FFFFFFF )
  {
LABEL_33:
    *((_DWORD *)v2 + 19) = 2147483646;
    std::_Throw_Cpp_error(6);
    goto LABEL_34;
  }
  v10 = *(_QWORD *)(v3 + 32);
  _Mtx_unlock((_Mtx_t)v2);
  *(_QWORD *)&v25 = v10;
  v2 = (char *)this + 152;
  v11 = *((unsigned __int16 *)this + 76);
  if ( (unsigned __int16)v11 > 1u && v10 < *(_QWORD *)(*((_QWORD *)this + 16) + 8 * v11 - 16) )
  {
    v22 = (__int64)L"TriggerBufferMonitor_RecoverAtTriggerBuffer_0";
    v23 = std::_WChar_traits<wchar_t>::length(L"TriggerBufferMonitor_RecoverAtTriggerBuffer_0");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v28,
      (unsigned int)&v22,
      0x1000000,
      0,
      0,
      0,
      0);
    v5 = (__int64 *)L"Index";
    v3 = std::_WChar_traits<wchar_t>::length(L"Index");
    v22 = (__int64)L"Index";
    v23 = v3;
    *(_OWORD *)Src_8 = *(_OWORD *)v32;
    LODWORD(Size) = 2;
    JsonBuilder::AddValue((int)&v29, (int)v24, 0, (int)Src_8, (__int64)&v22, 246, Size, (char *)this + 152);
    LOBYTE(v14) = 0;
    LOBYTE(v15) = 3;
    v22 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v15, 0LL, v14);
    if ( !v22 )
    {
LABEL_18:
      Src_8[0] = L"Threshold";
      Src_8[1] = (void *)std::_WChar_traits<wchar_t>::length(L"Threshold");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v28, (unsigned int)v32);
      Src_8[0] = L"TriggerCount";
      Src_8[1] = (void *)std::_WChar_traits<wchar_t>::length(L"TriggerCount");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v28, (unsigned int)v32);
      v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v28);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x36,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
          (const char *)(unsigned int)v16);
      --*(_WORD *)v2;
      std::wstring::_Tidy_deallocate(v31);
      Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v30);
      Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v28);
      goto LABEL_21;
    }
LABEL_34:
    if ( v33 )
    {
      Src_8[0] = v5;
      Src_8[1] = (void *)v3;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (int)v28,
        (int)v24,
        (int)v32,
        (int)Src_8,
        &v22);
    }
    goto LABEL_18;
  }
  v12 = *((_QWORD *)this + 16);
  if ( v11 >= (*((_QWORD *)this + 17) - v12) >> 3 || (v13 = 1, v10 < *(_QWORD *)(v12 + 8 * v11)) )
LABEL_21:
    v13 = 0;
  if ( v13 )
    Microsoft::Diagnostics::TriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer(this);
  _Mtx_unlock(this);
  return v4;
}
