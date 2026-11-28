/*
 * XREFs of ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180017130
 * Callers:
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180016958 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180016B40 (-GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x180016F18 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18011F850 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180017F00 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNavigationSite::QueryObject(
        CNavigationSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char *v4; // rbx
  __int64 v5; // rax
  unsigned int v8; // ecx
  unsigned __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // r11
  __int64 v12; // r8
  CDefView *v13; // rcx
  int (*v14)(CDefView *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax

  v4 = (char *)this - 72;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
  if ( v5 )
  {
    *a4 = 0LL;
    v8 = -2147467263;
    v9 = 0LL;
    v10 = 0LL;
    while ( v9 < *((_QWORD *)v4 + 2) )
    {
      v11 = *((_QWORD *)v4 + 1);
      v12 = *(_QWORD *)(v10 + v11 + 8) - *(_QWORD *)&a2->Data1;
      if ( !v12 )
        v12 = *(_QWORD *)(v10 + v11 + 16) - *(_QWORD *)a2->Data4;
      if ( !v12 )
      {
        v13 = *(CDefView **)(v10 + v11);
        v14 = *(int (**)(CDefView *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v13 + 24LL);
        if ( v14 == CDefView::QueryService )
          return (unsigned int)CDefView::QueryService(v13, a2, a3, a4);
        else
          return ((unsigned int (__fastcall *)(CDefView *, const struct _GUID *, const struct _GUID *, void **))v14)(
                   v13,
                   a2,
                   a3,
                   a4);
      }
      ++v9;
      v10 += 32LL;
    }
  }
  else
  {
    return (unsigned int)QISearch((char *)this - 72, &`CNavigationSite::QueryInterface'::`2'::qit, a3, a4);
  }
  return v8;
}
