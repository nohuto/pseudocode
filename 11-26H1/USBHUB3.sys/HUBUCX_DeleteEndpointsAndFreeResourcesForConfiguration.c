/*
 * XREFs of HUBUCX_DeleteEndpointsAndFreeResourcesForConfiguration
 * Callers:
 *     HUBDSM_DeletingEndpointsForOldConfiguration
 *     HUBUCX_DeleteEndpointsAndFreeResourcesForCurrentConfiguration
 * Callees:
 *     _guard_dispatch_icall
 *     HUBUCX_DeleteEndpointsAndFreeResourcesForInterface
 */

__int64 __fastcall HUBUCX_DeleteEndpointsAndFreeResourcesForConfiguration(__int64 *a1, _QWORD *a2)
{
  __int64 *v2; // rsi
  __int64 *v4; // rax
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 **v9; // r8

  v2 = a2 + 2;
  v4 = (__int64 *)a2[2];
  v6 = (__int64)(v4 - 1);
  v7 = *v4 - 8;
  if ( v2 != v4 )
  {
    v8 = *v4;
    do
    {
      if ( *(__int64 **)(v8 + 8) != v4 || (v9 = *(__int64 ***)(v6 + 16), *v9 != v4) )
      {
        __fastfail(3u);
      }
      *v9 = (__int64 *)v8;
      *(_QWORD *)(v8 + 8) = v9;
      if ( a1[10] == v6 )
      {
        a1[10] = 0LL;
      }
      if ( a1[9] == v6 )
      {
        a1[9] = 0LL;
      }
      HUBUCX_DeleteEndpointsAndFreeResourcesForInterface(a1, v6);
      v4 = (__int64 *)(v7 + 8);
      v6 = v7;
      v8 = *(_QWORD *)(v7 + 8);
      v7 = v8 - 8;
    }
    while ( v2 != v4 );
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, *a2);
}
