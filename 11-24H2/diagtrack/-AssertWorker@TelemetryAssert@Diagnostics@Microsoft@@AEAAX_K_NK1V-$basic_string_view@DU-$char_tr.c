/*
 * XREFs of ?AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18015AAA8
 * Callers:
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190E10 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x1802E7A54 (-AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ?AssertWithMsg@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1802E7AA4 (-AssertWithMsg@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_NV-$basic_string_view@DU-$char_trai.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180002DB0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057CC8 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800ACFE4 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1800CF638 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x1800CF744 (--$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$bas.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D0214 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x1800D18F8 (-AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V-$basic_strin.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$_Try_emplace@AEB_K$$V@?$map@_KUTriggeredAssert@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEB_K@Z @ 0x180182650 (--$_Try_emplace@AEB_K$$V@-$map@_KUTriggeredAssert@Diagnostics@Microsoft@@U-$less@_K@std@@V-$allo.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 *     ?MakeTelemetryAssertEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@VTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1802B9424 (-MakeTelemetryAssertEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string_v.c)
 *     ?CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802E7AE0 (-CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::TelemetryAssert::AssertWorker(
        std::_Mutex_base *this,
        unsigned __int64 a2,
        char a3,
        int a4,
        char a5,
        _OWORD *a6)
{
  char result; // al
  __int64 v9; // r14
  int v10; // r12d
  unsigned int v11; // edi
  DWORD ModuleFileNameW; // eax
  IMAGE_DOS_HEADER *v13; // r9
  char v14; // bl
  DWORD v15; // edx
  DWORD i; // ecx
  REGHANDLE v17; // rcx
  const wchar_t *v18; // rax
  __int64 v19; // rcx
  int v20; // r10d
  WCHAR *v21; // rax
  int v22; // eax
  Microsoft::Diagnostics::TelemetryAssert *v23; // rcx
  int v24; // eax
  char v25[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v27[4]; // [rsp+60h] [rbp-A0h] BYREF
  int Src[4]; // [rsp+70h] [rbp-90h] BYREF
  char v29[8]; // [rsp+80h] [rbp-80h] BYREF
  char v30[8]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v31; // [rsp+90h] [rbp-70h] BYREF
  __int64 v32[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v33; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD *v34; // [rsp+C0h] [rbp-40h]
  __int128 v35; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v36[24]; // [rsp+D8h] [rbp-28h] BYREF
  int v37[4]; // [rsp+F0h] [rbp-10h] BYREF
  signed __int64 v38[139]; // [rsp+100h] [rbp+0h] BYREF
  int v39[4]; // [rsp+558h] [rbp+458h] BYREF
  int v40; // [rsp+570h] [rbp+470h]
  WCHAR Filename[264]; // [rsp+590h] [rbp+490h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7E8h] [rbp+6E8h]

  v31 = a2;
  *(_DWORD *)v30 = a4;
  v34 = a6;
  v33 = *(_OWORD *)&off_180387C18;
  result = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v33);
  if ( result )
  {
    if ( (unsigned int)dword_180466348 > 4 )
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
               (__int64)&dword_180466348,
               byte_18040F96E);
    return result;
  }
  *(_QWORD *)&v33 = this;
  std::_Mutex_base::lock(this);
  BYTE8(v33) = 1;
  v9 = *(_QWORD *)std::map<unsigned __int64,Microsoft::Diagnostics::TriggeredAssert>::_Try_emplace<unsigned __int64 const &,>(
                    (char *)this + 32,
                    v36,
                    &v31);
  *(_QWORD *)(v9 + 40) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  ++*(_DWORD *)(v9 + 48);
  if ( *(WORD *)((char *)&_ImageBase.e_lfarlc + _ImageBase.e_lfanew) == 267
    || *(WORD *)((char *)&_ImageBase.e_lfarlc + _ImageBase.e_lfanew) == 523 )
  {
    v10 = *(_DWORD *)((char *)&_ImageBase.e_cparhdr + _ImageBase.e_lfanew);
    v11 = *(_DWORD *)&byte_180000040[_ImageBase.e_lfanew + 16];
  }
  else
  {
    v10 = 0;
    v11 = 0;
  }
  ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
  if ( ModuleFileNameW )
  {
    v15 = ModuleFileNameW - 1;
    for ( i = ModuleFileNameW - 1; i; --i )
    {
      if ( Filename[i] == 92 )
      {
        v15 = i;
        break;
      }
    }
    *(_DWORD *)v29 = 0;
    if ( v15 != 259 )
    {
      memmove_0(Filename, &Filename[v15 + 1], 259 - v15);
      v14 = 1;
      v13 = &_ImageBase;
      if ( v31 >= (unsigned __int64)&_ImageBase && v11 && v31 <= (unsigned __int64)&_ImageBase + v11 )
        *(_DWORD *)v29 = v31 - (unsigned int)&_ImageBase;
      goto LABEL_11;
    }
  }
  else
  {
    *(_DWORD *)v29 = 0;
  }
  v14 = 0;
LABEL_11:
  if ( *(_DWORD *)(v9 + 48) > 1u )
    return _Mtx_unlock(this);
  v25[0] = 0;
  if ( a5
    && v14
    && !(unsigned int)TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_1804663F0, 0LL) )
  {
    v25[0] = dword_1804663F0 != 0;
    v17 = qword_180466410;
    dword_1804663F0 = 0;
    qword_180466410 = 0LL;
    EventUnregister(v17);
  }
  v18 = L"AssertWithArgs";
  if ( !a3 )
    v18 = L"Assert";
  *(_QWORD *)Src = v18;
  v19 = -1LL;
  do
    ++v19;
  while ( v18[v19] );
  *(_QWORD *)&Src[2] = v19;
  *(_OWORD *)v26 = *(_OWORD *)Src;
  LOBYTE(v13) = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeTelemetryAssertEvent(v37, v26, 0x1000000LL, v13, 0);
  Src[0] = 2;
  v26[0] = (__int64)L"assertVersion";
  v26[1] = 13LL;
  v32[0] = (__int64)L"assertVersion";
  v32[1] = 13LL;
  *(_OWORD *)v27 = *(_OWORD *)v39;
  JsonBuilder::AddValue(v38, &v35, 0, (__int64)v27, (char **)v32, 0xF7u, 4u, (char *)Src);
  *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
  if ( *(_QWORD *)Src && v40 != v20 )
  {
    *(_OWORD *)v27 = *(_OWORD *)v26;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v37,
      &v35,
      (__int64)v39,
      (__m128i *)v27,
      Src);
  }
  v26[0] = (__int64)L"rva";
  v26[1] = 3LL;
  *(_OWORD *)v27 = *(_OWORD *)v26;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v37,
    (__int128 *)v39,
    (__m128i *)v27,
    v29);
  Src[0] = v14 != 0 ? v10 : 0;
  v26[0] = (__int64)L"timestamp";
  v26[1] = 9LL;
  *(_OWORD *)v27 = *(_OWORD *)v26;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v37,
    (__int128 *)v39,
    (__m128i *)v27,
    (char *)Src);
  Src[0] = v14 != 0 ? v11 : 0;
  v26[0] = (__int64)L"imageSize";
  v26[1] = 9LL;
  *(_OWORD *)v27 = *(_OWORD *)v26;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v37,
    (__int128 *)v39,
    (__m128i *)v27,
    (char *)Src);
  v21 = Filename;
  if ( !v14 )
    v21 = (WCHAR *)L"<unknown>";
  *(_QWORD *)Src = v21;
  v26[0] = (__int64)L"imageName";
  v26[1] = 9LL;
  *(_OWORD *)v27 = *(_OWORD *)v26;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>(
    (__int64)v37,
    (__int64)v39,
    (__m128i *)v27,
    (char **)Src);
  v26[0] = (__int64)L"lastUpload";
  v26[1] = 10LL;
  *(_OWORD *)v27 = *(_OWORD *)v26;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (int)v37,
    (__int64)v39,
    (__m128i *)v27,
    (void *)(v9 + 40));
  v26[0] = (__int64)L"count";
  v26[1] = 5LL;
  *(_OWORD *)v27 = *(_OWORD *)v26;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v37,
    (__int128 *)v39,
    (__m128i *)v27,
    (char *)(v9 + 48));
  v26[0] = (__int64)L"totalHits";
  v26[1] = 9LL;
  *(_OWORD *)v27 = *(_OWORD *)v26;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v37,
    (__int128 *)v39,
    (__m128i *)v27,
    (char *)(v9 + 48));
  v26[0] = (__int64)L"isDumpEnabled";
  v26[1] = 13LL;
  *(_OWORD *)v27 = *(_OWORD *)v26;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v37, v39, (__m128i *)v27, v25);
  Src[0] = 0;
  v32[0] = (__int64)L"IRQL";
  v32[1] = 4LL;
  v26[0] = (__int64)L"IRQL";
  v26[1] = 4LL;
  *(_OWORD *)v27 = *(_OWORD *)v39;
  JsonBuilder::AddValue(v38, &v35, 0, (__int64)v27, (char **)v26, 0xF7u, 4u, (char *)Src);
  *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
  if ( *(_QWORD *)Src && v40 )
  {
    *(_OWORD *)v27 = *(_OWORD *)v32;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v37,
      &v35,
      (__int64)v39,
      (__m128i *)v27,
      Src);
  }
  v26[0] = (__int64)L"message";
  v26[1] = 7LL;
  *(_OWORD *)v27 = *v34;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField((__int64)v37, (__int64)v39, (__m128i *)v26, v27);
  if ( a3 )
  {
    v26[0] = (__int64)L"BucketArgument";
    v26[1] = 14LL;
    *(_OWORD *)v27 = *(_OWORD *)v26;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v37,
      (__int128 *)v39,
      (__m128i *)v27,
      v30);
  }
  *(_OWORD *)v27 = 0LL;
  Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
    v30,
    (unsigned __int64)v27);
  v22 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v37);
  v23 = retaddr;
  if ( v22 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x9B,
      (int)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
      (const char *)(unsigned int)v22);
  if ( v25[0] )
  {
    v24 = Microsoft::Diagnostics::TelemetryAssert::CollectDump(v23);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9F,
        (int)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
        (const char *)(unsigned int)v24);
  }
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v37);
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v33);
}
