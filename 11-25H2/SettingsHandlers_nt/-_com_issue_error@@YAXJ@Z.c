/*
 * XREFs of ?_com_issue_error@@YAXJ@Z @ 0x1802BACD8
 * Callers:
 *     ??0Data_t@_bstr_t@@QEAA@PEBG@Z @ 0x18020ED74 (--0Data_t@_bstr_t@@QEAA@PEBG@Z.c)
 *     ??0_bstr_t@@QEAA@PEBG@Z @ 0x18020EDC8 (--0_bstr_t@@QEAA@PEBG@Z.c)
 * Callees:
 *     ?_com_raise_error@@YAXJPEAUIErrorInfo@@@Z @ 0x1802BADCC (-_com_raise_error@@YAXJPEAUIErrorInfo@@@Z.c)
 */

void __fastcall __noreturn _com_issue_error()
{
  _com_raise_error(-2147024882, 0LL);
}
