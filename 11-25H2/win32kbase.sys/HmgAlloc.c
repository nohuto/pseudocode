/*
 * XREFs of HmgAlloc
 * Callers:
 *     ??0DCMEMOBJ@@QEAA@PEAUHDEV__@@KHH@Z
 * Callees:
 *     HmgAllocFast
 */

struct HOBJ__ *__fastcall HmgAlloc(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v4; // bx
  unsigned __int8 v5; // di
  unsigned int v6; // esi
  __int64 SessionState; // rax

  v4 = a3;
  v5 = a2;
  v6 = a1;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  return HmgAllocFast(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v6, v5, v4);
}
