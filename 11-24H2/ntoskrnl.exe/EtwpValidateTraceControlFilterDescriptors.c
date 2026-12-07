/*
 * XREFs of EtwpValidateTraceControlFilterDescriptors
 * Callers:
 *     EtwpNotifyGuid
 * Callees:
 *     EtwpAllocateFilter
 */

__int64 __fastcall EtwpValidateTraceControlFilterDescriptors(unsigned int a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned __int64 v4; // rsi
  int v8; // r15d
  unsigned int v9; // ebx
  unsigned int i; // edi
  unsigned __int64 v11; // r8
  int v12; // ecx
  __int64 v13; // r9
  __int64 result; // rax
  __int64 v15; // [rsp+20h] [rbp-28h] BYREF

  v4 = a3;
  if ( a1 > 0xD )
  {
    return 3221225485LL;
  }
  v8 = 0;
  v9 = 16 * a1;
  if ( 16 * a1 > a3 )
  {
    return 3221225485LL;
  }
  for ( i = 0; i < a1; ++i )
  {
    v11 = *(_QWORD *)(a2 + 16LL * i);
    if ( v11 < v9 )
    {
      return 3221225485LL;
    }
    if ( v11 >= v4 )
    {
      return 3221225485LL;
    }
    v12 = *(_DWORD *)(a2 + 16LL * i + 12);
    switch ( v12 )
    {
      case -2147479552:
        return 3221225485LL;
      case -2147483136:
        return 3221225485LL;
      case -2147482624:
        return 3221225485LL;
      case -2147483392:
        return 3221225485LL;
      case -2147483648:
        return 3221225485LL;
      case -2147483646:
        return 3221225485LL;
    }
    v13 = *(unsigned int *)(a2 + 16LL * i + 8);
    if ( v11 + v13 > v4 )
    {
      return 3221225485LL;
    }
    v8 += v13;
    result = EtwpAllocateFilter(v12, &v15, a4, 0LL, v11 + a2, __SPAIR64__(v12, v13));
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  return (unsigned int)v4 < v9 + v8 ? 0xC000000D : 0;
}
