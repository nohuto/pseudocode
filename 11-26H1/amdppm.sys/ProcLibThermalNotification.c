/*
 * XREFs of ProcLibThermalNotification
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ProcLibThermalNotification(__int64 a1, int a2)
{
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_1400165E8,
    0LL);
  if ( *(_DWORD *)(a1 + 736) != a2 )
  {
    *(_DWORD *)(a1 + 736) = a2;
    ((void (__fastcall *)(__int64))qword_140016B40)(a1);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
           WdfDriverGlobals,
           qword_1400165E8);
}
