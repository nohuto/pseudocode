/*
 * XREFs of ??_G?$_Buf@_W@std@@QEAAPEAXI@Z @ 0x18026BFC4
 * Callers:
 *     ??1?$_Node_class@_WV?$regex_traits@_W@std@@@std@@UEAA@XZ @ 0x180174D7C (--1-$_Node_class@_WV-$regex_traits@_W@std@@@std@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall std::_Buf<wchar_t>::`scalar deleting destructor'(void **a1)
{
  free(a1[1]);
  operator delete(a1, (const struct std::nothrow_t *)0x10);
  return a1;
}
