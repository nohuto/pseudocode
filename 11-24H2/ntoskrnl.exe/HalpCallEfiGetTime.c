/*
 * XREFs of HalpCallEfiGetTime
 * Callers:
 *     HalEfiGetTime
 *     HalEfiSetTime
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpCallEfiGetTime(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, _QWORD))*HalEfiRuntimeServicesTable)(a1, 0LL);
}
