/*
 * XREFs of ?KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z @ 0x1803AFA60
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 *     ?DeleteCB@@YAHPEAUUSEREVENTINFO@@PEAX@Z @ 0x1803AF940 (-DeleteCB@@YAHPEAUUSEREVENTINFO@@PEAX@Z.c)
 *     ?_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z @ 0x1803AFD58 (-_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z.c)
 *     ?_KillIntervalTimer@CUserEventTimer@@AEAAXXZ @ 0x1803AFDC4 (-_KillIntervalTimer@CUserEventTimer@@AEAAXXZ.c)
 */

__int64 __fastcall CUserEventTimer::KillUserEventTimer(CUserEventTimer *this, HWND a2, unsigned int a3)
{
  int TimerDetailsIndex; // eax
  int v5; // edi
  PVOID Ptr; // rax
  __int64 result; // rax
  _DWORD *v8; // rcx

  if ( !*((_QWORD *)this + 4) || !*((_QWORD *)this + 2) )
    return 2147500037LL;
  TimerDetailsIndex = CUserEventTimer::_GetTimerDetailsIndex(this, a2, a3);
  v5 = TimerDetailsIndex;
  if ( TimerDetailsIndex < 0 )
  {
    result = 2147500037LL;
  }
  else
  {
    Ptr = DPA_GetPtr(*((HDPA *)this + 2), TimerDetailsIndex);
    DeleteCB(Ptr, 0LL);
    DPA_DeletePtr(*((HDPA *)this + 2), v5);
    CUserEventTimer::_KillIntervalTimer(this);
    result = 0LL;
  }
  v8 = (_DWORD *)*((_QWORD *)this + 2);
  if ( !v8 || !*v8 )
    *((_DWORD *)this + 10) = 0;
  return result;
}
