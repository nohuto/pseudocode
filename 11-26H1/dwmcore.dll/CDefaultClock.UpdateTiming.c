/*
 * XREFs of ?UpdateTiming@CDefaultClock@@UEAA_KXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureForwardTiming@CClockBase@@IEAAX_K@Z
 *     ?GetCurrentTime@CClockBase@@IEBA_KXZ
 */

LARGE_INTEGER __fastcall CDefaultClock::UpdateTiming(CDefaultClock *this)
{
  LARGE_INTEGER CurrentTime; // rax
  unsigned __int64 v3; // r8
  LARGE_INTEGER v4; // rbx

  CurrentTime = CClockBase::GetCurrentTime(this);
  v3 = *((_QWORD *)this + 3);
  v4 = CurrentTime;
  *((LARGE_INTEGER *)this + 2) = CurrentTime;
  *((LARGE_INTEGER *)this + 4) = CurrentTime;
  *((_QWORD *)this + 5) = v3 + CurrentTime.QuadPart;
  *((_QWORD *)this + 6) = CurrentTime.QuadPart + v3 + (v3 >> 1);
  CClockBase::EnsureForwardTiming(this, CurrentTime.QuadPart);
  return v4;
}
