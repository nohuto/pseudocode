/*
 * XREFs of ??_GCSummaryPage@@EEAAPEAXI@Z @ 0x180408D7C
 * Callers:
 *     ??_ECSummaryPage@@GBI@EAAPEAXI@Z @ 0x180408CF0 (--_ECSummaryPage@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CSummaryPage@@UEAAKXZ @ 0x180409CD0 (-Release@CSummaryPage@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSummaryPage@@EEAA@XZ @ 0x180408C74 (--1CSummaryPage@@EEAA@XZ.c)
 */

CSummaryPage *__fastcall CSummaryPage::`scalar deleting destructor'(CSummaryPage *this, char a2)
{
  CSummaryPage::~CSummaryPage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
