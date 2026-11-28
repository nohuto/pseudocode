/*
 * XREFs of ??_ERunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18017F260
 * Callers:
 *     <none>
 * Callees:
 *     ??1RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18017F2A0 (--1RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::RunExeWithArgsActionDef *__fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::RunExeWithArgsActionDef::~RunExeWithArgsActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC8);
  return this;
}
