/*
 * XREFs of ??_GScriptFilter@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801115D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ScriptFilter@Diagnostics@Microsoft@@UEAA@XZ @ 0x180111610 (--1ScriptFilter@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::ScriptFilter *__fastcall Microsoft::Diagnostics::ScriptFilter::`scalar deleting destructor'(
        Microsoft::Diagnostics::ScriptFilter *this,
        char a2)
{
  Microsoft::Diagnostics::ScriptFilter::~ScriptFilter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
