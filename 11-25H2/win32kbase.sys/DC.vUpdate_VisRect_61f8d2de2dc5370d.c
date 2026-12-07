/*
 * XREFs of ?vUpdate_VisRect@DC@@QEAAXAEBVRustAutoHotpatchLockSH@@PEAVREGION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?vUpdate_VisRectFastOpt@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@AEBVRustAutoHotpatchLockSH@@PEAVREGION@@@Z
 */

void __fastcall DC::vUpdate_VisRect(DC *this, const struct RustAutoHotpatchLockSH *a2, struct REGION *a3, __int64 a4)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(this, a2, a3, a4);
  DC::vUpdate_VisRectFastOpt(this, *(GdiHandleManager ***)(SessionState + 88), a2, a3);
}
