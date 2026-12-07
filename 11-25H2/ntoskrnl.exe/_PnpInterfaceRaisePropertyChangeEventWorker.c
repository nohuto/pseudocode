/*
 * XREFs of _PnpInterfaceRaisePropertyChangeEventWorker
 * Callers:
 *     _CmSetDeviceInterfaceMappedProperty
 *     _PnpObjectRaisePropertyChangeEvent
 *     _PnpRaiseNtPlugPlayInterfacePropertyChangeEvent
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PnpInterfaceRaisePropertyChangeEventWorker(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 result; // rax
  __int64 *v8; // rbx
  __int64 v9; // rsi
  __int64 i; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  _QWORD v13[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-18h]

  v13[1] = a4;
  v13[0] = a3;
  v14 = a5;
  result = guard_dispatch_icall_no_overrides(a1, a2, 3LL);
  v8 = &qword_140002398;
  v9 = 2LL;
  do
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)v8; i = (unsigned int)(i + 1) )
    {
      v11 = *(_QWORD *)(*(v8 - 1) + 8 * i);
      result = *(unsigned int *)(v11 + 16);
      if ( *(_DWORD *)(a5 + 16) == (_DWORD)result )
      {
        v12 = *(_QWORD *)a5 - *(_QWORD *)v11;
        if ( *(_QWORD *)a5 == *(_QWORD *)v11 )
        {
          v12 = *(_QWORD *)(a5 + 8) - *(_QWORD *)(v11 + 8);
        }
        if ( !v12 )
        {
          v14 = v8[1];
          result = guard_dispatch_icall_no_overrides(a1, a2, 3LL, 4LL, v13);
          break;
        }
      }
    }
    v8 += 3;
    --v9;
  }
  while ( v9 );
  return result;
}
