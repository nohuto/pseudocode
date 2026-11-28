/*
 * XREFs of ??_G?$collate@_W@std@@MEAAPEAXI@Z @ 0x180221B10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$collate@_W@std@@MEAA@XZ @ 0x180221790 (--1-$collate@_W@std@@MEAA@XZ.c)
 */

void **__fastcall std::collate<wchar_t>::`scalar deleting destructor'(void **a1, char a2)
{
  std::collate<wchar_t>::~collate<wchar_t>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}
