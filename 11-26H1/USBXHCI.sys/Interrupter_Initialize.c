/*
 * XREFs of Interrupter_Initialize
 * Callers:
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     Controller_InternalReset
 *     Interrupter_D0Entry
 * Callees:
 *     memset
 */

__int64 __fastcall Interrupter_Initialize(__int64 a1)
{
  __int64 i; // rdi
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 *v5; // r15
  __int64 *j; // r14
  __int64 v7; // rax

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 92); i = (unsigned int)(i + 1) )
  {
    result = *(_QWORD *)(a1 + 32);
    v4 = *(_QWORD *)(result + 8 * i);
    if ( v4 )
    {
      v5 = (__int64 *)(v4 + 176);
      for ( j = *(__int64 **)(v4 + 176); j != v5; j = (__int64 *)*j )
      {
        memset((void *)j[2], 0, *((unsigned int *)j + 10));
      }
      v7 = *v5;
      *(_QWORD *)(v4 + 160) = *v5;
      result = *(_QWORD *)(v7 + 16);
      *(_QWORD *)(v4 + 152) = result;
      *(_QWORD *)(v4 + 136) = 1LL;
      *(_DWORD *)(v4 + 144) = 0;
    }
  }
  return result;
}
