/*
 * XREFs of ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x18021A878
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801429D0 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x180017880 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x18001FF74 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@@Z @ 0x180038B4C (-AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vtimed_mutex@st.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800EBBC0 (-QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$SafeUnsignedSubtract@_K@Math@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180120704 (--$SafeUnsignedSubtract@_K@Math@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180122C9C (-CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x180126604 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z @ 0x180126630 (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z.c)
 *     ?LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ @ 0x1801592B4 (-LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z @ 0x180199D94 (--0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z.c)
 *     ?GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ @ 0x180199E2C (-GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z @ 0x1801D4E70 (-load@-$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z.c)
 *     ??0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z @ 0x180218DB0 (--0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang_::_2_::_lambda_1_::operator() @ 0x180219B10 (_Microsoft--Diagnostics--UtcWatchdog--CheckForEtwIngestionHang_--_2_--_lambda_1_--operator().c)
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x18021D758 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang(
        Microsoft::Diagnostics::UtcWatchdog *this,
        const struct _EVENT_TRACE_PROPERTIES *a2)
{
  int *AuthorizationInfo; // rax
  Microsoft::Diagnostics::LifetimeManager *v3; // rax
  __int16 *v4; // rax
  const char *v5; // r9
  bool v6; // [rsp+30h] [rbp-648h]
  unsigned __int64 v7; // [rsp+38h] [rbp-640h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp-638h]
  __int16 v9; // [rsp+48h] [rbp-630h] BYREF
  void *v10; // [rsp+50h] [rbp-628h]
  ULONGLONG UbiTimeMillis; // [rsp+58h] [rbp-620h]
  __int64 v12; // [rsp+60h] [rbp-618h] BYREF
  __int64 v13; // [rsp+68h] [rbp-610h] BYREF
  unsigned __int64 v14; // [rsp+70h] [rbp-608h]
  unsigned __int64 v15; // [rsp+78h] [rbp-600h]
  int v16[4]; // [rsp+80h] [rbp-5F8h] BYREF
  char *v17; // [rsp+90h] [rbp-5E8h]
  char *v18; // [rsp+98h] [rbp-5E0h]
  unsigned __int64 v19; // [rsp+A0h] [rbp-5D8h]
  char *v20; // [rsp+A8h] [rbp-5D0h]
  char *v21; // [rsp+B0h] [rbp-5C8h]
  char *v22; // [rsp+B8h] [rbp-5C0h]
  ULONGLONG v23; // [rsp+C0h] [rbp-5B8h]
  struct Microsoft::Diagnostics::LifetimeManager *v24; // [rsp+C8h] [rbp-5B0h]
  char *v25; // [rsp+D0h] [rbp-5A8h]
  char *v26; // [rsp+D8h] [rbp-5A0h]
  __int16 *v27; // [rsp+E0h] [rbp-598h]
  struct Microsoft::Diagnostics::BlackBox *BlackBox; // [rsp+E8h] [rbp-590h]
  char *v29; // [rsp+F0h] [rbp-588h]
  ULONGLONG v30; // [rsp+F8h] [rbp-580h]
  char *v31; // [rsp+100h] [rbp-578h]
  char *v32; // [rsp+108h] [rbp-570h]
  wil::details::in1diag3 *v33; // [rsp+110h] [rbp-568h]
  __int64 v34[2]; // [rsp+118h] [rbp-560h] BYREF
  _QWORD v35[8]; // [rsp+128h] [rbp-550h] BYREF
  _BYTE v36[40]; // [rsp+168h] [rbp-510h] BYREF
  _CONTEXT ContextRecord; // [rsp+190h] [rbp-4E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+678h] [rbp+0h]

  UbiTimeMillis = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
  v17 = (char *)this + 232;
  v14 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 232);
  if ( v14 )
    v15 = Microsoft::Diagnostics::Utils::Math::SafeUnsignedSubtract<unsigned __int64>(UbiTimeMillis, v14);
  else
    v15 = 0LL;
  v19 = v15;
  v18 = (char *)this + 140;
  if ( v15 > (unsigned int)std::_Atomic_storage<unsigned long,4>::load((unsigned int *)this + 35) )
  {
    v35[4] = GetTickCount64();
    v20 = (char *)this + 192;
    v8 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 192);
    v21 = (char *)this + 200;
    v7 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 200);
    v22 = (char *)this + 208;
    v35[5] = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 208);
    v23 = UbiTimeMillis - v7;
    if ( UbiTimeMillis - v7 >= 0x2BF20 )
    {
      v24 = Microsoft::Diagnostics::Global::LifetimeManager();
      AuthorizationInfo = Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)v24, v16, 0);
      if ( Microsoft::Diagnostics::AuthorizationInfo::CanCollectAnyTelemetry((Microsoft::Diagnostics::AuthorizationInfo *)AuthorizationInfo)
        && v8 < v7 )
      {
        v25 = (char *)this + 224;
        v12 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 224);
        v26 = (char *)this + 216;
        v13 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 216);
        v35[0] = &v12;
        v35[1] = &v7;
        v35[2] = &v13;
        v35[3] = this;
        v10 = (void *)Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang_::_2_::_lambda_1_::operator()((__int64)v35);
        v3 = Microsoft::Diagnostics::Global::LifetimeManager();
        BlackBox = Microsoft::Diagnostics::LifetimeManager::GetBlackBox(v3);
        v27 = &v9;
        v4 = Microsoft::Diagnostics::BBTrace::BBTrace(&v9, 10);
        Microsoft::Diagnostics::BlackBox::LogEvent((__int64)BlackBox, *v4, 1, 0LL, 0LL);
        Microsoft::Diagnostics::ThreadProgressMonitor::ThreadProgressMonitor(
          (Microsoft::Diagnostics::ThreadProgressMonitor *)v36,
          v10);
        Sleep(0x2BF20u);
        v29 = (char *)this + 192;
        v8 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 192);
        if ( v8 < v7 )
        {
          v30 = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
          v35[6] = GetTickCount64();
          v35[7] = v30 - v8;
          v31 = (char *)this + 224;
          v12 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 224);
          v32 = (char *)this + 216;
          v13 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 216);
          v10 = (void *)Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang_::_2_::_lambda_1_::operator()((__int64)v35);
          v16[1] = a2->EventsLost - *((_DWORD *)this + 84);
          v16[2] = a2->RealTimeBuffersLost - *((_DWORD *)this + 87);
          std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)v34, (__int64)this + 368);
          v6 = Microsoft::Diagnostics::UtcWatchdog::AcquireTimeoutsMutex((__int64)this, v34) == 0;
          v33 = retaddr;
          if ( v6 )
            wil::details::in1diag3::_FailFast_Unexpected(
              v33,
              (void *)0x353,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
              v5);
          RtlCaptureContext(&ContextRecord);
          Microsoft::Diagnostics::UtcWatchdog::ReportHangHelper(
            this,
            v10,
            &ContextRecord,
            (struct Microsoft::Diagnostics::ThreadProgressMonitor *)v36);
          std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)v34);
        }
      }
    }
  }
}
