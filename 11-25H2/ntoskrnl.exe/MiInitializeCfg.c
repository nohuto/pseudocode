/*
 * XREFs of MiInitializeCfg
 * Callers:
 *     MiInitSystem
 * Callees:
 *     MiSectionControlArea
 *     MmCreateSection
 */

__int64 MiInitializeCfg()
{
  __int64 result; // rax
  int i; // ebx
  LARGE_INTEGER *v2; // rcx
  unsigned __int64 v3; // rax
  __int64 v4; // r8
  LARGE_INTEGER *v5; // [rsp+50h] [rbp+8h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v5 = 0LL;
  v6 = 0x20000000000LL;
  result = MmCreateSection(&v5, 983071LL, 0LL, &v6, 4, 0x4000000, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    qword_140E2D980 = (__int64)v5;
    qword_140E2D988 = MiSectionControlArea((__int64)v5);
    for ( i = 0; !i; i = 1 )
    {
      v6 = 0x4000000LL;
      result = MmCreateSection(&v5, 983071LL, 0LL, &v6, 4, 0x4000000, 0LL, 0LL);
      if ( (int)result < 0 )
      {
        return result;
      }
      v2 = v5;
      *((_QWORD *)&MiState + 395) = v5;
      v3 = MiSectionControlArea((__int64)v2);
      *(_QWORD *)((char *)&MiState + v4 + 3168) = v3;
    }
    return 0LL;
  }
  return result;
}
