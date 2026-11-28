/*
 * XREFs of ??_EMarkupEventSettings@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180196CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1MarkupEventSettings@Diagnostics@Microsoft@@UEAA@XZ @ 0x180196D20 (--1MarkupEventSettings@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::MarkupEventSettings *__fastcall Microsoft::Diagnostics::MarkupEventSettings::`vector deleting destructor'(
        Microsoft::Diagnostics::MarkupEventSettings *this,
        char a2)
{
  Microsoft::Diagnostics::MarkupEventSettings::~MarkupEventSettings(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE8);
  return this;
}
