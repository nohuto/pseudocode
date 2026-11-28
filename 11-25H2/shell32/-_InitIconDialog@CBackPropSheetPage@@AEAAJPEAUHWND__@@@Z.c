/*
 * XREFs of ?_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x180518D78
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18051849C (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?ActiveDesktop_CopyState@@YAJPEAUIActiveDesktop@@0@Z @ 0x1804EFFDC (-ActiveDesktop_CopyState@@YAJPEAUIActiveDesktop@@0@Z.c)
 *     ?LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z @ 0x1804F67B8 (-LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804F6F04 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804F78A4 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 *     ?GetActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x18051787C (-GetActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_InitIconDialog(IUnknown *punkSite, HWND a2)
{
  unsigned int State; // esi
  CObjectWithSite *v4; // rcx
  __int64 v5; // rcx
  struct IUnknownVtbl *lpVtbl; // rdi
  struct IUnknownVtbl *v7; // rbp
  struct IActiveDesktop *v8; // rdx
  struct IActiveDesktop *v9; // rcx

  State = -2147024882;
  v4 = (CObjectWithSite *)operator new(0x1508uLL);
  if ( v4 )
  {
    CObjectWithSite::CObjectWithSite(v4);
    *(_DWORD *)(v5 + 5368) = -1;
    *(_DWORD *)(v5 + 5264) = 0;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 5272) = 0LL;
    *(_QWORD *)(v5 + 5280) = 0LL;
    *(_DWORD *)(v5 + 5364) = 0;
    *(_QWORD *)v5 = &CDesktopIconPropSheetPage::`vftable';
    *(_DWORD *)(v5 + 5376) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  punkSite[696].lpVtbl = (struct IUnknownVtbl *)v5;
  if ( v5 )
  {
    IUnknown_SetSite((IUnknown *)v5, punkSite);
    lpVtbl = punkSite[696].lpVtbl;
    v7 = punkSite[681].lpVtbl;
    GetActiveDesktop(&g_pActiveDesk);
    GetActiveDesktop(&g_pActiveDeskAdv);
    ActiveDesktop_CopyState(v9, v8);
    State = CDesktopIconPropSheetPage::LoadState(
              (CDesktopIconPropSheetPage *)lpVtbl,
              (struct IPropertyBag *)((unsigned __int64)&punkSite[6] & -(__int64)(punkSite != 0LL)));
    if ( g_pActiveDeskAdv )
    {
      HIDWORD(lpVtbl[223].Release) = 0;
      CDesktopIconPropSheetPage::_CreateListView((CDesktopIconPropSheetPage *)lpVtbl, (HWND)v7);
      CDesktopIconPropSheetPage::_OnInitDesktopOptionsUI((CDesktopIconPropSheetPage *)lpVtbl, (HWND)v7);
    }
  }
  return State;
}
