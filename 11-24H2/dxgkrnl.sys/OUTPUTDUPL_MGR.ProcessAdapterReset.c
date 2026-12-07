/*
 * XREFs of ?ProcessAdapterReset@OUTPUTDUPL_MGR@@QEAAXXZ
 * Callers:
 *     ?UpdateRenderAdapterLuid@OUTPUTDUPL_MGR_INDIRECT@@QEAAJU_LUID@@@Z
 *     _lambda_8c4f9d5363fac7cd16350590c99b22c5_::_lambda_invoker_cdecl_
 * Callees:
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?MoveContextToPendingDestroyList@OUTPUTDUPL_MGR@@QEAAXIPEAVDXGDEVICE@@HHW4_DXGK_DIAG_OUTPUTDUPL_DESTROY_REASON@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall OUTPUTDUPL_MGR::ProcessAdapterReset(ADAPTER_DISPLAY **this)
{
  ADAPTER_DISPLAY *v2; // rcx
  unsigned int i; // edi

  v2 = *this;
  if ( v2 && !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(v2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1426;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(m_pDisplayCore == NULL) || (m_pDisplayCore->IsCoreResourceSharedOwner())",
      1426LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  for ( i = 0; i < *((_DWORD *)this + 19); ++i )
  {
    OUTPUTDUPL_MGR::MoveContextToPendingDestroyList((__int64)this, i, 0LL, 0, 0, 2);
  }
}
