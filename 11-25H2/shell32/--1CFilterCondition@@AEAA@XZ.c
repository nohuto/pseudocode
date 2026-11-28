/*
 * XREFs of ??1CFilterCondition@@AEAA@XZ @ 0x18053DED4
 * Callers:
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x18053E8B0 (-Release@CFilterCondition@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x1800A9354 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     ??1?$CDPA_Base@VIdElement@@V?$CTContainer_PolicyUnOwned@VIdElement@@@@@@QEAA@XZ @ 0x18018549C (--1-$CDPA_Base@VIdElement@@V-$CTContainer_PolicyUnOwned@VIdElement@@@@@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilterCondition::~CFilterCondition(CFilterCondition *this)
{
  *(_QWORD *)this = &CFilterCondition::`vftable'{for `IFilterCondition'};
  *((_QWORD *)this + 1) = &CFilterCondition::`vftable'{for `IObjectCollection'};
  CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback((struct _DPA **)this + 9);
  SysFreeString(*((BSTR *)this + 3));
  SysFreeString(*((BSTR *)this + 4));
  SafeRelease<IViewSettings>((__int64 *)this + 8);
  CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>::~CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>((struct _DPA **)this + 9);
}
