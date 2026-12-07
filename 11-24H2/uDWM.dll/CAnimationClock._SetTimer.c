/*
 * XREFs of ?_SetTimer@CAnimationClock@@AEAAJK@Z
 * Callers:
 *     ?_SetState@CAnimationClock@@AEAAJW4AnimationClockState@@@Z
 *     ?Reset@CAnimationClock@@QEAAJK@Z
 * Callees:
 *     ??0CTimer@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_OnTimerCallback@CAnimationClock@@AEAAXXZ
 *     ?Cancel@CTimer@@QEAAJXZ
 *     ?IsSet@CTimer@@QEAA_NXZ
 *     ?SetTimerCallback@CTimer@@QEAAJPEAUITimerCallbackListener@@@Z
 *     ?Start@CTimer@@QEAAJK@Z
 */

__int64 __fastcall CAnimationClock::_SetTimer(CAnimationClock *this, const struct std::nothrow_t *a2)
{
  CTimer **v2; // rdi
  int v3; // ebx
  unsigned int v4; // ebp
  CTimer **v6; // r14
  CTimer *v8; // rax
  CTimer *v9; // rax

  v2 = (CTimer **)((char *)this + 64);
  v3 = 0;
  v4 = (unsigned int)a2;
  v6 = (CTimer **)((char *)this + 64);
  if ( *((_QWORD *)this + 8) )
  {
    goto LABEL_2;
  }
  v8 = (CTimer *)operator new[](0x50uLL, a2);
  if ( !v8 )
  {
    *v2 = 0LL;
    return (unsigned int)-2147024882;
  }
  v9 = CTimer::CTimer(v8);
  *v2 = v9;
  if ( !v9 )
  {
    return (unsigned int)-2147024882;
  }
  v3 = CTimer::SetTimerCallback(
         v9,
         (struct ITimerCallbackListener *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  if ( v3 < 0 )
  {
    return (unsigned int)v3;
  }
  v6 = (CTimer **)((char *)this + 64);
LABEL_2:
  if ( !CTimer::IsSet(*v2) || (v3 = CTimer::Cancel(*v6), v3 >= 0) )
  {
    if ( v4 )
    {
      return (unsigned int)CTimer::Start(*v6, v4);
    }
    else
    {
      CAnimationClock::_OnTimerCallback(this);
    }
  }
  return (unsigned int)v3;
}
