/*
 * XREFs of ??_EJumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x18024A780
 * Callers:
 *     <none>
 * Callees:
 *     ??1JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAA@XZ @ 0x1800D0F8C (--1JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
