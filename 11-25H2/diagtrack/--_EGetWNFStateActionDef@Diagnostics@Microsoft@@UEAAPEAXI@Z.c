/*
 * XREFs of ??_EGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180327110
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1GetWNFStateActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1803270DC (--1GetWNFStateActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::GetWNFStateActionDef *__fastcall Microsoft::Diagnostics::GetWNFStateActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::GetWNFStateActionDef::~GetWNFStateActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE8);
  return this;
}
