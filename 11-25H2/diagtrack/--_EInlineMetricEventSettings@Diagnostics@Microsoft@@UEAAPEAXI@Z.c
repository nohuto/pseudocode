/*
 * XREFs of ??_EInlineMetricEventSettings@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802B9370
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1InlineMetricEventSettings@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B91FC (--1InlineMetricEventSettings@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::InlineMetricEventSettings::`vector deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::InlineMetricEventSettings::~InlineMetricEventSettings(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
