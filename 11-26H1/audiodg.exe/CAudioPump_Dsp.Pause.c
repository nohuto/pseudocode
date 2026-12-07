/*
 * XREFs of ?Pause@CAudioPump_Dsp@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PauseInternal@CAudioPump_Dsp@@AEAAJXZ
 */

__int64 __fastcall CAudioPump_Dsp::Pause(_TP_TIMER **this)
{
  _TP_TIMER *v1; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( ((_BYTE)this[3] & 2) == 0 )
  {
    return CAudioPump_Dsp::PauseInternal((CAudioPump_Dsp *)this);
  }
  v1 = this[7];
  pftDueTime = (_FILETIME)4000000LL;
  SetThreadpoolTimer(v1, &pftDueTime, 0, 0);
  return 0LL;
}
