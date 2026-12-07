/*
 * XREFs of RetrieveCalibrationData
 * Callers:
 *     ApiSetRetrieveCalibrationData
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall RetrieveCalibrationData(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4))(__int64, __int128 *)
{
  __int64 (__fastcall *result)(__int64, __int128 *); // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  result = *(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48)
                                                         + 4504LL);
  if ( result )
  {
    v7 = *a2;
    return (__int64 (__fastcall *)(__int64, __int128 *))result(a1, &v7);
  }
  return result;
}
