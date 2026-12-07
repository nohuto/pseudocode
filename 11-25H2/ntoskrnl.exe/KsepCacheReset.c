/*
 * XREFs of KsepCacheReset
 * Callers:
 *     KseResetDeviceCache
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

_QWORD *__fastcall KsepCacheReset(__int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rsi
  __int64 v4; // rcx
  _QWORD *result; // rax
  unsigned int i; // ecx
  __int64 v7; // rax

  v1 = (_QWORD *)(a1 + 32);
  v3 = *(_QWORD **)(a1 + 32);
  while ( v3 != v1 )
  {
    v4 = (__int64)(v3 - 3);
    v3 = (_QWORD *)*v3;
    result = (_QWORD *)guard_dispatch_icall_no_overrides(v4);
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 12); *result = result )
  {
    v7 = i++;
    result = (_QWORD *)(*(_QWORD *)(a1 + 16) + 16 * v7);
    result[1] = result;
  }
  v1[1] = v1;
  *v1 = v1;
  *(_DWORD *)(a1 + 8) = 0;
  return result;
}
