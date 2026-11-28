/*
 * XREFs of ?SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4KPEAW4EventStatus@23@PEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180181E58
 * Callers:
 *     ?QueryEventCompliance@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@KPEANPEA_K@Z @ 0x1802911A0 (-QueryEventCompliance@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRA.c)
 *     UtcApi_SendTraceLogging @ 0x180300CC0 (UtcApi_SendTraceLogging.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x18003CCDC (-SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ.c)
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x18003EAC4 (--0UtcJsonEtwReader@@QEAA@XZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800600D8 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?GetCallerProcessKey@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_K@Z @ 0x1801821E4 (-GetCallerProcessKey@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     atexit @ 0x1801FE998 (atexit.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     _Init_thread_footer @ 0x180201AAC (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180201B14 (_Init_thread_header.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManagerBase::SendTraceLogging(
        __int64 a1,
        void *a2,
        __int128 *a3,
        __int16 a4,
        __int64 a5,
        __int16 a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9,
        __int64 *a10,
        __int128 *a11,
        __int64 a12,
        unsigned int a13,
        __int64 a14,
        __int64 a15)
{
  Microsoft::Diagnostics::ApiServer *v17; // rcx
  int CallerProcessKey; // eax
  __int16 v19; // ax
  unsigned int v21; // ebx
  __int64 v22; // rdx
  unsigned __int64 v24; // [rsp+28h] [rbp-D8h] BYREF
  __int128 *v25; // [rsp+30h] [rbp-D0h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+38h] [rbp-C8h]
  __int64 v27; // [rsp+40h] [rbp-C0h]
  __int64 v28; // [rsp+48h] [rbp-B8h]
  __int16 v29; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+52h] [rbp-AEh]
  __int16 v31; // [rsp+56h] [rbp-AAh]
  void *v32; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v33; // [rsp+60h] [rbp-A0h]
  _BYTE *v34; // [rsp+68h] [rbp-98h]
  int v35[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v36; // [rsp+78h] [rbp-88h]
  __int64 v37; // [rsp+80h] [rbp-80h]
  _BYTE v38[4]; // [rsp+90h] [rbp-70h] BYREF
  __int16 v39; // [rsp+94h] [rbp-6Ch]
  _FILETIME v40; // [rsp+A0h] [rbp-60h]
  __int128 v41; // [rsp+A8h] [rbp-58h]
  char v42; // [rsp+BBh] [rbp-45h]
  char v43; // [rsp+BCh] [rbp-44h]
  char v44; // [rsp+BDh] [rbp-43h]
  __int64 v45; // [rsp+C0h] [rbp-40h]
  __int128 v46; // [rsp+D0h] [rbp-30h]
  __int16 v47; // [rsp+E4h] [rbp-1Ch]
  __int16 v48; // [rsp+E6h] [rbp-1Ah]
  _BYTE *v49; // [rsp+E8h] [rbp-18h]
  __int64 v50; // [rsp+F0h] [rbp-10h]
  _BYTE v51[2]; // [rsp+100h] [rbp+0h] BYREF
  __int16 v52; // [rsp+102h] [rbp+2h]
  __int16 v53; // [rsp+106h] [rbp+6h]
  __int64 v54; // [rsp+108h] [rbp+8h]
  __int16 v55; // [rsp+112h] [rbp+12h]
  __int16 v56; // [rsp+116h] [rbp+16h]
  __int64 v57; // [rsp+118h] [rbp+18h]
  __int16 v58; // [rsp+122h] [rbp+22h]
  __int16 v59; // [rsp+126h] [rbp+26h]
  unsigned __int64 *v60; // [rsp+128h] [rbp+28h]
  __int16 v61; // [rsp+132h] [rbp+32h]
  __int16 v62; // [rsp+136h] [rbp+36h]
  __int64 v63; // [rsp+138h] [rbp+38h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v25 = a3;
  v27 = a14;
  v28 = a15;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v17 = (Microsoft::Diagnostics::ApiServer *)((a13 >> 1) & 1);
  if ( (_DWORD)v17 == (a13 & 1) )
  {
    v21 = -2147023892;
    v22 = 63LL;
  }
  else if ( a8 > 0x100000 )
  {
    v21 = -2147024362;
    v22 = 70LL;
  }
  else
  {
    v24 = (unsigned __int64)MEMORY[0x7FFE02C4] << 48;
    CallerProcessKey = Microsoft::Diagnostics::ApiServer::GetCallerProcessKey(v17, a2, &v24);
    if ( CallerProcessKey < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x49,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanagerbase.cpp",
        (const char *)(unsigned int)CallerProcessKey);
    memset_0(v38, 0, 0x70uLL);
    v39 = 32 * (!(a13 & 1) + 1);
    v45 = *a10;
    v43 = *((_BYTE *)a10 + 8);
    v44 = *((_BYTE *)a10 + 9);
    v42 = *((_BYTE *)a10 + 10);
    v41 = *v25;
    if ( a11 )
      v46 = *a11;
    memset_0(v51, 0, 0x40uLL);
    v52 = 11;
    v54 = a7;
    v53 = a6;
    v55 = 12;
    v57 = a5;
    v56 = a4;
    v19 = 3;
    v58 = 13;
    v60 = &v24;
    v59 = 8;
    if ( a12 )
    {
      v19 = 4;
      v61 = 1;
      v63 = a12;
      v62 = 16;
    }
    v47 = v19;
    v49 = v51;
    v50 = a9;
    v48 = a8;
    if ( a8 > 0xFFFF )
      v48 = 0;
    if ( dword_18048BFA8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 16LL) )
    {
      Init_thread_header(&dword_18048BFA8);
      if ( dword_18048BFA8 == -1 )
      {
        UtcJsonEtwReader::UtcJsonEtwReader((UtcJsonEtwReader *)&unk_18048BFB0);
        atexit(Microsoft::Diagnostics::UtcApiManagerBase::SendTraceLogging_::_2_::_dynamic_atexit_destructor_for__rpcReader__);
        Init_thread_footer(&dword_18048BFA8);
      }
    }
    v29 = 2;
    v30 = 0;
    v31 = 0;
    v32 = &unk_18048BFB0;
    v33 = CurrentThreadCycleTime;
    v34 = v38;
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v35, 0);
    v35[1] = a8;
    v36 = v27;
    v37 = v28;
    if ( std::_Atomic_storage<bool,1>::load((__int64)&qword_180488482 + 4) )
    {
      if ( std::_Atomic_storage<bool,1>::load((__int64)&byte_180487BA8) )
      {
        v40 = Microsoft::Diagnostics::LifetimeManager::SnapCurrentTimeAsEventTimeStamp((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        (*(void (__fastcall **)(__int64, __int16 *))(*(_QWORD *)a1 + 720LL))(a1, &v29);
        return 0LL;
      }
      v21 = -2147024875;
      v22 = 143LL;
    }
    else
    {
      v21 = -2147024875;
      v22 = 140LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanagerbase.cpp",
    (const char *)v21);
  return v21;
}
