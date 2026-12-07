/*
 * XREFs of ?SetMouseHookTarget@LLHookDispatchUIPIState@@QEAAXPEBUtagPROCESSINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall LLHookDispatchUIPIState::SetMouseHookTarget(
        LLHookDispatchUIPIState *this,
        const struct tagPROCESSINFO *a2)
{
  if ( *(_QWORD *)a2 == *(_QWORD *)(W32GetUserGdiSessionState(this) + 40) )
  {
    *((_DWORD *)this + 3) = 0x2000;
    *((_DWORD *)this + 4) = 0;
    *((_DWORD *)this + 5) = 0;
  }
  else
  {
    *(_QWORD *)((char *)this + 12) = *((_QWORD *)a2 + 37);
    *((_DWORD *)this + 5) = *((_DWORD *)a2 + 76);
  }
}
