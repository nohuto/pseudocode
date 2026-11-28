/*
 * XREFs of ??_EMarkupMetricFieldInfo@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801114C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1MarkupMetricFieldInfo@Diagnostics@Microsoft@@UEAA@XZ @ 0x180111500 (--1MarkupMetricFieldInfo@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::MarkupMetricFieldInfo *__fastcall Microsoft::Diagnostics::MarkupMetricFieldInfo::`vector deleting destructor'(
        Microsoft::Diagnostics::MarkupMetricFieldInfo *this,
        char a2)
{
  Microsoft::Diagnostics::MarkupMetricFieldInfo::~MarkupMetricFieldInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
