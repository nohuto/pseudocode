/*
 * XREFs of ??1ProgressTile@@EEAA@XZ @ 0x180307314
 * Callers:
 *     ??_EProgressTile@@EEAAPEAXI@Z @ 0x1803073A0 (--_EProgressTile@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180250E00 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x1802EF6CC (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 */

void __fastcall ProgressTile::~ProgressTile(ProgressTile *this)
{
  *(_QWORD *)this = &ProgressTile::`vftable';
  FreeRunningShareInfo((LPVOID *)this + 48);
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((void ***)this + 58);
  DirectUI::TouchButton::~TouchButton(this);
}
