/*
 * XREFs of RtlpHpEnvQueryProcessorCount
 * Callers:
 *     RtlpHpHeapCreate
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NpQuerySystemInformationEx
 */

__int64 RtlpHpEnvQueryProcessorCount()
{
  __int64 result; // rax
  char *v1; // rdx
  __int64 v2; // r8
  unsigned int v3; // ecx
  __int64 v4; // [rsp+20h] [rbp-688h]
  __int64 v5; // [rsp+30h] [rbp-678h] BYREF
  _BYTE v6[10]; // [rsp+40h] [rbp-668h] BYREF
  __int64 v7; // [rsp+4Ah] [rbp-65Eh]
  char v8; // [rsp+61h] [rbp-647h] BYREF

  memset_thunk_772440563353939046(v6, 0, 0x650uLL);
  LODWORD(v5) = 4;
  LODWORD(v4) = 1616;
  if ( (int)NpQuerySystemInformationEx(107LL, (__int64)&v5, 4LL, (__int64)v6, v4, 0LL, v5) < 0 )
  {
    return 64LL;
  }
  result = 1LL;
  if ( (_WORD)v7 )
  {
    v1 = &v8;
    v2 = (unsigned __int16)v7;
    do
    {
      v3 = result;
      result = (unsigned __int8)*v1;
      v1 += 48;
      if ( (unsigned int)result <= v3 )
      {
        result = v3;
      }
      --v2;
    }
    while ( v2 );
  }
  return result;
}
