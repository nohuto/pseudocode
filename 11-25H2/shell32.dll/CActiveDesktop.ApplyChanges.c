/*
 * XREFs of ?ApplyChanges@CActiveDesktop@@UEAAJK@Z
 * Callers:
 *     ?SetScheme@CActiveDesktop@@UEAAJPEBGK@Z
 * Callees:
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z
 */

__int64 __fastcall CActiveDesktop::ApplyChanges(CActiveDesktop *this, __int64 a2, const unsigned __int16 *a3)
{
  if ( (a2 & 8) != 0 )
  {
    *((_DWORD *)this + 277) = 1;
    *((_DWORD *)this + 278) = 1;
    *((_DWORD *)this + 279) = 1;
  }
  return CActiveDesktop::_SaveSettings(this, a2, a3);
}
