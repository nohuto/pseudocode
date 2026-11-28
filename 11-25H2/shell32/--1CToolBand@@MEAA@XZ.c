/*
 * XREFs of ??1CToolBand@@MEAA@XZ @ 0x1801E1D84
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ @ 0x1800BA874 (--1CMenuBand@@EEAA@XZ.c)
 *     ??1CISFBand@@MEAA@XZ @ 0x180568624 (--1CISFBand@@MEAA@XZ.c)
 *     ??_ECToolbarBand@@UEAAPEAXI@Z @ 0x1805687F0 (--_ECToolbarBand@@UEAAPEAXI@Z.c)
 *     ??_ECToolBand@@MEAAPEAXI@Z @ 0x180571BD0 (--_ECToolBand@@MEAAPEAXI@Z.c)
 *     _CMenuBand::CMenuBand_::_1_::dtor$0 @ 0x1805FFE6A (_CMenuBand--CMenuBand_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CToolBand::~CToolBand(CToolBand *this)
{
  *((_QWORD *)this + 2) = &CToolBand::`vftable'{for `IDeskBand2'};
  *((_QWORD *)this + 3) = &CToolbarBand::`vftable'{for `IInputObject2'};
  *((_QWORD *)this + 4) = &CToolBand::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 5) = &CToolbarBand::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 6) = &CToolbarBand::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CToolbarBand::`vftable'{for `IFolderBandToolbar'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
