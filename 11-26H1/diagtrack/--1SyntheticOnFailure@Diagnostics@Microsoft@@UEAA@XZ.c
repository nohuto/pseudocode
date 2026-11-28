/*
 * XREFs of ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014A1AC
 * Callers:
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18014726C (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x180147CF8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x180148B28 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x180149840 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18014ADB4 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18014B5A8 (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??_ESyntheticOnFailure@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802C0220 (--_ESyntheticOnFailure@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x1802C33C4 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x1802DE2B8 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x1802DE558 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 *     ?SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x1802DECD0 (-SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     _Microsoft::Diagnostics::Tracer::StartTracing_::_1_::dtor$0 @ 0x180373844 (_Microsoft--Diagnostics--Tracer--StartTracing_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceSlot::StartTracingHelper_::_1_::dtor$0 @ 0x180373976 (_Microsoft--Diagnostics--TraceSlot--StartTracingHelper_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$2 @ 0x1803739FD (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::InitializeWpr_::_1_::dtor$2 @ 0x180373ABA (_Microsoft--Diagnostics--Tracer--InitializeWpr_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::CancelTracing_::_1_::dtor$1 @ 0x180373C3A (_Microsoft--Diagnostics--Tracer--CancelTracing_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Tracer::UpdateTraceState_::_1_::dtor$0 @ 0x180373C9D (_Microsoft--Diagnostics--Tracer--UpdateTraceState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ProcessEscalationFailed_::_1_::dtor$1 @ 0x180384EFD (_Microsoft--Diagnostics--EscalationWorkItem--ProcessEscalationFailed_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByProcessName_::_1_::dtor$0 @ 0x18038634C (_Microsoft--Diagnostics--SnapshotManager--ConfigureHeapSnapshotByProcessName_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SnapshotManager::SnapHeapSnapshotOnDemand_::_1_::dtor$1 @ 0x180386495 (_Microsoft--Diagnostics--SnapshotManager--SnapHeapSnapshotOnDemand_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004F4F8 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ThreadFailureCache@wil@@QEAA@XZ @ 0x18014A2A4 (--1ThreadFailureCache@wil@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure(
        Microsoft::Diagnostics::SyntheticOnFailure *this)
{
  char *v2; // rax
  char *v3; // r9
  __int64 *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  __m128i v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable';
  if ( *((_BYTE *)this + 1440) )
  {
    v2 = (char *)this + 1224;
    if ( *((int *)this + 308) >= 0 )
      v2 = 0LL;
    if ( v2 )
    {
      v3 = v2 + 8;
      if ( *((int *)v2 + 2) >= 0 )
        goto LABEL_2;
      v4 = (__int64 *)((char *)this + 1184);
      v5 = (__int64)v4;
      if ( (unsigned __int64)v4[3] > 7 )
        v5 = *v4;
    }
    else
    {
      v10 = -2147024322;
      v4 = (__int64 *)((char *)this + 1184);
      v5 = (__int64)v4;
      if ( (unsigned __int64)v4[3] > 7 )
        v5 = *v4;
      v3 = (char *)&v10;
    }
    v6 = v4[2];
    v8.m128i_i64[0] = v5;
    v8.m128i_i64[1] = v6;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)this, (__int64)this + 1128, &v8, v3);
    v7 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(this, 0);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\SyntheticOnFailure.h",
        (const char *)(unsigned int)v7);
  }
LABEL_2:
  wil::ThreadFailureCache::~ThreadFailureCache((Microsoft::Diagnostics::SyntheticOnFailure *)((char *)this + 1216));
  std::wstring::_Tidy_deallocate((__int64)this + 1184);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(this);
}
