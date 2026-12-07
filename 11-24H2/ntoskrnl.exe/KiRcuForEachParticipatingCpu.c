/*
 * XREFs of KiRcuForEachParticipatingCpu
 * Callers:
 *     KiRcuStartGracePeriod
 * Callees:
 *     KiRcuStartGracePeriodEnumCallback
 */

__int64 __fastcall KiRcuForEachParticipatingCpu(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  unsigned __int64 *v5; // rbp
  __int64 v6; // rbx
  __int64 v8; // r14
  __int64 v9; // r15
  unsigned __int64 v10; // rdi
  unsigned int i; // esi

  result = (unsigned __int8)byte_140F21DE3;
  v5 = (unsigned __int64 *)&KiRcuData;
  v6 = qword_140F21DF0;
  v8 = (unsigned __int8)byte_140F21DE1;
  v9 = qword_140F21DF0 + 72LL * (unsigned __int8)byte_140F21DE3;
  while ( v6 != v9 )
  {
    v10 = *(_QWORD *)(v6 + 16) & ~*(_QWORD *)(v6 + 24);
    if ( v10 )
    {
      for ( i = 0; i < (unsigned int)v8; ++i )
      {
        if ( (v10 & 1) != 0 )
        {
          result = KiRcuStartGracePeriodEnumCallback(&v5[4 * i], a2, a3, a4);
          if ( !(_DWORD)result )
          {
            return result;
          }
        }
        v10 >>= 1;
      }
    }
    v6 += 72LL;
    result = 32 * v8;
    v5 += 4 * v8;
  }
  return result;
}
