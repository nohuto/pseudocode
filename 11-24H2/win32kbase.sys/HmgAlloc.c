/*
 * XREFs of HmgAlloc
 * Callers:
 *     ??0DCMEMOBJ@@QEAA@PEAUHDEV__@@KHH@Z
 * Callees:
 *     HmgAllocFast
 */

struct HOBJ__ *__fastcall HmgAlloc(__int64 a1, unsigned __int8 a2, unsigned __int16 a3)
{
  unsigned int v5; // esi
  __int64 SessionState; // rax

  v5 = a1;
  SessionState = W32GetSessionState(a1);
  return HmgAllocFast(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v5, a2, a3);
}
