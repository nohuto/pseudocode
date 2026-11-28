/*
 * XREFs of ?IsApplicationTerminated@ComponentUIHostedAppFrame@@UEAAHXZ @ 0x1802A90A0
 * Callers:
 *     ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x1802A9900 (-RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ComponentUIHostedAppFrame::IsApplicationTerminated(HANDLE *this)
{
  return WaitForSingleObject(this[19], 0) == 0;
}
