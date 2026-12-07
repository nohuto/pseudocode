/*
 * XREFs of xxxSetWindowPosAndBand
 * Callers:
 *     xxxSetWindowPos
 * Callees:
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 *     ?IsWindowGhosted@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxHandleHealthyWindow@@YA_NPEAUtagWND@@@Z
 *     InternalBeginDeferWindowPos
 *     xxxEndDeferWindowPosEx
 */

_BOOL8 __fastcall xxxSetWindowPosAndBand(struct tagWND *a1, __int64 a2, int a3, int a4, int a5, int a6, int a7)
{
  _OWORD *v11; // rax
  struct tagSMWP *v12; // rax
  _BOOL8 result; // rax

  if ( (a7 & 0x80u) != 0 && *((struct tagTHREADINFO **)a1 + 2) == PtiCurrent((__int64)a1, a2) && IsWindowGhosted(a1) )
  {
    xxxHandleHealthyWindow(a1);
  }
  v11 = InternalBeginDeferWindowPos(1LL);
  result = 0;
  if ( v11 )
  {
    v12 = (struct tagSMWP *)_DeferWindowPos((__int64)v11, (__int64)a1, a2, a3, a4, a5, a6, a7, 0);
    if ( v12 )
    {
      if ( (unsigned int)xxxEndDeferWindowPosEx(v12, a7 & 0x4000) )
      {
        return 1;
      }
    }
  }
  return result;
}
