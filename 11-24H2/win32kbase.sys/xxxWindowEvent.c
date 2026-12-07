/*
 * XREFs of xxxWindowEvent
 * Callers:
 *     ?xxxInternalUnloadKeyboardLayout@@YA_NPEAUtagWINDOWSTATION@@PEAUtagKL@@I@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     xxxDestroyThreadInfo
 *     xxxInternalActivateKeyboardLayout
 *     xxxUpdateGlobalsAndSendKeyEvent
 *     zzzDestroyQueue
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall xxxWindowEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5))(_QWORD, __int64, _QWORD, _QWORD, int)
{
  unsigned int v5; // ebx
  unsigned int v6; // edi
  unsigned int v8; // ebp
  __int64 (__fastcall *result)(_QWORD, __int64, _QWORD, _QWORD, int); // rax

  v5 = a4;
  v6 = a3;
  v8 = a1;
  result = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, int))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                          a1,
                                                                                          a2,
                                                                                          a3,
                                                                                          a4)
                                                                                      + 48)
                                                                          + 1336LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, int))result(v8, a2, v6, v5, a5);
  }
  return result;
}
