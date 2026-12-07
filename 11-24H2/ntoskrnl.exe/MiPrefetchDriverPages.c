/*
 * XREFs of MiPrefetchDriverPages
 * Callers:
 *     MiLockCode
 * Callees:
 *     MiMakeDemandZeroPte
 *     MiPrefetchVirtualMemory
 */

__int64 __fastcall MiPrefetchDriverPages(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-10h]

  result = MiMakeDemandZeroPte(4, a2, a1);
  v11 = 0LL;
  v10 = 0LL;
  if ( v3 <= v5 )
  {
    do
    {
      v6 = *(_QWORD *)v3;
      if ( (*(_QWORD *)v3 & 1) != 0 || (v6 & 0x400) == 0 && ((v6 & 0x800) != 0 || v6 == result) )
      {
        v7 = v11;
      }
      else
      {
        v8 = v3 << 25;
        if ( v11 )
        {
          v9 = v10;
        }
        else
        {
          v9 = v8 >> 16;
          v10 = v8 >> 16;
        }
        v7 = ((v8 + 0x10000000) >> 16) - v9;
        v11 = v7;
      }
      v3 += 8LL;
    }
    while ( v3 <= v4 );
    if ( v7 > 0x1000 )
    {
      return MiPrefetchVirtualMemory(1uLL, (__int64)&v10, (_DWORD *)1, 45);
    }
  }
  return result;
}
