/*
 * XREFs of ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014609C
 * Callers:
 *     ?StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180145D50 (-StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@.c)
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050360 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800550A4 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800DBF14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1801465A4 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x180147CF8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180195138 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?find@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801E02EC (-find@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micros.c)
 *     ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801ED1E0 (-IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x1802E2038 (-StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AotSlot::StartSlotTraceImpl(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        unsigned __int64 *a4)
{
  _QWORD *v7; // r8
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 i; // rcx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  std::_Ref_count_base *v17; // rcx
  std::_Ref_count_base *v18; // rax
  std::_Ref_count_base *v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // ebx
  __int64 *v22; // rax
  int started; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v28; // rdx
  int v29; // eax
  unsigned int v30; // ebx
  __int128 v31; // [rsp+30h] [rbp-48h] BYREF
  std::_Ref_count_base *v32[2]; // [rsp+40h] [rbp-38h]
  std::_Ref_count_base *v33; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  const struct _GUID *v35; // [rsp+90h] [rbp+18h] BYREF

  v35 = a3;
  v31 = 0LL;
  try
  {
    (*(void (__fastcall **)(Microsoft::Diagnostics::AotSlot *))(*(_QWORD *)this + 48LL))(this);
    v7 = (_QWORD *)((char *)this + 8);
    if ( v32[0] )
    {
      if ( *((_QWORD *)this + 3) == *((_QWORD *)v32[0] + 3) )
      {
        v8 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x95,
               (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
               (const char *)0xB7);
        if ( v32[1] )
          std::_Ref_count_base::_Decref(v32[1]);
        if ( *((_QWORD *)&v31 + 1) )
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v31 + 1));
        return v8;
      }
    }
    else
    {
      v11 = *v7 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *v7 == *(_QWORD *)&GUID_NULL.Data1 )
        v11 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
      if ( v11 )
      {
        v12 = *((_QWORD *)this + 3);
        std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::find(
          (char *)this + 72,
          &v35,
          v7);
        if ( v35 != *((const struct _GUID **)this + 10) )
        {
          for ( i = *(_QWORD *)&v35[2].Data1; i != *(_QWORD *)v35[2].Data4; i += 16LL )
          {
            if ( !v12 || *(_QWORD *)(*(_QWORD *)i + 24LL) == v12 )
            {
              v14 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x9D,
                      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                      (const char *)0xB7);
              if ( v32[1] )
                std::_Ref_count_base::_Decref(v32[1]);
              if ( *((_QWORD *)&v31 + 1) )
                std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v31 + 1));
              return v14;
            }
          }
        }
        v35 = 0LL;
        (*(void (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, const struct _GUID **))(*(_QWORD *)this + 32LL))(
          this,
          &GUID_NULL,
          &GUID_NULL,
          &v35);
      }
    }
    if ( !*((_QWORD *)this + 11) )
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xA7,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)0xE8);
      if ( v32[1] )
        std::_Ref_count_base::_Decref(v32[1]);
      if ( *((_QWORD *)&v31 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v31 + 1));
      return v15;
    }
    if ( !Microsoft::Diagnostics::AotSlot::IsAotPermitted(this) )
    {
      v16 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xAD,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)5);
      if ( v32[1] )
        std::_Ref_count_base::_Decref(v32[1]);
      if ( *((_QWORD *)&v31 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v31 + 1));
      return v16;
    }
    v17 = v32[0];
    if ( v32[0] )
    {
      *((_BYTE *)this + 906) = 1;
      v18 = v32[1];
      *(_OWORD *)v32 = 0LL;
      *(_QWORD *)&v31 = v17;
      v19 = (std::_Ref_count_base *)*((_QWORD *)&v31 + 1);
      *((_QWORD *)&v31 + 1) = v18;
      if ( v19 )
        std::_Ref_count_base::_Decref(v19);
    }
    else
    {
      v20 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v20 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v20 && *a4 )
      {
        if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)a2, a4, &v31, 0) )
        {
          v21 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xBE,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0x139F);
          if ( v32[1] )
            std::_Ref_count_base::_Decref(v32[1]);
          if ( *((_QWORD *)&v31 + 1) )
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v31 + 1));
          return v21;
        }
      }
      else
      {
        v22 = (__int64 *)Microsoft::Diagnostics::AotSlot::PickAot(this);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          &v31,
          v22);
        if ( v33 )
          std::_Ref_count_base::_Decref(v33);
        if ( !(_QWORD)v31 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCA,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)0x87C52003LL);
          if ( v32[1] )
            std::_Ref_count_base::_Decref(v32[1]);
          if ( *((_QWORD *)&v31 + 1) )
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v31 + 1));
          return 2277842947LL;
        }
      }
    }
    LOWORD(v35) = 0;
    BYTE2(v35) = 0;
    started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(this, (struct _GUID *)(v31 + 40));
    if ( started >= 0 )
    {
      TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v24,
                       v25,
                       v26);
      LOBYTE(v28) = *((_BYTE *)this + 360);
      Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(TraceManager, v28, *(unsigned int *)(v31 + 32));
LABEL_71:
      if ( v32[1] )
        std::_Ref_count_base::_Decref(v32[1]);
      if ( *((_QWORD *)&v31 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v31 + 1));
      return 0LL;
    }
    if ( started == -2147024888 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDB,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)0x80070008LL);
      if ( v32[1] )
        std::_Ref_count_base::_Decref(v32[1]);
      if ( *((_QWORD *)&v31 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v31 + 1));
      result = 2147942408LL;
    }
    else
    {
      v29 = Microsoft::Diagnostics::AotSlot::StartAnyAot(this, (const struct _GUID *)(v31 + 40));
      v30 = v29;
      if ( v29 >= 0 )
        goto LABEL_71;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE0,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)v29);
      if ( v32[1] )
        std::_Ref_count_base::_Decref(v32[1]);
      if ( *((_QWORD *)&v31 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v31 + 1));
      result = v30;
    }
  }
  catch ( ... )
  {
    LODWORD(v35) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xE5,
                     (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                     v9);
    return (unsigned int)v35;
  }
  return result;
}
