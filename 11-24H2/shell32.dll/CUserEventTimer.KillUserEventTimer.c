/*
 * XREFs of ?KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z
 *     ?_KillIntervalTimer@CUserEventTimer@@AEAAXXZ
 *     ?DeleteCB@@YAHPEAUUSEREVENTINFO@@PEAX@Z
 *     DPA_DeletePtr
 *     DPA_GetPtr
 */

__int64 __fastcall CUserEventTimer::KillUserEventTimer(CUserEventTimer *this, HWND a2, int a3)
{
  int TimerDetailsIndex; // eax
  int v5; // edi
  PVOID Ptr; // rax
  __int64 result; // rax
  _DWORD *v8; // rcx

  if ( !*((_QWORD *)this + 4) || !*((_QWORD *)this + 2) )
  {
    return 2147500037LL;
  }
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
  {
    *((_DWORD *)this + 10) = 0;
  }
  return result;
}
