/*
 * XREFs of ??_GInlineMetricFieldInfo@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802BAF90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1InlineMetricFieldInfo@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802BAE10 (--1InlineMetricFieldInfo@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::InlineMetricFieldInfo::`scalar deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::InlineMetricFieldInfo::~InlineMetricFieldInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
