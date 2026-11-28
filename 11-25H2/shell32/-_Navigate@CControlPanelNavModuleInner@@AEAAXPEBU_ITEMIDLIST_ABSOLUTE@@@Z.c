/*
 * XREFs of ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180366570
 * Callers:
 *     ?OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180365DB0 (-OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x1801678F8 (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x18032A8F0 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x18032AB18 (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 *     ?ControlPanelLinkClickedSQM@@YAXKKK@Z @ 0x1803621B0 (-ControlPanelLinkClickedSQM@@YAXKKK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CControlPanelNavModuleInner::_Navigate(CControlPanelNavModuleInner *this, const ITEMIDLIST *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  enum CPVIEW PreferredView; // eax
  int v7; // esi
  int CategoryOfPage; // eax
  int (__fastcall ***v9)(_QWORD, GUID *, void **); // rcx
  IUnknown *v10; // rcx
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-C0h] BYREF

  ppidl = 0LL;
  v4 = 101;
  if ( a2 )
  {
    v5 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&ppidl);
  }
  else
  {
    PreferredView = (unsigned int)CPL_GetPreferredView();
    v4 = (PreferredView != CPVIEW_CLASSIC) + 100;
    if ( (int)CPL_GetControlPanelPath(PreferredView, pszName) < 0 )
      return;
    v5 = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
  }
  if ( v5 >= 0 )
  {
    v7 = -1;
    LODWORD(ppvOut) = -1;
    if ( a2 )
    {
      CategoryOfPage = CPL_GetCategoryOfPage(a2, (enum tagCPCAT *)&ppvOut);
      v7 = (int)ppvOut;
      if ( CategoryOfPage >= 0 )
        v4 = (unsigned int)ppvOut;
    }
    ControlPanelLinkClickedSQM(1u, v4, *((_DWORD *)this + 70));
    if ( *((_BYTE *)this + 272) && *((_DWORD *)this + 70) == v7 )
    {
      ppvOut = 0LL;
      v9 = (int (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 27);
      if ( !v9 || (**v9)(v9, &GUID_9a7a94f5_fbf1_49a8_b0d9_44667635fe97, &ppvOut) < 0 )
        goto LABEL_17;
      (*(void (__fastcall **)(void *, const WCHAR *, const WCHAR *, __int64))(*(_QWORD *)ppvOut + 32LL))(
        ppvOut,
        &pszStart,
        &pszStart,
        8LL);
    }
    else
    {
      v10 = (IUnknown *)*((_QWORD *)this + 27);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             v10,
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_000214e2_0000_0000_c000_000000000046,
             &ppvOut) < 0 )
      {
LABEL_17:
        ILFree(ppidl);
        return;
      }
      (*(void (__fastcall **)(void *, LPITEMIDLIST, _QWORD))(*(_QWORD *)ppvOut + 88LL))(ppvOut, ppidl, 0LL);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    goto LABEL_17;
  }
}
