/*
 * XREFs of NtfsValidateCorruptLogInfo @ 0x140223FA4
 * Callers:
 *     NtfsStartCorruptLog @ 0x140223984 (NtfsStartCorruptLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsValidateCorruptLogInfo(char a1, UCHAR *a2, __int64 a3)
{
  int v4; // edx
  ULONG v6; // eax
  __int64 v7; // r8
  __int64 v8; // r9
  __int16 v9; // cx
  __int64 v10; // rax
  unsigned int v12; // r8d
  unsigned int v13; // r8d

  v4 = *(_DWORD *)a2;
  if ( (a1 != 0 ? 1716933460 : 1917014868) == v4 )
  {
    v6 = RtlComputeCrc32(0, a2, 0x10u);
    v7 = *((unsigned int *)a2 + 2);
    if ( (_DWORD)v7 )
      v8 = a3 / v7 / 2 - 1;
    else
      v8 = 0LL;
    if ( v6 == *((_DWORD *)a2 + 4) )
    {
      v9 = *((_WORD *)a2 + 2);
      if ( v9 )
      {
        if ( (v7 & 0xFFF) == 0 && (unsigned int)v7 >= 0x1000 )
        {
          v10 = *((unsigned int *)a2 + 3);
          if ( (unsigned int)v10 >= 2 && v10 <= v8 )
          {
            if ( v9 == 1 )
              return 0LL;
            if ( !NtfsStatusDebugFlags )
              return 3221227533LL;
            v12 = 4392651;
            goto LABEL_20;
          }
        }
      }
    }
    if ( NtfsStatusDebugFlags )
    {
      v13 = 4392656;
LABEL_24:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080A, v13);
    }
  }
  else
  {
    if ( v4 == 1801675082 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221227533LL;
      v12 = 4392665;
LABEL_20:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080D, v12);
      return 3221227533LL;
    }
    if ( NtfsStatusDebugFlags )
    {
      v13 = 4392673;
      goto LABEL_24;
    }
  }
  return 3221227530LL;
}
