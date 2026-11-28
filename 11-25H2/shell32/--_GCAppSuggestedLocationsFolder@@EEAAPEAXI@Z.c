/*
 * XREFs of ??_GCAppSuggestedLocationsFolder@@EEAAPEAXI@Z @ 0x18043BC10
 * Callers:
 *     ??_ECAppSuggestedLocationsFolder@@GEA@EAAPEAXI@Z @ 0x18043BBE0 (--_ECAppSuggestedLocationsFolder@@GEA@EAAPEAXI@Z.c)
 *     ??_ECAppSuggestedLocationsFolder@@GFA@EAAPEAXI@Z @ 0x18043BBF0 (--_ECAppSuggestedLocationsFolder@@GFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAppSuggestedLocationsFolder@@EEAA@XZ @ 0x18043BA4C (--1CAppSuggestedLocationsFolder@@EEAA@XZ.c)
 */

CAppSuggestedLocationsFolder *__fastcall CAppSuggestedLocationsFolder::`scalar deleting destructor'(
        CAppSuggestedLocationsFolder *this,
        char a2)
{
  CAppSuggestedLocationsFolder::~CAppSuggestedLocationsFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
