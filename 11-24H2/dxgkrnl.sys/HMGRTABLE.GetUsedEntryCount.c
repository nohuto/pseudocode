/*
 * XREFs of ?GetUsedEntryCount@HMGRTABLE@@QEAAIXZ
 * Callers:
 *     ??1DXGCHANNELENDPOINTPROXY@@UEAA@XZ
 *     ?NotifyChannelClosed@DXGCHANNELENDPOINTPROXY@@QEAAXXZ
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall HMGRTABLE::GetUsedEntryCount(HMGRTABLE *this)
{
  if ( *((_DWORD *)this + 4) < *((_DWORD *)this + 5) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 159;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_TableSize >= m_FreeCount", 159LL, 0LL, 0LL, 0LL, 0LL);
  }
  return (unsigned int)(*((_DWORD *)this + 4) - *((_DWORD *)this + 5));
}
