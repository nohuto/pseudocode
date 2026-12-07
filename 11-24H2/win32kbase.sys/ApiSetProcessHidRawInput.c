/*
 * XREFs of ApiSetProcessHidRawInput
 * Callers:
 *     RIMOnAsyncWorkItemNotification
 *     RIMProcessAnyPointerDeviceInput
 *     rimProcessHidInput
 * Callees:
 *     IsProcessHidRawInputSupported
 *     ProcessHidRawInput
 */

__int64 (__fastcall *__fastcall ApiSetProcessHidRawInput(
        __int64 a1,
        __int64 a2,
        unsigned int a3))(__int64, __int64, _QWORD)
{
  __int64 (__fastcall *result)(__int64, __int64, _QWORD); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, _QWORD))IsProcessHidRawInputSupported();
  if ( (int)result >= 0 )
  {
    return ProcessHidRawInput(a1, a2, a3);
  }
  return result;
}
