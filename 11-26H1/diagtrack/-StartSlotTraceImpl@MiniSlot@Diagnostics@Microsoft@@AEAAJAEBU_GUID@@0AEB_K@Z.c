/*
 * XREFs of ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180146CB0
 * Callers:
 *     ?StartSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1801468F0 (-StartSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@.c)
 * Callees:
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800550A4 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800DBF14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180145C84 (-GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTrace.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1801465A4 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180146674 (-WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x180147CF8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?find@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801E02EC (-find@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micros.c)
 *     ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801FBF84 (-IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::StartSlotTraceImpl(
        Microsoft::Diagnostics::MiniSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        unsigned __int64 *a4)
{
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 i; // rcx
  __int64 result; // rax
  const char *v11; // r9
  __int64 v12; // rax
  unsigned int v13; // ebx
  std::_Ref_count_base **ValidRandomWeightedMiniTrace; // rax
  std::_Ref_count_base *v15; // rcx
  std::_Ref_count_base *v16; // rdx
  std::_Ref_count_base *v17; // rcx
  int started; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  unsigned int v22; // ebx
  Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  int v24; // eax
  unsigned int v25; // ebx
  std::_Ref_count_base *v26[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v27; // [rsp+40h] [rbp-28h] BYREF
  std::_Ref_count_base *v28; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  const struct _GUID *v30; // [rsp+80h] [rbp+18h] BYREF

  v30 = a3;
  v7 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v7 )
    v7 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  try
  {
    if ( v7 )
    {
      v8 = *((_QWORD *)this + 3);
      std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::find(
        (char *)this + 72,
        &v30,
        (char *)this + 8);
      if ( v30 != *((const struct _GUID **)this + 10) )
      {
        for ( i = *(_QWORD *)&v30[2].Data1; i != *(_QWORD *)v30[2].Data4; i += 16LL )
        {
          if ( !v8 || *(_QWORD *)(*(_QWORD *)i + 24LL) == v8 )
            return wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (void *)0x65,
                     (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                     (const char *)0xB7);
        }
      }
      v30 = 0LL;
      (*(void (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, GUID *, GUID *, const struct _GUID **))(*(_QWORD *)this + 32LL))(
        this,
        &GUID_NULL,
        &GUID_NULL,
        &v30);
    }
    if ( !*((_QWORD *)this + 11) )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x6F,
               (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
               (const char *)0xE8);
    if ( !Microsoft::Diagnostics::MiniSlot::IsMiniPermitted(this) )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x75,
               (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
               (const char *)5);
    *(_OWORD *)v26 = 0LL;
    v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v12 && *a4 )
    {
      if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)a2, a4, v26, 0) )
      {
        v13 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x7E,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                (const char *)0x139F);
        if ( v26[1] )
          std::_Ref_count_base::_Decref(v26[1]);
        return v13;
      }
    }
    else
    {
      ValidRandomWeightedMiniTrace = (std::_Ref_count_base **)Microsoft::Diagnostics::MiniSlot::GetValidRandomWeightedMiniTrace(
                                                                this,
                                                                &v27);
      v15 = *ValidRandomWeightedMiniTrace;
      v16 = ValidRandomWeightedMiniTrace[1];
      *ValidRandomWeightedMiniTrace = 0LL;
      ValidRandomWeightedMiniTrace[1] = 0LL;
      v26[0] = v15;
      v17 = v26[1];
      v26[1] = v16;
      if ( v17 )
        std::_Ref_count_base::_Decref(v17);
      if ( v28 )
        std::_Ref_count_base::_Decref(v28);
    }
    if ( v26[0] )
    {
      LOWORD(v30) = 0;
      BYTE2(v30) = 0;
      started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(this, (struct _GUID *)((char *)v26[0] + 40));
      v22 = started;
      if ( started >= 0 )
      {
        TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v19,
                         v20,
                         v21);
        Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
          TraceManager,
          *((_BYTE *)this + 360),
          *((_DWORD *)v26[0] + 8));
        v24 = Microsoft::Diagnostics::MiniSlot::WriteWerTraceKeys(this);
        v25 = v24;
        if ( v24 >= 0 )
        {
          if ( v26[1] )
            std::_Ref_count_base::_Decref(v26[1]);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x93,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
            (const char *)(unsigned int)v24);
          if ( v26[1] )
            std::_Ref_count_base::_Decref(v26[1]);
          result = v25;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8E,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)(unsigned int)started);
        if ( v26[1] )
          std::_Ref_count_base::_Decref(v26[1]);
        result = v22;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8C,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)0x87C52003LL);
      if ( v26[1] )
        std::_Ref_count_base::_Decref(v26[1]);
      result = 2277842947LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v30) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x97,
                     (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                     v11);
    return (unsigned int)v30;
  }
  return result;
}
