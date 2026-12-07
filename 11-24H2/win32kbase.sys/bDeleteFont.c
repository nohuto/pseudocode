/*
 * XREFs of bDeleteFont
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     GreDeleteObject
 *     vUnreferencePdevWorker
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall bDeleteFont(__int64 a1, unsigned int a2))(__int64, _QWORD)
{
  __int64 (__fastcall *result)(__int64, _QWORD); // rax

  result = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 592LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, _QWORD))result(a1, a2);
  }
  return result;
}
