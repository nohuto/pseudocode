/*
 * XREFs of IppValidateSetAllGlobalParameters
 * Callers:
 *     IpSetAllGlobalParameters
 * Callees:
 *     IppValidateGlobalRwParameters
 *     NdisGetCurrentThreadCompartmentId
 */

__int64 __fastcall IppValidateSetAllGlobalParameters(__int64 a1)
{
  __int64 v2; // rsi
  int *v3; // rdi
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 result; // rax
  int v7; // ecx
  int v8; // ecx

  v2 = *(_QWORD *)(a1 + 32);
  v3 = *(int **)(*(_QWORD *)a1 + 32LL);
  if ( (unsigned int)NdisGetCurrentThreadCompartmentId() != 1 )
  {
    return 3221225506LL;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  v7 = *(_DWORD *)(a1 + 48);
  if ( v7 )
  {
    v8 = v7 - 2;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        return 3221225474LL;
      }
      return 3221225485LL;
    }
  }
  if ( !v2 )
  {
    return 3221225485LL;
  }
  result = IppValidateGlobalRwParameters(v3, v2, v4, v5);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a1 + 56) = v3;
    return 0LL;
  }
  return result;
}
