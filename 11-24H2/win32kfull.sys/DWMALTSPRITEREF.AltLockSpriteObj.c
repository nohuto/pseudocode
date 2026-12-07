/*
 * XREFs of ?AltLockSpriteObj@DWMALTSPRITEREF@@AEAAXPEAUHSPRITE__@@@Z
 * Callers:
 *     ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 * Callees:
 *     <none>
 */

void __fastcall DWMALTSPRITEREF::AltLockSpriteObj(DWMALTSPRITEREF *this, __int64 a2)
{
  __int64 v4; // rdx

  Gre::Base::Globals(this);
  if ( a2 )
  {
    LOBYTE(v4) = 15;
    *(_QWORD *)this = HmgShareLockCheck(a2, v4);
  }
}
