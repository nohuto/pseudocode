/*
 * XREFs of ?OnPairedStateChanged@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x1800D5640
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnPairedStateChanged(RTL_SRWLOCK *this, unsigned __int8 a2)
{
  RTL_SRWLOCK *v2; // rsi
  int v3; // edi

  v2 = this + 60;
  v3 = a2;
  AcquireSRWLockExclusive(this + 60);
  LOBYTE(this[59].Ptr) = v3;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x77Eu,
    "OnPairedStateChanged: paired=%d",
    v3);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}
