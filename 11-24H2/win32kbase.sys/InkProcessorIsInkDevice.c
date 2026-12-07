/*
 * XREFs of InkProcessorIsInkDevice
 * Callers:
 *     RIMAllocateHidDesc
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall InkProcessorIsInkDevice(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(_QWORD, _QWORD, __int64, _QWORD)
{
  unsigned __int16 v5; // di
  unsigned __int16 v6; // si
  __int64 (__fastcall *result)(_QWORD, _QWORD, __int64, _QWORD); // rax

  v5 = a2;
  v6 = a1;
  result = *(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                     a1,
                                                                                     a2,
                                                                                     a3,
                                                                                     a4)
                                                                                 + 48)
                                                                     + 4696LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))result(v6, v5, a3, 0LL);
  }
  return result;
}
