/*
 * XREFs of ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x18004DCD0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x18004DCA0 (--_GCMergedFldrNamespace@@QEAAPEAXI@Z.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x18004E004 (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 *     ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ @ 0x18004E21C (-_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ.c)
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18006F228 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::AddNameSpace(
        struct IShellFolder2 *this,
        struct _GUID *a2,
        struct IShellFolder *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v6; // ebx
  GUID *v9; // r15
  struct _GUID *ppv; // rdi
  bool v12; // zf
  int (__fastcall ***v13)(_QWORD, GUID *, struct _GUID **); // rcx
  struct IShellFolderVtbl *lpVtbl; // rax
  GUID v15; // xmm0
  struct _DPA *v16; // rax
  int i; // edi
  struct CMergedFldrNamespace *v19; // rax
  void **v20; // r15
  struct _GUID *v21[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v22[132]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = 0;
  v21[0] = a2;
  v9 = a2;
  if ( a4 )
  {
    for ( i = 0; ; ++i )
    {
      v19 = CMergedFolder::_Namespace((CMergedFolder *)&this[-2], i);
      v20 = (void **)v19;
      if ( !v19 )
        break;
      if ( ILIsEqual(*((LPCITEMIDLIST *)v19 + 3), (LPCITEMIDLIST)a4) )
        return CMergedFldrNamespace::SetNamespace(v20, this - 2, v21[0], a3, a4, a5, a6);
    }
    v9 = v21[0];
  }
  v21[0] = (struct _GUID *)operator new(0x450uLL);
  ppv = v21[0];
  if ( !v21[0] )
    return (unsigned int)-2147024882;
  v12 = LODWORD(this[18].lpVtbl) == 0;
  *(_QWORD *)v21[0] = 0LL;
  *(_QWORD *)ppv[1].Data4 = 0LL;
  *(_DWORD *)ppv[2].Data4 = v12;
  ppv[68].Data1 = -1;
  CMergedFldrNamespace::_ReleaseNamespace((CMergedFldrNamespace *)ppv);
  if ( a3 )
  {
    *(_QWORD *)&ppv->Data1 = a3;
    ((void (__fastcall *)(struct IShellFolder *))a3->lpVtbl->AddRef)(a3);
    if ( !a4 )
    {
LABEL_5:
      v13 = *(int (__fastcall ****)(_QWORD, GUID *, struct _GUID **))&ppv->Data1;
      *(_QWORD *)ppv[1].Data4 = 0LL;
      v21[0] = 0LL;
      if ( (**v13)(v13, &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf, v21) >= 0 )
      {
        memset_0(v22, 0, sizeof(v22));
        if ( (*(int (__fastcall **)(struct _GUID *, _QWORD *))(*(_QWORD *)v21[0] + 56LL))(v21[0], v22) >= 0 )
          *(_QWORD *)ppv[1].Data4 = v22[0];
        (*(void (__fastcall **)(struct _GUID *))(*(_QWORD *)v21[0] + 16LL))(v21[0]);
      }
      if ( !*(_QWORD *)ppv[1].Data4 )
        SHGetIDListFromObject((IUnknown *)a3, (LPITEMIDLIST *)ppv[1].Data4);
      goto LABEL_11;
    }
  }
  else
  {
    if ( !a4 )
      goto LABEL_5;
    SHBindToObject(0LL, (LPCITEMIDLIST)a4, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)ppv);
  }
  *(_QWORD *)ppv[1].Data4 = ILClone((LPCITEMIDLIST)a4);
LABEL_11:
  if ( *(_QWORD *)&ppv->Data1 && *(_QWORD *)ppv[1].Data4 )
  {
    lpVtbl = a3->lpVtbl;
    v21[0] = 0LL;
    if ( ((int (__fastcall *)(struct IShellFolder *, GUID *, struct _GUID **))lpVtbl->QueryInterface)(
           a3,
           &GUID_0681c275_472b_4097_97b3_f19e4875fdc9,
           v21) >= 0 )
    {
      (*(void (__fastcall **)(struct _GUID *, struct IShellFolder2 *))(*(_QWORD *)v21[0] + 24LL))(v21[0], this - 2);
      (*(void (__fastcall **)(struct _GUID *))(*(_QWORD *)v21[0] + 16LL))(v21[0]);
    }
    if ( !v9 )
      v9 = &GUID_NULL;
    v15 = *v9;
    ppv[2].Data1 = a5;
    *(GUID *)ppv->Data4 = v15;
    *(_WORD *)&ppv[2].Data4[4] = 0;
    *(_DWORD *)&ppv[67].Data4[4] = 0;
    ppv[68].Data1 = -1;
    *(_DWORD *)&ppv[68].Data2 = 0;
    *(_DWORD *)ppv[68].Data4 = -1;
    *(_DWORD *)&ppv[68].Data4[4] = -1;
    *(_DWORD *)&ppv[2].Data2 = a6;
    v16 = (struct _DPA *)this[10].lpVtbl;
    if ( v16 || (v16 = DPA_Create(2), (this[10].lpVtbl = (struct IShellFolder2Vtbl *)v16) != 0LL) )
    {
      if ( DPA_InsertPtr(v16, 0x7FFFFFFF, ppv) != -1 )
      {
        if ( (ppv[2].Data1 & 2) != 0 )
          LODWORD(this[17].lpVtbl) = 1;
        return v6;
      }
    }
    v6 = -2147024882;
  }
  else
  {
    v6 = -2147467259;
  }
  CMergedFldrNamespace::`scalar deleting destructor'((CMergedFldrNamespace *)ppv);
  return v6;
}
