/*
 * XREFs of ??_EInlineMetricEventSettings@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802E6AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1InlineMetricEventSettings@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802E6890 (--1InlineMetricEventSettings@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::InlineMetricEventSettings *__fastcall Microsoft::Diagnostics::InlineMetricEventSettings::`vector deleting destructor'(
        Microsoft::Diagnostics::InlineMetricEventSettings *this,
        char a2)
{
  Microsoft::Diagnostics::InlineMetricEventSettings::~InlineMetricEventSettings(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
