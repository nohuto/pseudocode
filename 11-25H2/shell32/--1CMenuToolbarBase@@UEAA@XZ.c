/*
 * XREFs of ??1CMenuToolbarBase@@UEAA@XZ @ 0x180575128
 * Callers:
 *     ??_ECMenuToolbarBase@@UEAAPEAXI@Z @ 0x180575180 (--_ECMenuToolbarBase@@UEAAPEAXI@Z.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x180578B44 (--1CMenuSFToolbar@@MEAA@XZ.c)
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x18057F6A4 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??_ECToolbarMenu@@UEAAPEAXI@Z @ 0x180580B70 (--_ECToolbarMenu@@UEAAPEAXI@Z.c)
 *     _CMenuSFToolbar::CMenuSFToolbar_::_1_::dtor$1 @ 0x18060C444 (_CMenuSFToolbar--CMenuSFToolbar_--_1_--dtor$1.c)
 * Callees:
 *     Str_SetPtrW @ 0x18000EF80 (Str_SetPtrW.c)
 */

void __fastcall CMenuToolbarBase::~CMenuToolbarBase(CMenuToolbarBase *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CMenuToolbarBase::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 1) = &CMenuToolbarBase::`vftable'{for `IObjectWithSite'};
  Str_SetPtrW((LPWSTR *)this + 3, 0LL);
  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
    CloseThemeData(v2);
}
