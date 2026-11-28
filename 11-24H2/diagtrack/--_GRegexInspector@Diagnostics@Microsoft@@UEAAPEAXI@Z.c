/*
 * XREFs of ??_GRegexInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180318780
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1IStringInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x180318688 (--1IStringInspector@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::RegexInspector *__fastcall Microsoft::Diagnostics::RegexInspector::`scalar deleting destructor'(
        Microsoft::Diagnostics::RegexInspector *this,
        char a2)
{
  Microsoft::Diagnostics::IStringInspector::~IStringInspector(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
