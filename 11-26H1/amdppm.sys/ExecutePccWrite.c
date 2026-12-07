/*
 * XREFs of ExecutePccWrite
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExecutePccCommand
 */

__int64 ExecutePccWrite()
{
  unsigned int v0; // ebx
  __int64 v1; // rdx
  __int64 *v2; // rdi
  int v3; // eax

  v0 = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_140016C40,
    0LL);
  v2 = (__int64 *)qword_140016C48;
  while ( v2 != &qword_140016C48 )
  {
    LOBYTE(v1) = 1;
    v3 = ExecutePccCommand((__int64)v2, v1);
    v2 = (__int64 *)*v2;
    if ( v3 < 0 )
    {
      v0 = v3;
    }
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_140016C40);
  return v0;
}
