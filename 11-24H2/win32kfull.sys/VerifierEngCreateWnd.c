/*
 * XREFs of VerifierEngCreateWnd
 * Callers:
 *     <none>
 * Callees:
 *     ?VerifierRandomFailure@@YAHK@Z
 *     EngCreateWnd
 */

WNDOBJ *__fastcall VerifierEngCreateWnd(SURFOBJ *pso, HWND hwnd, WNDOBJCHANGEPROC pfn, FLONG fl, INT iPixelFormat)
{
  if ( (unsigned int)VerifierRandomFailure((int)pso, (int)hwnd) )
  {
    return 0LL;
  }
  else
  {
    return EngCreateWnd(pso, hwnd, pfn, fl, iPixelFormat);
  }
}
