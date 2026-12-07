/*
 * XREFs of ?_Initialize@CActiveDesktop@@AEAAXXZ
 * Callers:
 *     ?QueryInterface@CActiveDesktop@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?SetScheme@CActiveDesktop@@UEAAJPEBGK@Z
 * Callees:
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ
 *     ?ReadTransitionAnimationDuration@@YAKXZ
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 */

void __fastcall CActiveDesktop::_Initialize(CActiveDesktop *this)
{
  if ( !*((_DWORD *)this + 280) )
  {
    *((_DWORD *)this + 280) = 1;
    CActiveDesktop::_ReadWallpaper(this);
    SHRegGetStringEx(
      HKEY_CURRENT_USER,
      L"Control Panel\\Desktop",
      L"Pattern",
      2u,
      (unsigned __int16 *)this + 282,
      0x104u);
    *((_DWORD *)this + 276) = ReadTransitionAnimationDuration();
  }
}
