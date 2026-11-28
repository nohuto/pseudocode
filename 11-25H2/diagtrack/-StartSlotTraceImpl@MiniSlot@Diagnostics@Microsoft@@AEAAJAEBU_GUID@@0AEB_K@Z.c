/*
 * XREFs of ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800D5B64
 * Callers:
 *     ?StartSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1800D5860 (-StartSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@.c)
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001BA84 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3D8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x1800CDB98 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800D7130 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@1@AEBU_GUID@@@Z @ 0x1800D71C0 (--$find@X@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@D_ea_1800D71C0.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x180191A94 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180198BF0 (-IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1802B4354 (-GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTrace.c)
 *     ?WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B4B64 (-WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::StartSlotTraceImpl(
        Microsoft::Diagnostics::MiniSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4)
{
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 i; // rcx
  __int64 result; // rax
  const char *v11; // r9
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int v14; // ebx
  __int64 *ValidRandomWeightedMiniTrace; // rax
  int started; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  unsigned int v20; // ebx
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v22; // rdx
  int v23; // eax
  unsigned int v24; // ebx
  std::_Ref_count_base *v25[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v26[8]; // [rsp+40h] [rbp-28h] BYREF
  std::_Ref_count_base *v27; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  const struct _GUID *v29; // [rsp+80h] [rbp+18h] BYREF

  v29 = a3;
  v7 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v7 )
    v7 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  try
  {
    if ( v7 )
    {
      v8 = *((_QWORD *)this + 3);
      std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::find<void>(
        (char *)this + 72,
        &v29);
      if ( v29 != *((const struct _GUID **)this + 10) )
      {
        for ( i = *(_QWORD *)&v29[2].Data1; i != *(_QWORD *)v29[2].Data4; i += 16LL )
        {
          if ( !v8 || *(_QWORD *)(*(_QWORD *)i + 24LL) == v8 )
            return wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (void *)0x6C,
                     (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                     (const char *)0xB7);
        }
      }
      v12 = *(_QWORD *)this;
      v29 = 0LL;
      (*(void (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, GUID *, GUID *, const struct _GUID **))(v12 + 32))(
        this,
        &GUID_NULL,
        &GUID_NULL,
        &v29);
    }
    if ( !*((_QWORD *)this + 11) )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x76,
               (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
               (const char *)0xE8);
    if ( !Microsoft::Diagnostics::MiniSlot::IsMiniPermitted(this) )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x7C,
               (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
               (const char *)5);
    *(_OWORD *)v25 = 0LL;
    v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v13 && *a4 )
    {
      if ( !(unsigned __int8)Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                               (_DWORD)this,
                               (_DWORD)a2,
                               (_DWORD)a4,
                               (unsigned int)v25,
                               0) )
      {
        v14 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x85,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                (const char *)0x139F);
        if ( v25[1] )
          std::_Ref_count_base::_Decref(v25[1]);
        return v14;
      }
    }
    else
    {
      ValidRandomWeightedMiniTrace = (__int64 *)Microsoft::Diagnostics::MiniSlot::GetValidRandomWeightedMiniTrace(
                                                  this,
                                                  v26);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v25,
        ValidRandomWeightedMiniTrace);
      if ( v27 )
        std::_Ref_count_base::_Decref(v27);
    }
    if ( v25[0] )
    {
      LOWORD(v29) = 0;
      BYTE2(v29) = 0;
      started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                  this,
                  (struct _GUID *)((char *)v25[0] + 40),
                  (char **)v25,
                  (char *)&v29);
      v20 = started;
      if ( started >= 0 )
      {
        TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v17,
                         v18,
                         v19);
        LOBYTE(v22) = *((_BYTE *)this + 360);
        Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(TraceManager, v22, *((unsigned int *)v25[0] + 8));
        v23 = Microsoft::Diagnostics::MiniSlot::WriteWerTraceKeys(this);
        v24 = v23;
        if ( v23 >= 0 )
        {
          if ( v25[1] )
            std::_Ref_count_base::_Decref(v25[1]);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9A,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
            (const char *)(unsigned int)v23);
          if ( v25[1] )
            std::_Ref_count_base::_Decref(v25[1]);
          result = v24;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x95,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)(unsigned int)started);
        if ( v25[1] )
          std::_Ref_count_base::_Decref(v25[1]);
        result = v20;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x93,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)0x87C52003LL);
      if ( v25[1] )
        std::_Ref_count_base::_Decref(v25[1]);
      result = 2277842947LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v29) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x9E,
                     (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                     v11);
    return (unsigned int)v29;
  }
  return result;
}
