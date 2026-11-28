/*
 * XREFs of ??1CNewItemSubCommand@@UEAA@XZ @ 0x180062FDC
 * Callers:
 *     ?Release@CNewItemSubCommand@@UEAAKXZ @ 0x180062DE0 (-Release@CNewItemSubCommand@@UEAAKXZ.c)
 *     ??_ECNewItemSubCommand@@UEAAPEAXI@Z @ 0x180062FA0 (--_ECNewItemSubCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ @ 0x180063014 (--1-$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CNewItemSubCommand::~CNewItemSubCommand(CNewItemSubCommand *this)
{
  CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((char *)this + 624);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
