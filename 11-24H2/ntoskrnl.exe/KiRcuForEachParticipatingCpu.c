/*
 * XREFs of KiRcuForEachParticipatingCpu
 * Callers:
 *     KiRcuStartGracePeriod
 * Callees:
 *     KiRcuStartGracePeriodEnumCallback
 */

__int64 __fastcall KiRcuForEachParticipatingCpu(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  unsigned __int64 *v3; // rbp
  __int64 v4; // rbx
  __int64 v6; // r14
  __int64 v7; // r15
  unsigned __int64 v8; // rdi
  unsigned int i; // esi

  result = (unsigned __int8)byte_140F21DE3;
  v3 = (unsigned __int64 *)&KiRcuData;
  v4 = qword_140F21DF0;
  v6 = (unsigned __int8)byte_140F21DE1;
  v7 = qword_140F21DF0 + 72LL * (unsigned __int8)byte_140F21DE3;
  while ( v4 != v7 )
  {
    v8 = *(_QWORD *)(v4 + 16) & ~*(_QWORD *)(v4 + 24);
    if ( v8 )
    {
      for ( i = 0; i < (unsigned int)v6; ++i )
      {
        if ( (v8 & 1) != 0 )
        {
          result = KiRcuStartGracePeriodEnumCallback(&v3[4 * i], a2);
          if ( !(_DWORD)result )
          {
            return result;
          }
        }
        v8 >>= 1;
      }
    }
    v4 += 72LL;
    result = 32 * v6;
    v3 += 4 * v6;
  }
  return result;
}
