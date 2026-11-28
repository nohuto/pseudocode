/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_234fc6f01c94939abb1aa6f0961130da_@@CA@XZ @ 0x180156EB0
 * Callers:
 *     <none>
 * Callees:
 *     InitOnceBeginInitialize @ 0x18001B1E0 (InitOnceBeginInitialize.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_(void)
{
  int result; // eax
  BOOL v1; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v1 = 0;
  result = InitOnceBeginInitialize(
             &`AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::Instance'::`2'::wrapper,
             1u,
             &v1,
             &v2);
  if ( result )
  {
    if ( !v1 )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, 0LL);
  }
  return result;
}
