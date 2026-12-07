/*
 * XREFs of ?DecrementDesktopVidPnCount@DXGSESSIONDATA@@QEAAXXZ
 * Callers:
 *     ?SetPartOfDesktop@DISPLAY_SOURCE@@QEAAXE@Z
 *     ?Stop@ADAPTER_DISPLAY@@QEAAXE@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSESSIONDATA::DecrementDesktopVidPnCount(DXGSESSIONDATA *this)
{
  if ( *((int *)this + 4632) <= 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 464;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_DesktopVidPnCount > 0", 464LL, 0LL, 0LL, 0LL, 0LL);
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 4632);
}
