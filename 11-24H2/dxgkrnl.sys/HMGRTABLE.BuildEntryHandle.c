/*
 * XREFs of ?BuildEntryHandle@HMGRTABLE@@QEAAII@Z
 * Callers:
 *     ??1DXGCHANNELENDPOINTPROXY@@UEAA@XZ
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?NotifyChannelClosed@DXGCHANNELENDPOINTPROXY@@QEAAXXZ
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall HMGRTABLE::BuildEntryHandle(HMGRTABLE *this, unsigned int a2)
{
  __int64 v3; // rbx

  v3 = a2;
  if ( a2 >= *((_DWORD *)this + 4) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 212;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Index < m_TableSize", 212LL, 0LL, 0LL, 0LL, 0LL);
  }
  return (*(_DWORD *)(*(_QWORD *)this + 16 * v3 + 8) >> 7) & 0x3F | ((v3 & 0xFFFFFF | ((*(_DWORD *)(*(_QWORD *)this
                                                                                                  + 16 * v3
                                                                                                  + 8) & 0xFFFFFFE0) << 19)) << 6);
}
