/*
 * XREFs of ??1CAceList@@QEAA@XZ @ 0x180125100
 * Callers:
 *     ??_GCAceList@@QEAAPEAXI@Z @ 0x1801250D4 (--_GCAceList@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ @ 0x180067BA4 (--1-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ.c)
 *     ?DestroyCallback@?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAXP6AHPEAVCAce@@PEAX@Z1@Z @ 0x180125158 (-DestroyCallback@-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAXP6AHPEAVCAce@@PEAX@Z.c)
 */

void __fastcall CAceList::~CAceList(struct _DPA **this)
{
  ((void (*)(void))CDPA<CAce,CTContainer_PolicyUnOwned<CAce>>::DestroyCallback)();
  CDPA<CAce,CTContainer_PolicyUnOwned<CAce>>::DestroyCallback(this + 1);
  CDPA<CAce,CTContainer_PolicyUnOwned<CAce>>::DestroyCallback(this + 2);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(this + 2);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(this + 1);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(this);
}
