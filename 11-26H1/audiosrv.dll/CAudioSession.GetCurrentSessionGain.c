/*
 * XREFs of ?GetCurrentSessionGain@CAudioSession@@IEAAXPEA_NPEAMPEA_J@Z
 * Callers:
 *     _lambda_cff75257ec3e3e5c99abce1cd1b4144f_::operator()
 * Callees:
 *     <none>
 */

void __fastcall CAudioSession::GetCurrentSessionGain(CAudioSession *this, bool *a2, float *a3, __int64 *a4)
{
  _RTL_CRITICAL_SECTION *v4; // rbp

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 736);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
  *a4 = 50000LL;
  *a3 = *((float *)this + 194);
  *a2 = *((_DWORD *)this + 195) != 0;
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
}
