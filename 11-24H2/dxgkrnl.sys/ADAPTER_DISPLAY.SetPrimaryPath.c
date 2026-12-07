/*
 * XREFs of ?SetPrimaryPath@ADAPTER_DISPLAY@@QEAAXIIW4_DXGK_PRIMARY_TARGET_TYPE@@@Z
 * Callers:
 *     ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 * Callees:
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 *     DxgkSetDeviceCandidateTarget
 */

char __fastcall ADAPTER_DISPLAY::SetPrimaryPath(__int64 a1, int a2, unsigned int a3, int a4)
{
  char result; // al

  result = DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(a1 + 16));
  if ( !result )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8564;
    result = DxgkLogInternalTriageEvent(
               0LL,
               262146LL,
               0xFFFFFFFFLL,
               L"this->GetAdapter()->IsCoreResourceExclusiveOwner()",
               8564LL,
               0LL,
               0LL,
               0LL,
               0LL);
  }
  *(_DWORD *)(a1 + 136) = a2;
  *(_DWORD *)(a1 + 140) = a3;
  *(_DWORD *)(a1 + 144) = a4;
  if ( a3 != -1 )
  {
    return DxgkSetDeviceCandidateTarget(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 216LL), a3);
  }
  return result;
}
