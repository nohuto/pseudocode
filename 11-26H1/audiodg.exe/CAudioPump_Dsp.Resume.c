/*
 * XREFs of ?Resume@CAudioPump_Dsp@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioPump_Dsp::Resume(PTP_TIMER *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SetThreadpoolTimer(this[7], 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(this[7], 1);
  v2 = (*(__int64 (__fastcall **)(PTP_TIMER))(*(_QWORD *)this[5] + 56LL))(this[5]);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    130LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump_dsp.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
