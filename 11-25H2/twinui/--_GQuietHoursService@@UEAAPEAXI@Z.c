/*
 * XREFs of ??_GQuietHoursService@@UEAAPEAXI@Z @ 0x1800BD580
 * Callers:
 *     ??_EQuietHoursService@@WBI@EAAPEAXI@Z @ 0x1802CBA50 (--_EQuietHoursService@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1QuietHoursService@@UEAA@XZ @ 0x1800BD5BC (--1QuietHoursService@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

QuietHoursService *__fastcall QuietHoursService::`scalar deleting destructor'(QuietHoursService *this, char a2)
{
  QuietHoursService::~QuietHoursService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1C8);
  return this;
}
