/*
 * XREFs of LogFwStat
 * Callers:
 *     AnFwDisplayFade
 *     AnFwDisplayProgressIndicator
 *     AnFwpProgressAnimationManual
 * Callees:
 *     BgpFwQueryPerformanceCounter
 */

LARGE_INTEGER __fastcall LogFwStat(int a1, int a2, LARGE_INTEGER *a3)
{
  __int64 v4; // rdi
  LARGE_INTEGER result; // rax
  LARGE_INTEGER v6; // rax
  int v7; // edi
  int v8; // edi
  int v9; // edi
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // edi

  v4 = a2;
  result = BgpFwQueryPerformanceCounter(a3);
  qword_140EF00D8 = result.QuadPart;
  if ( a1 )
  {
    qword_140E651C0[v4] = result.QuadPart;
    return result;
  }
  v6.QuadPart = *(_QWORD *)&BgpFwQueryPerformanceCounter(0LL) - qword_140E651C0[v4];
  qword_140EF0130 = v6.QuadPart;
  if ( !(_DWORD)v4 )
  {
    if ( v6.QuadPart < qword_140E0F178 )
    {
      qword_140E0F178 = v6.QuadPart;
    }
    if ( v6.QuadPart > qword_140EF00A8 )
    {
      qword_140EF00A8 = v6.QuadPart;
    }
LABEL_8:
    qword_140EF00E0 += v6.QuadPart;
    ++dword_140EF00FC;
    goto LABEL_9;
  }
  v7 = v4 - 1;
  if ( !v7 )
  {
    if ( v6.QuadPart < qword_140E0F178 )
    {
      qword_140E0F178 = v6.QuadPart;
    }
    if ( v6.QuadPart > qword_140EF00A8 )
    {
      qword_140EF00A8 = v6.QuadPart;
    }
    qword_140EF00F0 += v6.QuadPart;
    goto LABEL_8;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( !v9 )
    {
      qword_140EF0140 += v6.QuadPart;
      return (LARGE_INTEGER)qword_140EF00D8;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      qword_140EF0138 += v6.QuadPart;
      return (LARGE_INTEGER)qword_140EF00D8;
    }
    v11 = v10 - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 == 1 )
          {
            qword_140E651B8 += v6.QuadPart;
          }
        }
        else
        {
          qword_140EF00C8 = v6.QuadPart;
        }
      }
      else
      {
        if ( v6.QuadPart < qword_140E0F188 )
        {
          qword_140E0F188 = v6.QuadPart;
        }
        if ( v6.QuadPart > qword_140EF00C0 )
        {
          qword_140EF00C0 = v6.QuadPart;
        }
        qword_140EF00E8 += v6.QuadPart;
        qword_140EF00D0 += v6.QuadPart;
        ++dword_140EF00B8;
      }
      return (LARGE_INTEGER)qword_140EF00D8;
    }
    qword_140EF00E8 += v6.QuadPart;
    qword_140EF0108 = v6.QuadPart;
  }
  else
  {
    qword_140EF00E0 += v6.QuadPart;
    qword_140EF0120 = v6.QuadPart;
  }
LABEL_9:
  qword_140EF00D0 += v6.QuadPart;
  return (LARGE_INTEGER)qword_140EF00D8;
}
