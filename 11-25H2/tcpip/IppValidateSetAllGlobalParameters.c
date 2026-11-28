/*
 * XREFs of IppValidateSetAllGlobalParameters @ 0x140176B2C
 * Callers:
 *     IpSetAllGlobalParameters @ 0x140175850 (IpSetAllGlobalParameters.c)
 * Callees:
 *     NdisGetCurrentThreadCompartmentId @ 0x140093390 (NdisGetCurrentThreadCompartmentId.c)
 *     IppValidateGlobalRwParameters @ 0x1401768D0 (IppValidateGlobalRwParameters.c)
 */

__int64 __fastcall IppValidateSetAllGlobalParameters(__int64 a1)
{
  __int64 v2; // rsi
  int *v3; // rdi
  __int64 result; // rax
  int v5; // ecx
  int v6; // ecx

  v2 = *(_QWORD *)(a1 + 32);
  v3 = *(int **)(*(_QWORD *)a1 + 32LL);
  if ( (unsigned int)NdisGetCurrentThreadCompartmentId() != 1 )
    return 3221225506LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v5 = *(_DWORD *)(a1 + 48);
  if ( v5 )
  {
    v6 = v5 - 2;
    if ( v6 )
    {
      if ( v6 == 1 )
        return 3221225474LL;
      return 3221225485LL;
    }
  }
  if ( !v2 )
    return 3221225485LL;
  result = IppValidateGlobalRwParameters(v3, v2);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a1 + 56) = v3;
    return 0LL;
  }
  return result;
}
