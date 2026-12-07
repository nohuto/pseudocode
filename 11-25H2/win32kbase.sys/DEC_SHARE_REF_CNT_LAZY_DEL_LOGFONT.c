/*
 * XREFs of ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT@@YAXPEAVLFONT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 */

void __fastcall DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(struct HOBJ__ **a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(a1, a2, a3, a4);
  DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT(*(GdiHandleManager ***)(SessionState + 88), a1);
}
