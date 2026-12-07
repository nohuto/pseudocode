/*
 * XREFs of ??_GFindMoreAppsLink@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

FindMoreAppsLink *__fastcall FindMoreAppsLink::`scalar deleting destructor'(FindMoreAppsLink *this, char a2)
{
  *(_QWORD *)this = &FindMoreAppsLink::`vftable';
  DirectUI::TouchHyperLink::~TouchHyperLink(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x170);
  }
  return this;
}
