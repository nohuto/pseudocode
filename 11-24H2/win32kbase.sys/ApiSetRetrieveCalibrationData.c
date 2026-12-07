/*
 * XREFs of ApiSetRetrieveCalibrationData
 * Callers:
 *     RIMCreatePointerDeviceInfo
 * Callees:
 *     _guard_dispatch_icall
 *     RetrieveCalibrationData
 */

__int64 (*__fastcall ApiSetRetrieveCalibrationData(__int64 a1, __int128 *a2, __int64 a3, __int64 a4))(void)
{
  __int64 (*result)(void); // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 4496LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      v9 = *a2;
      return (__int64 (*)(void))RetrieveCalibrationData(a1, &v9, v7, v8);
    }
  }
  return result;
}
