/*
 * XREFs of ?QueryService@CDefFolderMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180126D20
 * Callers:
 *     ?QueryService@CSafeServiceSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180134280 (-QueryService@CSafeServiceSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z @ 0x1801D5180 (-IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefFolderMenu::QueryService(
        CDefFolderMenu *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  void **v4; // r14
  const struct _GUID *v5; // rbp
  char *v6; // rax
  unsigned int Service; // edi
  char *v10; // rax
  char *v11; // rax
  char *v12; // rax
  char *v13; // rax
  bool v14; // zf
  char *v16; // rcx
  __int64 (__fastcall ***v18)(_QWORD, const struct _GUID *, void **); // rcx

  *a4 = 0LL;
  v4 = a4;
  v5 = a3;
  v6 = (char *)a2->lpVtbl - *(_QWORD *)&SID_CtxQueryAssociations.Revision;
  Service = -2147467263;
  if ( a2->lpVtbl == *(struct IUnknownVtbl **)&SID_CtxQueryAssociations.Revision )
    v6 = (char *)a2[1].lpVtbl - *(_QWORD *)SID_CtxQueryAssociations.SubAuthority;
  if ( !v6 )
  {
    v18 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 28);
    if ( !v18 )
      return Service;
    return (unsigned int)(**v18)(v18, v5, v4);
  }
  v10 = (char *)a2->lpVtbl - *(_QWORD *)&SID_VerbStateTaskCB.Revision;
  if ( a2->lpVtbl == *(struct IUnknownVtbl **)&SID_VerbStateTaskCB.Revision )
    v10 = (char *)a2[1].lpVtbl - *(_QWORD *)SID_VerbStateTaskCB.SubAuthority;
  if ( !v10 )
  {
    v16 = (char *)this - 24;
    return (unsigned int)QISearch(v16, &`CDefFolderMenu::QueryInterface'::`2'::qit, a3, a4);
  }
  v11 = (char *)a2->lpVtbl - *(_QWORD *)&SID_CommandsPropertyBag.Revision;
  if ( a2->lpVtbl == *(struct IUnknownVtbl **)&SID_CommandsPropertyBag.Revision )
    v11 = (char *)a2[1].lpVtbl - *(_QWORD *)SID_CommandsPropertyBag.SubAuthority;
  if ( !v11 )
  {
    if ( !*((_QWORD *)this + 167) )
    {
      Service = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 167);
      if ( (Service & 0x80000000) != 0 )
        return Service;
    }
    v18 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 167);
    return (unsigned int)(**v18)(v18, v5, v4);
  }
  v12 = (char *)a2->lpVtbl - *(_QWORD *)&IID_IOpenWithTypeOverride.Data1;
  if ( a2->lpVtbl == *(struct IUnknownVtbl **)&IID_IOpenWithTypeOverride.Data1 )
    v12 = (char *)a2[1].lpVtbl - *(_QWORD *)IID_IOpenWithTypeOverride.Data4;
  if ( !v12 )
  {
    if ( *((_BYTE *)this + 172) )
      return Service;
    v14 = !FileExplorerContextMenu::IsContextMenuPresenterAvailable(*((IUnknown **)this - 2), a2);
    goto LABEL_17;
  }
  Service = IUnknown_QueryService(*((IUnknown **)this - 2), (const GUID *const)a2, a3, a4);
  if ( (Service & 0x80000000) != 0 )
  {
    v13 = (char *)a2->lpVtbl - *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1;
    if ( a2->lpVtbl == *(struct IUnknownVtbl **)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1 )
      v13 = (char *)a2[1].lpVtbl - *(_QWORD *)GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data4;
    v14 = v13 == 0LL;
LABEL_17:
    if ( !v14 )
      return Service;
    a3 = v5;
    v16 = (char *)this - 24;
    a4 = v4;
    return (unsigned int)QISearch(v16, &`CDefFolderMenu::QueryInterface'::`2'::qit, a3, a4);
  }
  return Service;
}
