/*
 * XREFs of HalpQueryResources
 * Callers:
 *     HalpDispatchPnp
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalConvertDeviceIdtToIrql
 *     HalpQueryAcpiResourceRequirements
 */

__int64 __fastcall HalpQueryResources(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  unsigned int v5; // r14d
  __int64 result; // rax
  _DWORD *v8; // rbp
  _DWORD *Pool2; // rax
  _DWORD *v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int16 v13; // ax
  PVOID P; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  P = 0LL;
  if ( *(_DWORD *)(v4 + 32) == 129 )
  {
    result = HalpQueryAcpiResourceRequirements(&P, (__int64)a2, (unsigned int)(*(_DWORD *)(v4 + 32) - 129), a4);
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 = P;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(20 * *((_DWORD *)P + 9) + 39), 'plaH');
    v10 = Pool2;
    if ( !Pool2 )
    {
      ExFreePoolWithTag(v8, 0);
      return 3221225626LL;
    }
    Pool2[2] = -1;
    *Pool2 = 1;
    Pool2[1] = 15;
    Pool2[3] = 65537;
    Pool2[4] = v8[9];
    if ( v8[9] )
    {
      do
      {
        v11 = 8LL * v5;
        v12 = 5LL * v5;
        LOBYTE(v10[v12 + 5]) = BYTE1(v8[v11 + 10]);
        BYTE1(v10[v12 + 5]) = BYTE2(v8[v11 + 10]);
        HIWORD(v10[v12 + 5]) = v8[v11 + 11];
        ++v5;
        LOWORD(v10[v12 + 6]) = (unsigned __int8)HalConvertDeviceIdtToIrql(v8[v11 + 12]);
        v10[v12 + 7] = v8[v11 + 12];
        v13 = HIWORD(v8[v11 + 14]);
        *(_QWORD *)&v10[v12 + 8] = -1LL;
        HIWORD(v10[v12 + 6]) = v13;
      }
      while ( v5 < v8[9] );
    }
    *a2 = v10;
    ExFreePoolWithTag(v8, 0);
  }
  else if ( *(_DWORD *)(v4 + 32) != 130 && (unsigned int)(*(_DWORD *)(v4 + 32) - 131) >= 2 )
  {
    return 3221225659LL;
  }
  return 0LL;
}
