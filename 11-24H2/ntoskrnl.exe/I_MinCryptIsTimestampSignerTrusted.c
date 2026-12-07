/*
 * XREFs of I_MinCryptIsTimestampSignerTrusted
 * Callers:
 *     MincryptIsTimestampBeforeRevocation
 * Callees:
 *     memcmp
 */

char __fastcall I_MinCryptIsTimestampSignerTrusted(unsigned int a1, __int64 a2)
{
  __int64 v3; // r15
  unsigned int v4; // r12d
  unsigned int *v5; // rdi
  unsigned int v6; // ebx
  unsigned int v7; // r13d
  __int64 i; // rsi
  __int64 v9; // rdx
  _DWORD *v10; // rcx

  if ( !a1 || !qword_140FD9098 || !*(_DWORD *)(qword_140FD9098 + 160) )
  {
    return 0;
  }
  v3 = *(_QWORD *)(qword_140FD9098 + 168);
  v4 = *(_DWORD *)(a2 + 48);
  v5 = (unsigned int *)(v3 + a1);
  v6 = 0;
  v7 = *v5;
LABEL_5:
  if ( v6 >= v4 )
  {
    return 0;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= v7 )
    {
      ++v6;
      goto LABEL_5;
    }
    v9 = *(_QWORD *)(a2 + 40);
    v10 = (_DWORD *)(v3 + v5[i + 1]);
    if ( *v10 == *(_DWORD *)(v9 + 120LL * v6)
      && !memcmp(v10 + 1, (const void *)(120LL * v6 + v9 + 8), *(unsigned int *)(v9 + 120LL * v6 + 4)) )
    {
      break;
    }
  }
  return 1;
}
