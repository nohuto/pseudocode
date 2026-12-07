/*
 * XREFs of ?HFFToPPFF@PFTOBJ@@QEAAPEAVPFF@@_K@Z
 * Callers:
 *     ?TryResurrectPffApcRoutine@UmfdHostLifeTimeManager@@CAXPEAX00@Z
 * Callees:
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 */

struct PFF *__fastcall PFTOBJ::HFFToPPFF(PFTOBJ *this)
{
  __int64 v1; // r9
  __int64 v2; // r8
  unsigned int v3; // r10d
  struct PFF *i; // rcx
  struct PFF *result; // rax
  __int64 v6; // rdx
  int v7; // r8d

  v1 = *(_QWORD *)this;
  v2 = 0LL;
  v3 = *(_DWORD *)(*(_QWORD *)this + 24LL);
  while ( (unsigned int)v2 < v3 )
  {
    for ( i = *(struct PFF **)(v1 + 8 * v2 + 40); ; i = (struct PFF *)*((_QWORD *)result + 1) )
    {
      result = SkipInvalidPff(i);
      if ( !result )
      {
        break;
      }
      if ( v6 == *((_QWORD *)result + 11) )
      {
        return result;
      }
    }
    v2 = (unsigned int)(v7 + 1);
  }
  return 0LL;
}
