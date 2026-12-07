/*
 * XREFs of ??_E?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$4PPPPPPPM@A@EAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_D?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ
 */

void *__fastcall std::ostringstream::`vector deleting destructor'(__int64 a1, char a2)
{
  void *v2; // rdi

  v2 = (void *)(a1 - 136);
  std::ostringstream::`vbase destructor'(a1 - 136);
  if ( (a2 & 1) != 0 )
  {
    operator delete(v2, (const struct std::nothrow_t *)0xE8);
  }
  return v2;
}
