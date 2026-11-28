/*
 * XREFs of ??_EJumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x180249880
 * Callers:
 *     <none>
 * Callees:
 *     ??1JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAA@XZ @ 0x1800D0C5C (--1JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

HSTRING *__fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::`vector deleting destructor'(
        HSTRING *this,
        char a2)
{
  Windows::Internal::UI::StartScreen::JumpListBrokered::~JumpListBrokered(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
