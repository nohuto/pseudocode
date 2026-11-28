/*
 * XREFs of ?Execute@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180336E40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ @ 0x1800F5E2C (-GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802DEFB4 (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802DF2C8 (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  const char *v7; // r9
  __m128i *v8; // rax
  Microsoft::Diagnostics::SnapshotManager *v9; // r10
  int started; // eax
  const char *v11; // r9
  unsigned int v12; // ebx
  Microsoft::Diagnostics::SnapshotManager *v14; // r10
  int v15; // eax
  unsigned int v16; // ebx
  __m128i v17; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 132) && *(_DWORD *)(a1 + 128) != 1 )
  {
    _o_terminate(a1);
    __debugbreak();
  }
  Microsoft::Diagnostics::LifetimeManager::GetEscalationEngine(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    a2,
    a3,
    a4);
  if ( *(_QWORD *)(a1 + 152) )
  {
    v8 = (__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 136), v18);
    try
    {
      v17 = *v8;
      started = Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByProcessName(
                  v9,
                  &v17,
                  *(_QWORD *)(a1 + 200),
                  *(_BYTE *)(a1 + 208),
                  *(_BYTE *)(a1 + 209),
                  a3,
                  (__int64)a4);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x34,
                             (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
                             v11);
    }
    v12 = started;
    if ( started < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
        (const char *)(unsigned int)started);
      return v12;
    }
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 184) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2F,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
        v7);
    v17 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 168), v18);
    v15 = Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByPid(
            v14,
            &v17,
            *(_QWORD *)(a1 + 200),
            a3,
            (__int64)a4);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
        (const char *)(unsigned int)v15);
      return v16;
    }
  }
  return 0LL;
}
