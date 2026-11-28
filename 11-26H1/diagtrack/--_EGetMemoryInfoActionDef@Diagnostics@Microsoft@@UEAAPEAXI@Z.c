/*
 * XREFs of ??_EGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801A78D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801FB304 (--1GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::GetMemoryInfoActionDef *__fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::GetMemoryInfoActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::GetMemoryInfoActionDef::~GetMemoryInfoActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xD0);
  return this;
}
