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
  __int64 *v8; // rbx
  __int64 v9; // rsi
  __int64 i; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx

  result = guard_dispatch_icall_no_overrides(a1);
  v8 = &qword_140002398;
  v9 = 2LL;
  do
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)v8; i = (unsigned int)(i + 1) )
    {
      v11 = *(_QWORD *)(*(v8 - 1) + 8 * i);
      result = *(unsigned int *)(v11 + 16);
      if ( a5->pid == (_DWORD)result )
      {
        v12 = *(_QWORD *)&a5->fmtid.Data1 - *(_QWORD *)v11;
        if ( *(_QWORD *)&a5->fmtid.Data1 == *(_QWORD *)v11 )
        {
          v12 = *(_QWORD *)a5->fmtid.Data4 - *(_QWORD *)(v11 + 8);
        }
        if ( !v12 )
        {
          result = guard_dispatch_icall_no_overrides(a1);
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
