/*
 * XREFs of PointerPromotionOnPointerInputRetrieval
 * Callers:
 *     ?UpdatePointerInfoTarget@CTouchProcessor@@QEAAH_KUtagINPUTDEST@@HHPEAUtagPOINT@@2@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall PointerPromotionOnPointerInputRetrieval(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(_QWORD, _QWORD, __int64, _QWORD)
{
  unsigned int v4; // edi
  unsigned int v6; // esi
  unsigned __int16 v7; // bp
  __int64 (__fastcall *result)(_QWORD, _QWORD, __int64, _QWORD); // rax

  v4 = a4;
  v6 = a2;
  v7 = a1;
  result = *(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                     a1,
                                                                                     a2,
                                                                                     a3,
                                                                                     a4)
                                                                                 + 48)
                                                                     + 6304LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))result(v7, v6, a3, v4);
  }
  return result;
}
