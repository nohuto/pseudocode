/*
 * XREFs of EditionxxxBroadcastSPIChange
 * Callers:
 *     ApiSetEditionxxxBroadcastSPIChange
 *     UnpackMouseSettings
 *     UnpackPenSettings
 *     UnpackTouchpadSettings
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionxxxBroadcastSPIChange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(_QWORD, _QWORD, _QWORD)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD); // rax

  v4 = a3;
  v5 = a1;
  result = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4)
                                                                        + 48)
                                                            + 3264LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))result(v5, 0LL, v4);
  }
  return result;
}
