/*
 * XREFs of ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180263094
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004E49C (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@@Z @ 0x1800375BC (-AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vtimed_mutex@st.c)
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180116524 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x180118808 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180132250 (-QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z @ 0x18016BC40 (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180173FD0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ?get@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@XZ @ 0x180184010 (-get@-$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x18018C070 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ?LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ @ 0x1801A3660 (-LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$verify_bool@_N$0A@@wil@@YA_N_N@Z @ 0x1801F9914 (--$verify_bool@_N$0A@@wil@@YA_N_N@Z.c)
 *     ?GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ @ 0x1801F994C (-GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ.c)
 *     ??0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z @ 0x1801FC630 (--0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::emplace_unsigned_long_const_&__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_ @ 0x180261C7C (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_180261C7C.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___ @ 0x180261DD8 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_180261DD8.c)
 *     ??0?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180261EF8 (--0-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutSpec@.c)
 *     ??0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z @ 0x180261FF0 (--0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::__Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___ @ 0x180262404 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_180262404.c)
 *     ??4?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180262860 (--4-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutSpec@.c)
 *     std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator__ @ 0x180262AB4 (std--_Tree_iterator_std--_Tree_val_std--_Tree_simple_types_std--pair_unsigned_long_const___Micro.c)
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x180266A3C (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 *     ?_Tidy@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180268A04 (-_Tidy@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutS.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::find @ 0x180269104 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_180269104.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout(Microsoft::Diagnostics::UtcWatchdog *this)
{
  const unsigned __int64 *v1; // r8
  const char *v2; // r9
  const unsigned __int64 *v3; // r8
  Microsoft::Diagnostics::LifetimeManager *v4; // rax
  __int16 *v5; // rax
  const unsigned __int64 *v6; // r8
  __int64 v7; // rdx
  const unsigned __int64 *v8; // r8
  DWORD v9; // eax
  const unsigned __int64 *v10; // r8
  const char *v11; // r9
  const unsigned __int64 *v12; // r8
  const unsigned __int64 *v13; // r8
  const unsigned __int64 *v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  const unsigned __int64 *v17; // r8
  __int64 v18; // rdx
  const unsigned __int64 *v19; // r8
  char v20; // [rsp+30h] [rbp-258h]
  char v21; // [rsp+31h] [rbp-257h]
  char v22; // [rsp+38h] [rbp-250h]
  char v23; // [rsp+48h] [rbp-240h]
  __int64 *v24; // [rsp+60h] [rbp-228h] BYREF
  BOOL v25; // [rsp+68h] [rbp-220h]
  BOOL v26; // [rsp+6Ch] [rbp-21Ch]
  BOOL v28; // [rsp+74h] [rbp-214h]
  BOOL v29; // [rsp+78h] [rbp-210h]
  BOOL v30; // [rsp+7Ch] [rbp-20Ch]
  BOOL v31; // [rsp+80h] [rbp-208h]
  BOOL v32; // [rsp+84h] [rbp-204h]
  _QWORD *v33; // [rsp+88h] [rbp-200h] BYREF
  _QWORD *v34; // [rsp+90h] [rbp-1F8h]
  struct _GUID v35; // [rsp+98h] [rbp-1F0h] BYREF
  __int16 v36; // [rsp+A8h] [rbp-1E0h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-1D8h] BYREF
  struct _CONTEXT *v38; // [rsp+B8h] [rbp-1D0h]
  __int64 *v39; // [rsp+C0h] [rbp-1C8h]
  _QWORD v40[2]; // [rsp+C8h] [rbp-1C0h] BYREF
  __int64 v41; // [rsp+D8h] [rbp-1B0h] BYREF
  void *v42; // [rsp+E0h] [rbp-1A8h] BYREF
  __int64 *v43; // [rsp+E8h] [rbp-1A0h]
  _QWORD v44[2]; // [rsp+F0h] [rbp-198h] BYREF
  __int64 v45; // [rsp+100h] [rbp-188h] BYREF
  _QWORD v46[2]; // [rsp+108h] [rbp-180h] BYREF
  __int64 v47; // [rsp+118h] [rbp-170h]
  _QWORD *v48; // [rsp+120h] [rbp-168h]
  _QWORD *v49; // [rsp+128h] [rbp-160h]
  ULONGLONG UbiTimeMillis; // [rsp+130h] [rbp-158h]
  __int16 *v51; // [rsp+138h] [rbp-150h]
  __int64 v52; // [rsp+140h] [rbp-148h]
  struct Microsoft::Diagnostics::BlackBox *BlackBox; // [rsp+148h] [rbp-140h]
  struct _GUID *v54; // [rsp+150h] [rbp-138h]
  struct _GUID *v55; // [rsp+158h] [rbp-130h]
  __int64 v56; // [rsp+160h] [rbp-128h]
  __int64 *v57; // [rsp+168h] [rbp-120h]
  _QWORD *v58; // [rsp+170h] [rbp-118h]
  __int64 *v59; // [rsp+178h] [rbp-110h]
  struct _GUID *v60; // [rsp+180h] [rbp-108h]
  struct _GUID *v61; // [rsp+188h] [rbp-100h]
  char *v62; // [rsp+190h] [rbp-F8h]
  wil::details::in1diag3 *v63; // [rsp+198h] [rbp-F0h]
  __int64 *v64; // [rsp+1A0h] [rbp-E8h]
  __int64 v65; // [rsp+1A8h] [rbp-E0h]
  __int64 *v66; // [rsp+1B0h] [rbp-D8h]
  __int64 *v67; // [rsp+1B8h] [rbp-D0h]
  ULONGLONG v68; // [rsp+1C0h] [rbp-C8h]
  struct _GUID *v69; // [rsp+1C8h] [rbp-C0h]
  struct _GUID *v70; // [rsp+1D0h] [rbp-B8h]
  __int64 v71; // [rsp+1D8h] [rbp-B0h]
  __int64 *v72; // [rsp+1E0h] [rbp-A8h]
  struct Microsoft::Diagnostics::ThreadProgressMonitor *v73; // [rsp+1E8h] [rbp-A0h]
  void *v74; // [rsp+1F0h] [rbp-98h]
  wil::details::in1diag3 *v75; // [rsp+1F8h] [rbp-90h]
  _QWORD *v76; // [rsp+200h] [rbp-88h]
  _BYTE v77[16]; // [rsp+208h] [rbp-80h] BYREF
  _BYTE v78[16]; // [rsp+218h] [rbp-70h] BYREF
  ULONGLONG v79; // [rsp+228h] [rbp-60h]
  ULONGLONG TickCount64; // [rsp+230h] [rbp-58h]
  _BYTE v81[8]; // [rsp+238h] [rbp-50h] BYREF
  void *v82; // [rsp+240h] [rbp-48h] BYREF
  _BYTE v83[40]; // [rsp+248h] [rbp-40h] BYREF
  _BYTE v84[24]; // [rsp+270h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  UbiTimeMillis = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
  TickCount64 = GetTickCount64();
  std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___(&v35);
  std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)v77, (__int64)this + 416);
  v20 = Microsoft::Diagnostics::UtcWatchdog::AcquireTimeoutsMutex((__int64)this, (__int64)v77) == 0;
  v22 = wil::verify_bool<bool,0>(v20);
  v75 = retaddr;
  if ( v22 )
    wil::details::in1diag3::_FailFast_Unexpected(
      v75,
      (void *)0x1E5,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      v2);
  v39 = (__int64 *)((char *)this + 576);
  v76 = (_QWORD *)**((_QWORD **)this + 72);
  v33 = v76;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v33, 0LL, v1);
  v47 = *v39;
  v40[0] = v47;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v40, 0LL, v3);
  while ( 1 )
  {
    v25 = v33 == (_QWORD *)v40[0];
    v26 = v33 != (_QWORD *)v40[0];
    if ( v33 == (_QWORD *)v40[0] )
      break;
    v48 = v33 + 2;
    v49 = v33 + 2;
    v34 = v33 + 2;
    if ( UbiTimeMillis >= v33[159] )
    {
      v4 = Microsoft::Diagnostics::Global::LifetimeManager();
      BlackBox = Microsoft::Diagnostics::LifetimeManager::GetBlackBox(v4);
      v52 = *((unsigned int *)v34 + 308);
      v51 = &v36;
      v5 = Microsoft::Diagnostics::BBTrace::BBTrace(&v36, 10);
      Microsoft::Diagnostics::BlackBox::LogEvent((__int64)BlackBox, *v5, 0, v52, 0LL);
      v58 = (_QWORD *)std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::find(
                        &v35,
                        v81,
                        v34 + 154);
      v54 = &v35;
      v55 = &v35;
      v40[1] = &v35;
      v56 = *(_QWORD *)&v35.Data1;
      v41 = *(_QWORD *)&v35.Data1;
      Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v41, &v35, v6);
      v57 = &v41;
      v59 = &v41;
      if ( *v58 == v41 )
      {
        v42 = OpenThread(0x1FFFFFu, 0, *((_DWORD *)v34 + 308));
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
          &v82,
          &v42);
        Microsoft::Diagnostics::ThreadProgressMonitor::ThreadProgressMonitor(
          (Microsoft::Diagnostics::ThreadProgressMonitor *)v83,
          v42);
        std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::emplace_unsigned_long_const____Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_(
          (__int64 *)&v35,
          (__int64)v84,
          (_DWORD *)v34 + 308,
          &v82);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v82);
      }
    }
    v33 = (_QWORD *)*v33;
  }
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)v77);
  v60 = &v35;
  v61 = &v35;
  v28 = *(_QWORD *)v35.Data4 == 0LL;
  if ( *(_QWORD *)v35.Data4 )
  {
    v62 = (char *)this + 196;
    v9 = std::_Atomic_storage<unsigned long,4>::load((unsigned int *)this + 49);
    Sleep(v9);
    v68 = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
    v79 = GetTickCount64();
    std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>(v46);
    std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)v78, (__int64)this + 416);
    v21 = Microsoft::Diagnostics::UtcWatchdog::AcquireTimeoutsMutex((__int64)this, (__int64)v78) == 0;
    v23 = wil::verify_bool<bool,0>(v21);
    v63 = retaddr;
    if ( v23 )
      wil::details::in1diag3::_FailFast_Unexpected(
        v63,
        (void *)0x203,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        v11);
    std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::operator=(v46, (_QWORD *)this + 72, v10);
    std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)v78);
    v43 = v46;
    v64 = *(__int64 **)v46[0];
    v24 = v64;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v24, 0LL, v12);
    v65 = *v43;
    v44[0] = v65;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v44, 0LL, v13);
    while ( 1 )
    {
      v29 = v24 == (__int64 *)v44[0];
      v30 = v24 != (__int64 *)v44[0];
      if ( v24 == (__int64 *)v44[0] )
        break;
      v66 = v24 + 2;
      v67 = v24 + 2;
      v38 = (struct _CONTEXT *)(v24 + 2);
      if ( v68 >= v24[159] )
      {
        std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::find(
          &v35,
          &v37,
          &v38[1]);
        v69 = &v35;
        v70 = &v35;
        v44[1] = &v35;
        v71 = *(_QWORD *)&v35.Data1;
        v45 = *(_QWORD *)&v35.Data1;
        Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v45, &v35, v14);
        v72 = &v45;
        v31 = v37 == v45;
        v32 = v37 != v45;
        if ( v37 != v45 )
        {
          v73 = (struct Microsoft::Diagnostics::ThreadProgressMonitor *)(std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator__(&v37)
                                                                       + 16);
          v15 = std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator__(&v37);
          v74 = (void *)std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get(v15 + 8);
          Microsoft::Diagnostics::UtcWatchdog::ReportHangHelper(this, v74, v38, v73);
          std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Tidy(v46);
          std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::__Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___(
            (Microsoft::Diagnostics::MiniSlot *)&v35,
            v16,
            v17);
          return;
        }
      }
      v24 = (__int64 *)*v24;
    }
    std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Tidy(v46);
    std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::__Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___(
      (Microsoft::Diagnostics::MiniSlot *)&v35,
      v18,
      v19);
  }
  else
  {
    std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::__Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___(
      (Microsoft::Diagnostics::MiniSlot *)&v35,
      v7,
      v8);
  }
}
