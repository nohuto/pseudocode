/*
 * XREFs of ??1CNewItemSubCommand@@UEAA@XZ @ 0x18003447C
 * Callers:
 *     ?Release@CNewItemSubCommand@@UEAAKXZ @ 0x180034280 (-Release@CNewItemSubCommand@@UEAAKXZ.c)
 *     ??_ECNewItemSubCommand@@UEAAPEAXI@Z @ 0x180034440 (--_ECNewItemSubCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ @ 0x1800344B4 (--1-$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CNewItemSubCommand::~CNewItemSubCommand(CNewItemSubCommand *this)
{
  CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((char *)this + 624);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
