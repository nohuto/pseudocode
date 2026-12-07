/*
 * XREFs of ??_G?$basic_fstream@DU?$char_traits@D@std@@@std@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$basic_fstream@DU?$char_traits@D@std@@@std@@$4PPPPPPPM@A@EAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_D?$basic_fstream@DU?$char_traits@D@std@@@std@@QEAAXXZ
 */

void *__fastcall std::fstream::`scalar deleting destructor'(__int64 a1, char a2)
{
  void *v2; // rdi

  v2 = (void *)(a1 - 184);
  std::fstream::`vbase destructor'(a1 - 184);
  if ( (a2 & 1) != 0 )
  {
    operator delete(v2, (const struct std::nothrow_t *)0x118);
  }
  return v2;
}
