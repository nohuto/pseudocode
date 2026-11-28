/*
 * XREFs of ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021A098
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801429D0 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x180017880 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x18001FF74 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@@Z @ 0x180038B4C (-AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vtimed_mutex@st.c)
 *     ?QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800EBBC0 (-QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x180126604 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z @ 0x180126630 (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1801288C0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ?get@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@XZ @ 0x180131D90 (-get@-$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x180152370 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ?LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ @ 0x1801592B4 (-LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z @ 0x180199D94 (--0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z.c)
 *     ?GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ @ 0x180199E2C (-GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::emplace_unsigned_long_const_&__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_ @ 0x180218A20 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_180218A20.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___ @ 0x180218BB4 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_180218BB4.c)
 *     ??0?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180218CBC (--0-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutSpec@.c)
 *     ??0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z @ 0x180218DB0 (--0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::__Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___ @ 0x1802193D0 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_1802193D0.c)
 *     ??4?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802197B0 (--4-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutSpec@.c)
 *     std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator__ @ 0x1802199E4 (std--_Tree_iterator_std--_Tree_val_std--_Tree_simple_types_std--pair_unsigned_long_const___Micro.c)
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x18021D758 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 *     ?_Tidy@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18021F66C (-_Tidy@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutS.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::find @ 0x18021FCE8 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_18021FCE8.c)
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
  bool v20; // [rsp+30h] [rbp-218h]
  bool v21; // [rsp+31h] [rbp-217h]
  _QWORD *v22; // [rsp+60h] [rbp-1E8h] BYREF
  _QWORD *v23; // [rsp+68h] [rbp-1E0h]
  __int64 *v24; // [rsp+70h] [rbp-1D8h] BYREF
  struct _GUID v25; // [rsp+78h] [rbp-1D0h] BYREF
  __int16 v26; // [rsp+88h] [rbp-1C0h] BYREF
  __int64 v27; // [rsp+90h] [rbp-1B8h] BYREF
  struct _CONTEXT *v28; // [rsp+98h] [rbp-1B0h]
  _QWORD v29[2]; // [rsp+A0h] [rbp-1A8h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-198h] BYREF
  __int64 *v31; // [rsp+B8h] [rbp-190h]
  void *v32; // [rsp+C0h] [rbp-188h] BYREF
  __int64 *v33; // [rsp+C8h] [rbp-180h]
  _QWORD v34[2]; // [rsp+D0h] [rbp-178h] BYREF
  __int64 v35; // [rsp+E0h] [rbp-168h] BYREF
  __int64 *v36; // [rsp+E8h] [rbp-160h]
  _QWORD v37[2]; // [rsp+F0h] [rbp-158h] BYREF
  __int64 v38; // [rsp+100h] [rbp-148h]
  _QWORD *v39; // [rsp+108h] [rbp-140h]
  ULONGLONG UbiTimeMillis; // [rsp+110h] [rbp-138h]
  __int16 *v41; // [rsp+118h] [rbp-130h]
  __int64 v42; // [rsp+120h] [rbp-128h]
  struct Microsoft::Diagnostics::BlackBox *BlackBox; // [rsp+128h] [rbp-120h]
  struct _GUID *v44; // [rsp+130h] [rbp-118h]
  __int64 v45; // [rsp+138h] [rbp-110h]
  _QWORD *v46; // [rsp+140h] [rbp-108h]
  struct _GUID *v47; // [rsp+148h] [rbp-100h]
  struct _GUID *v48; // [rsp+150h] [rbp-F8h]
  char *v49; // [rsp+158h] [rbp-F0h]
  wil::details::in1diag3 *v50; // [rsp+160h] [rbp-E8h]
  __int64 *v51; // [rsp+168h] [rbp-E0h]
  __int64 v52; // [rsp+170h] [rbp-D8h]
  __int64 *v53; // [rsp+178h] [rbp-D0h]
  ULONGLONG v54; // [rsp+180h] [rbp-C8h]
  struct _GUID *v55; // [rsp+188h] [rbp-C0h]
  __int64 v56; // [rsp+190h] [rbp-B8h]
  __int64 *v57; // [rsp+198h] [rbp-B0h]
  struct Microsoft::Diagnostics::ThreadProgressMonitor *v58; // [rsp+1A0h] [rbp-A8h]
  void *v59; // [rsp+1A8h] [rbp-A0h]
  wil::details::in1diag3 *v60; // [rsp+1B0h] [rbp-98h]
  _QWORD *v61; // [rsp+1B8h] [rbp-90h]
  __int64 v62[2]; // [rsp+1C0h] [rbp-88h] BYREF
  __int64 v63[5]; // [rsp+1D0h] [rbp-78h] BYREF
  _BYTE v64[8]; // [rsp+1F8h] [rbp-50h] BYREF
  void *v65; // [rsp+200h] [rbp-48h] BYREF
  _BYTE v66[40]; // [rsp+208h] [rbp-40h] BYREF
  _BYTE v67[24]; // [rsp+230h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  UbiTimeMillis = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
  v63[4] = GetTickCount64();
  std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___(&v25);
  std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)v62, (__int64)this + 368);
  v20 = Microsoft::Diagnostics::UtcWatchdog::AcquireTimeoutsMutex((__int64)this, v62) == 0;
  v60 = retaddr;
  if ( v20 )
    wil::details::in1diag3::_FailFast_Unexpected(
      v60,
      (void *)0x1E5,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      v2);
  v36 = (__int64 *)((char *)this + 480);
  v61 = (_QWORD *)**((_QWORD **)this + 60);
  v22 = v61;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v22, 0LL, v1);
  v38 = *v36;
  v29[0] = v38;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v29, 0LL, v3);
  while ( v22 != (_QWORD *)v29[0] )
  {
    v39 = v22 + 2;
    v23 = v22 + 2;
    if ( UbiTimeMillis >= v22[159] )
    {
      v4 = Microsoft::Diagnostics::Global::LifetimeManager();
      BlackBox = Microsoft::Diagnostics::LifetimeManager::GetBlackBox(v4);
      v42 = *((unsigned int *)v23 + 308);
      v41 = &v26;
      v5 = Microsoft::Diagnostics::BBTrace::BBTrace(&v26, 10);
      Microsoft::Diagnostics::BlackBox::LogEvent((__int64)BlackBox, *v5, 0, v42, 0LL);
      v46 = (_QWORD *)std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::find(
                        &v25,
                        v64,
                        v23 + 154);
      v31 = (__int64 *)v63[2];
      v44 = &v25;
      v29[1] = &v25;
      v45 = *(_QWORD *)&v25.Data1;
      v30 = *(_QWORD *)&v25.Data1;
      Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v30, &v25, v6);
      v31 = &v30;
      if ( *v46 == v30 )
      {
        v32 = OpenThread(0x1FFFFFu, 0, *((_DWORD *)v23 + 308));
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
          &v65,
          &v32);
        Microsoft::Diagnostics::ThreadProgressMonitor::ThreadProgressMonitor(
          (Microsoft::Diagnostics::ThreadProgressMonitor *)v66,
          v32);
        std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::emplace_unsigned_long_const____Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_(
          (__int64 *)&v25,
          (__int64)v67,
          (_DWORD *)v23 + 308,
          &v65);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v65);
      }
    }
    v22 = (_QWORD *)*v22;
  }
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)v62);
  v47 = &v25;
  v48 = &v25;
  if ( *(_QWORD *)v25.Data4 )
  {
    v49 = (char *)this + 148;
    v9 = std::_Atomic_storage<unsigned long,4>::load((unsigned int *)this + 37);
    Sleep(v9);
    v54 = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
    v63[3] = GetTickCount64();
    std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>(v37);
    std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)v63, (__int64)this + 368);
    v21 = Microsoft::Diagnostics::UtcWatchdog::AcquireTimeoutsMutex((__int64)this, v63) == 0;
    v50 = retaddr;
    if ( v21 )
      wil::details::in1diag3::_FailFast_Unexpected(
        v50,
        (void *)0x203,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        v11);
    std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::operator=(v37, (_QWORD *)this + 60, v10);
    std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)v63);
    v33 = v37;
    v51 = *(__int64 **)v37[0];
    v24 = v51;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v24, 0LL, v12);
    v52 = *v33;
    v34[0] = v52;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v34, 0LL, v13);
    while ( v24 != (__int64 *)v34[0] )
    {
      v53 = v24 + 2;
      v28 = (struct _CONTEXT *)(v24 + 2);
      if ( v54 >= v24[159] )
      {
        std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::find(
          &v25,
          &v27,
          &v28[1]);
        v55 = &v25;
        v34[1] = &v25;
        v56 = *(_QWORD *)&v25.Data1;
        v35 = *(_QWORD *)&v25.Data1;
        Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v35, &v25, v14);
        v57 = &v35;
        if ( v27 != v35 )
        {
          v58 = (struct Microsoft::Diagnostics::ThreadProgressMonitor *)(std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator__(&v27)
                                                                       + 16);
          v15 = std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator__(&v27);
          v59 = (void *)std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get(v15 + 8);
          Microsoft::Diagnostics::UtcWatchdog::ReportHangHelper(this, v59, v28, v58);
          std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Tidy(v37);
          std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::__Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___(
            (Microsoft::Diagnostics::MiniSlot *)&v25,
            v16,
            v17);
          return;
        }
      }
      v24 = (__int64 *)*v24;
    }
    std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Tidy(v37);
    std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::__Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___(
      (Microsoft::Diagnostics::MiniSlot *)&v25,
      v18,
      v19);
  }
  else
  {
    std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::__Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___(
      (Microsoft::Diagnostics::MiniSlot *)&v25,
      v7,
      v8);
  }
}
