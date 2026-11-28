/*
 * XREFs of ??_GInlineMetricFieldInfo@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802E6B10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1InlineMetricFieldInfo@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802E692C (--1InlineMetricFieldInfo@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::InlineMetricFieldInfo *__fastcall Microsoft::Diagnostics::InlineMetricFieldInfo::`scalar deleting destructor'(
        Microsoft::Diagnostics::InlineMetricFieldInfo *this,
        char a2)
{
  Microsoft::Diagnostics::InlineMetricFieldInfo::~InlineMetricFieldInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
