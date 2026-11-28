/*
 * XREFs of ??_ELastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180266820
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802667E8 (--1LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *__fastcall Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::~LastPowerSourceChangeTimeMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
