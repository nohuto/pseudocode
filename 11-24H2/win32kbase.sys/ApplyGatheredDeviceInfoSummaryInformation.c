/*
 * XREFs of ApplyGatheredDeviceInfoSummaryInformation
 * Callers:
 *     ApiSetApplyGatheredDeviceInfoSummaryInformation
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall ApplyGatheredDeviceInfoSummaryInformation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6))(_QWORD, _QWORD, _QWORD, _QWORD, int, int)
{
  unsigned int v6; // ebx
  unsigned int v7; // edi
  unsigned int v8; // esi
  unsigned int v9; // ebp
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, int, int); // rax

  v6 = a4;
  v7 = a3;
  v8 = a2;
  v9 = a1;
  result = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, int))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                              a1,
                                                                                              a2,
                                                                                              a3,
                                                                                              a4)
                                                                                          + 48)
                                                                              + 5520LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, int, int))result(v9, v8, v7, v6, a5, a6);
  }
  return result;
}
