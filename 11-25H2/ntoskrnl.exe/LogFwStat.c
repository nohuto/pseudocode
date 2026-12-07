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
  qword_140EF0180 = result.QuadPart;
  if ( a1 )
  {
    qword_140E652C0[v4] = result.QuadPart;
    return result;
  }
  v6.QuadPart = *(_QWORD *)&BgpFwQueryPerformanceCounter(0LL) - qword_140E652C0[v4];
  qword_140EF0138 = v6.QuadPart;
  if ( !(_DWORD)v4 )
  {
    if ( v6.QuadPart < qword_140E0F220 )
    {
      qword_140E0F220 = v6.QuadPart;
    }
    if ( v6.QuadPart > qword_140EF0158 )
    {
      qword_140EF0158 = v6.QuadPart;
    }
LABEL_8:
    qword_140EF0190 += v6.QuadPart;
    ++dword_140EF0110;
    goto LABEL_9;
  }
  v7 = v4 - 1;
  if ( !v7 )
  {
    if ( v6.QuadPart < qword_140E0F220 )
    {
      qword_140E0F220 = v6.QuadPart;
    }
    if ( v6.QuadPart > qword_140EF0158 )
    {
      qword_140EF0158 = v6.QuadPart;
    }
    qword_140EF00F8 += v6.QuadPart;
    goto LABEL_8;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( !v9 )
    {
      qword_140EF0150 += v6.QuadPart;
      return (LARGE_INTEGER)qword_140EF0180;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      qword_140EF0148 += v6.QuadPart;
      return (LARGE_INTEGER)qword_140EF0180;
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
            qword_140E652B8 += v6.QuadPart;
          }
        }
        else
        {
          qword_140EF0178 = v6.QuadPart;
        }
      }
      else
      {
        if ( v6.QuadPart < qword_140E0F218 )
        {
          qword_140E0F218 = v6.QuadPart;
        }
        if ( v6.QuadPart > qword_140EF0168 )
        {
          qword_140EF0168 = v6.QuadPart;
        }
        qword_140EF0100 += v6.QuadPart;
        qword_140EF0188 += v6.QuadPart;
        ++dword_140EF0170;
      }
      return (LARGE_INTEGER)qword_140EF0180;
    }
    qword_140EF0100 += v6.QuadPart;
    qword_140EF0118 = v6.QuadPart;
  }
  else
  {
    qword_140EF0190 += v6.QuadPart;
    qword_140EF0120 = v6.QuadPart;
  }
LABEL_9:
  qword_140EF0188 += v6.QuadPart;
  return (LARGE_INTEGER)qword_140EF0180;
}
