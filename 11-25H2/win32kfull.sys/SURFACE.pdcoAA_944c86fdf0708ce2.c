/*
 * XREFs of ?pdcoAA@SURFACE@@QEAAPEAVXDCOBJ@@XZ
 * Callers:
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXKAEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     <none>
 */

struct XDCOBJ *__fastcall SURFACE::pdcoAA(SURFACE *this, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(this, a2);
  v4 = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  v5 = v4 + 8;
  v6 = -v4;
  if ( (v5 & -(__int64)(v6 != 0)) != 0 )
  {
    return *(struct XDCOBJ **)((v5 & -(__int64)(v6 != 0)) + 0x120);
  }
  else
  {
    return (struct XDCOBJ *)*((_QWORD *)this + 13);
  }
}
