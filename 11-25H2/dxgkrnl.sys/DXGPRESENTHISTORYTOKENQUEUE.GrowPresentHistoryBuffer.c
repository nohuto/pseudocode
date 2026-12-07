/*
 * XREFs of ?GrowPresentHistoryBuffer@DXGPRESENTHISTORYTOKENQUEUE@@AEAAEXZ
 * Callers:
 *     ?GetPresentHistoryTokenSlot@DXGPRESENTHISTORYTOKENQUEUE@@QEAAPEAU_D3DKMT_PRESENTHISTORYTOKEN@@XZ
 *     ?Initialize@DXGPRESENTHISTORYTOKENQUEUE@@QEAAJXZ
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXGPRESENTHISTORYTOKENQUEUE::GrowPresentHistoryBuffer(_SLIST_HEADER *this)
{
  _SLIST_ENTRY *v2; // rax
  _SLIST_ENTRY *v3; // rbx
  _SLIST_HEADER *v4; // rsi
  _SLIST_ENTRY *v5; // rbx
  __int64 v6; // rdi

  v2 = (_SLIST_ENTRY *)operator new(0x2290uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v3 = v2;
  if ( v2 )
  {
    ExpInterlockedPushEntrySList(this + 2, v2);
    v4 = this + 3;
    v5 = v3 + 1;
    v6 = 8LL;
    do
    {
      ExpInterlockedPushEntrySList(v4, v5);
      v5 += 69;
      --v6;
    }
    while ( v6 );
    return 1;
  }
  else
  {
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 397;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to grow present history buffer, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 0;
  }
}
