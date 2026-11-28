/*
 * XREFs of ?Execute@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18031D7F0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ @ 0x1800B4A74 (-GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802AC5C4 (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802AC8F4 (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  const char *v7; // r9
  __m128i *v8; // rax
  char v9; // r10
  __int64 v10; // r11
  int started; // eax
  const char *v12; // r9
  unsigned int v13; // ebx
  __int64 v15; // r11
  int v16; // eax
  unsigned int v17; // ebx
  __m128i v18; // [rsp+40h] [rbp-28h] BYREF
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
    v8 = (__m128i *)std::wstring::operator std::wstring_view(a1 + 136);
    try
    {
      v18 = *v8;
      started = Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByProcessName(
                  (Microsoft::Diagnostics::SnapshotManager *)(v10 + 320),
                  &v18,
                  *(_QWORD *)(a1 + 200),
                  *(_BYTE *)(a1 + 208),
                  v9,
                  a3,
                  (__int64)a4);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x36,
                             (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
                             v12);
    }
    v13 = started;
    if ( started < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
        (const char *)(unsigned int)started);
      return v13;
    }
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 184) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x31,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
        v7);
    v18 = *(__m128i *)std::wstring::operator std::wstring_view(a1 + 168);
    v16 = Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByPid(
            (Microsoft::Diagnostics::SnapshotManager *)(v15 + 320),
            &v18,
            *(_QWORD *)(a1 + 200),
            a3,
            (__int64)a4);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
        (const char *)(unsigned int)v16);
      return v17;
    }
  }
  return 0LL;
}
