/*
 * XREFs of BusApiBuildProcessFunctionUnit
 * Callers:
 *     USBParseProcessUnit
 * Callees:
 *     BusApiBuildFunctionUnit
 */

__int64 __fastcall BusApiBuildProcessFunctionUnit(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        unsigned int a7,
        __int64 a8,
        PCWSTR SourceString,
        int a10,
        __int64 a11,
        unsigned int a12,
        __int64 a13)
{
  unsigned int v13; // ebx
  __int64 v15; // rdi
  int v17; // r10d
  __int64 v18; // r8
  __int64 v19; // r9

  v13 = a12;
  v15 = a13;
  a11 = 0LL;
  if ( a12 && !a13 )
  {
    return 3221225485LL;
  }
  v17 = BusApiBuildFunctionUnit(a1, a2, 4, a5, a6, a7, a8, SourceString, 4 * a12, &a11);
  if ( v17 >= 0 )
  {
    v18 = a11;
    if ( a11 )
    {
      *(_DWORD *)(a11 + 64) = a4;
      *(_DWORD *)(v18 + 76) = a10;
      *(_DWORD *)(v18 + 80) = v13;
      if ( v13 )
      {
        v19 = 0LL;
        *(_QWORD *)(v18 + 88) = v18 + 4 * (a7 + 2LL * a7 + 24);
        do
        {
          *(_DWORD *)(*(_QWORD *)(v18 + 88) + 4 * v19) = *(_DWORD *)(v15 + 4 * v19);
          v19 = (unsigned int)(v19 + 1);
        }
        while ( (unsigned int)v19 < v13 );
      }
    }
  }
  return (unsigned int)v17;
}
