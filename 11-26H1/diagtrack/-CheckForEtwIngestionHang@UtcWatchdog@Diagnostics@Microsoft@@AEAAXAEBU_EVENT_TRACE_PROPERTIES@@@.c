/*
 * XREFs of ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180263948
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004E49C (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@@Z @ 0x1800375BC (-AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vtimed_mutex@st.c)
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180116524 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x180118808 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z @ 0x18011D82C (-load@-$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z.c)
 *     ?QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180132250 (-QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$SafeUnsignedSubtract@_K@Math@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180161F98 (--$SafeUnsignedSubtract@_K@Math@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801671F4 (-CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z @ 0x18016BC40 (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z.c)
 *     ?LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ @ 0x1801A3660 (-LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$verify_bool@_N$0A@@wil@@YA_N_N@Z @ 0x1801F9914 (--$verify_bool@_N$0A@@wil@@YA_N_N@Z.c)
 *     ?GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ @ 0x1801F994C (-GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ.c)
 *     ??0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z @ 0x1801FC630 (--0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z @ 0x180261FF0 (--0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang_::_2_::_lambda_1_::operator() @ 0x180262BE0 (_Microsoft--Diagnostics--UtcWatchdog--CheckForEtwIngestionHang_--_2_--_lambda_1_--operator().c)
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x180266A3C (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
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
  char v6; // [rsp+30h] [rbp-658h]
  char v7; // [rsp+38h] [rbp-650h]
  unsigned __int64 v8; // [rsp+48h] [rbp-640h] BYREF
  unsigned __int64 v9; // [rsp+50h] [rbp-638h]
  __int16 v10; // [rsp+58h] [rbp-630h] BYREF
  void *v11; // [rsp+60h] [rbp-628h]
  ULONGLONG UbiTimeMillis; // [rsp+68h] [rbp-620h]
  __int64 v13; // [rsp+70h] [rbp-618h] BYREF
  __int64 v14; // [rsp+78h] [rbp-610h] BYREF
  unsigned __int64 v15; // [rsp+80h] [rbp-608h]
  unsigned __int64 v16; // [rsp+88h] [rbp-600h]
  int v17[4]; // [rsp+90h] [rbp-5F8h] BYREF
  char *v18; // [rsp+A0h] [rbp-5E8h]
  char *v19; // [rsp+A8h] [rbp-5E0h]
  unsigned __int64 v20; // [rsp+B0h] [rbp-5D8h]
  char *v21; // [rsp+B8h] [rbp-5D0h]
  char *v22; // [rsp+C0h] [rbp-5C8h]
  char *v23; // [rsp+C8h] [rbp-5C0h]
  ULONGLONG v24; // [rsp+D0h] [rbp-5B8h]
  struct Microsoft::Diagnostics::LifetimeManager *v25; // [rsp+D8h] [rbp-5B0h]
  char *v26; // [rsp+E0h] [rbp-5A8h]
  char *v27; // [rsp+E8h] [rbp-5A0h]
  __int16 *v28; // [rsp+F0h] [rbp-598h]
  struct Microsoft::Diagnostics::BlackBox *BlackBox; // [rsp+F8h] [rbp-590h]
  char *v30; // [rsp+100h] [rbp-588h]
  ULONGLONG v31; // [rsp+108h] [rbp-580h]
  char *v32; // [rsp+110h] [rbp-578h]
  char *v33; // [rsp+118h] [rbp-570h]
  wil::details::in1diag3 *v34; // [rsp+120h] [rbp-568h]
  _BYTE v35[16]; // [rsp+128h] [rbp-560h] BYREF
  _QWORD v36[8]; // [rsp+138h] [rbp-550h] BYREF
  _BYTE v37[40]; // [rsp+178h] [rbp-510h] BYREF
  _CONTEXT ContextRecord; // [rsp+1A0h] [rbp-4E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+688h] [rbp+0h]

  UbiTimeMillis = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
  v18 = (char *)this + 280;
  v15 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 280);
  if ( v15 )
    v16 = Microsoft::Diagnostics::Utils::Math::SafeUnsignedSubtract<unsigned __int64>(UbiTimeMillis, v15);
  else
    v16 = 0LL;
  v20 = v16;
  v19 = (char *)this + 188;
  if ( v16 > (unsigned int)std::_Atomic_storage<unsigned long,4>::load((unsigned int *)this + 47) )
  {
    v36[4] = GetTickCount64();
    v21 = (char *)this + 240;
    v9 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 240);
    v22 = (char *)this + 248;
    v8 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 248);
    v23 = (char *)this + 256;
    v36[5] = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 256);
    v24 = UbiTimeMillis - v8;
    if ( UbiTimeMillis - v8 >= 0x2BF20 )
    {
      v25 = Microsoft::Diagnostics::Global::LifetimeManager();
      AuthorizationInfo = Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)v25, v17, 0);
      if ( Microsoft::Diagnostics::AuthorizationInfo::CanCollectAnyTelemetry((Microsoft::Diagnostics::AuthorizationInfo *)AuthorizationInfo)
        && v9 < v8 )
      {
        v26 = (char *)this + 272;
        v13 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 272);
        v27 = (char *)this + 264;
        v14 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 264);
        v36[0] = &v13;
        v36[1] = &v8;
        v36[2] = &v14;
        v36[3] = this;
        v11 = (void *)Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang_::_2_::_lambda_1_::operator()((__int64)v36);
        v3 = Microsoft::Diagnostics::Global::LifetimeManager();
        BlackBox = Microsoft::Diagnostics::LifetimeManager::GetBlackBox(v3);
        v28 = &v10;
        v4 = Microsoft::Diagnostics::BBTrace::BBTrace(&v10, 10);
        Microsoft::Diagnostics::BlackBox::LogEvent((__int64)BlackBox, *v4, 1, 0LL, 0LL);
        Microsoft::Diagnostics::ThreadProgressMonitor::ThreadProgressMonitor(
          (Microsoft::Diagnostics::ThreadProgressMonitor *)v37,
          v11);
        Sleep(0x2BF20u);
        v30 = (char *)this + 240;
        v9 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 240);
        if ( v9 < v8 )
        {
          v31 = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
          v36[6] = GetTickCount64();
          v36[7] = v31 - v9;
          v32 = (char *)this + 272;
          v13 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 272);
          v33 = (char *)this + 264;
          v14 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 264);
          v11 = (void *)Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang_::_2_::_lambda_1_::operator()((__int64)v36);
          v17[1] = a2->EventsLost - *((_DWORD *)this + 96);
          v17[2] = a2->RealTimeBuffersLost - *((_DWORD *)this + 99);
          std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)v35, (__int64)this + 416);
          v6 = Microsoft::Diagnostics::UtcWatchdog::AcquireTimeoutsMutex((__int64)this, (__int64)v35) == 0;
          v7 = wil::verify_bool<bool,0>(v6);
          v34 = retaddr;
          if ( v7 )
            wil::details::in1diag3::_FailFast_Unexpected(
              v34,
              (void *)0x353,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
              v5);
          RtlCaptureContext(&ContextRecord);
          Microsoft::Diagnostics::UtcWatchdog::ReportHangHelper(
            this,
            v11,
            &ContextRecord,
            (struct Microsoft::Diagnostics::ThreadProgressMonitor *)v37);
          std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)v35);
        }
      }
    }
  }
}
