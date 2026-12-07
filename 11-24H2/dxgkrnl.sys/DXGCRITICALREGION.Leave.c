/*
 * XREFs of ?Leave@DXGCRITICALREGION@@QEAAXXZ
 * Callers:
 *     ?Destroy@ADAPTER_RENDER@@QEAAXXZ
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     DxgkWaitForVerticalBlankEventInternal
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGCRITICALREGION::Leave(DXGCRITICALREGION *this)
{
  if ( !*((_BYTE *)this + 1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 752;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_Entered", 752LL, 0LL, 0LL, 0LL, 0LL);
  }
  *((_BYTE *)this + 1) = 0;
  KeLeaveCriticalRegion();
}
