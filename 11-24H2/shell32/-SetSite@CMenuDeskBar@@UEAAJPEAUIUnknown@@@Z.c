/*
 * XREFs of ?SetSite@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z @ 0x18055FAE0
 * Callers:
 *     ??1CMenuDeskBar@@MEAA@XZ @ 0x18055ED34 (--1CMenuDeskBar@@MEAA@XZ.c)
 *     ??1CTrackPopupBar@@UEAA@XZ @ 0x18057726C (--1CTrackPopupBar@@UEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_PopDown@CMenuDeskBar@@IEAAXXZ @ 0x180560684 (-_PopDown@CMenuDeskBar@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuDeskBar::SetSite(CMenuDeskBar *this, struct IUnknown *a2)
{
  char *v2; // rbx

  v2 = (char *)this - 144;
  if ( (*((_BYTE *)this - 40) & 1) != 0 )
    CMenuDeskBar::_PopDown((CMenuDeskBar *)((char *)this - 144));
  SafeRelease<IViewSettings>((__int64 *)this + 6);
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  *((_QWORD *)this + 6) = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
    IUnknown_QueryService(
      *((IUnknown **)this + 6),
      (const GUID *const)&SID_SMenuPopup,
      &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
      (void **)this + 4);
  }
  else
  {
    (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)v2 + 64LL))(v2, 0LL);
  }
  return 0LL;
}
