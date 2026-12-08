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
        const DEVPROPKEY *a5,
        __int64 a6)
{
  __int64 result; // rax
  __int64 *v9; // rbx
  __int64 v10; // rsi
  __int64 i; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  _QWORD v14[2]; // [rsp+30h] [rbp-28h] BYREF
  const DEVPROPKEY *v15; // [rsp+40h] [rbp-18h]

  v14[1] = a4;
  v14[0] = a3;
  v15 = a5;
  result = guard_dispatch_icall_no_overrides(a1, a2, 3LL);
  v9 = &qword_140002398;
  v10 = 2LL;
  do
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)v9; i = (unsigned int)(i + 1) )
    {
      v12 = *(_QWORD *)(*(v9 - 1) + 8 * i);
      result = *(unsigned int *)(v12 + 16);
      if ( a5->pid == (_DWORD)result )
      {
        v13 = *(_QWORD *)&a5->fmtid.Data1 - *(_QWORD *)v12;
        if ( *(_QWORD *)&a5->fmtid.Data1 == *(_QWORD *)v12 )
        {
          v13 = *(_QWORD *)a5->fmtid.Data4 - *(_QWORD *)(v12 + 8);
        }
        if ( !v13 )
        {
          v15 = (const DEVPROPKEY *)v9[1];
          result = guard_dispatch_icall_no_overrides(a1, a2, 3LL, 4LL, v14);
          break;
        }
      }
    }
    v9 += 3;
    --v10;
  }
  while ( v10 );
  return result;
}
