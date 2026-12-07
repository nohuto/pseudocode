/*
 * XREFs of KseDsHookIoCreateDevice
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KsepDsEventIoCreateDevice
 */

__int64 __fastcall KseDsHookIoCreateDevice(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        unsigned __int8 a6,
        __int64 *a7)
{
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // ebx

  v9 = guard_dispatch_icall_no_overrides(a1);
  v10 = 0LL;
  v11 = v9;
  if ( v9 >= 0 )
  {
    v10 = *a7;
  }
  KsepDsEventIoCreateDevice(a1, v10, a4, a5, a6, v9);
  return v11;
}
