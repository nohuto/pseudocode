/*
 * XREFs of ?GetRootOwner@@YAPEAUtagWND@@PEAU1@@Z
 * Callers:
 *     ?SetTopmostEnum@@YAXPEAUtagWND@@HH@Z
 *     ?TrackBackground@@YAHPEAUtagWINDOWPOS@@PEAUtagWND@@1111@Z
 *     ?xxxExpandOwnerTreeAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     SetWindowGroupBand
 * Callees:
 *     ?GetRealOwner@@YAPEAUtagWND@@PEAU1@@Z
 */

struct tagWND *__fastcall GetRootOwner(struct tagWND *a1)
{
  struct tagWND *RealOwner; // rax
  __int64 v2; // r8

  while ( 1 )
  {
    RealOwner = GetRealOwner(a1);
    if ( !RealOwner || *(char *)(*((_QWORD *)RealOwner + 5) + 19LL) < 0 )
    {
      break;
    }
    a1 = RealOwner;
  }
  return (struct tagWND *)v2;
}
