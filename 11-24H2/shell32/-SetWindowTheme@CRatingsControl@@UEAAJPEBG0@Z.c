/*
 * XREFs of ?SetWindowTheme@CRatingsControl@@UEAAJPEBG0@Z @ 0x18041C3D0
 * Callers:
 *     ?SetWindowTheme@CRatingsControl@@W7EAAJPEBG0@Z @ 0x18041C450 (-SetWindowTheme@CRatingsControl@@W7EAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::SetWindowTheme(
        CRatingsControl *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 i; // rbx

  *((_DWORD *)this + 49) = 0;
  if ( a2 )
  {
    for ( i = 0LL; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
    {
      if ( !StrCmpICW(off_180640300[i], a2) )
      {
        *((_DWORD *)this + 49) = 1;
        return CRatingsControl::_ReloadImages((CRatingsControl *)((char *)this - 48));
      }
    }
  }
  return CRatingsControl::_ReloadImages((CRatingsControl *)((char *)this - 48));
}
