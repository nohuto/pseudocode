/*
 * XREFs of ?Create_MultiItemsDefaultCommand@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802A3B18
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1800A623C (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A7B00 (-Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18001E8F8 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z @ 0x1801BF50C (--0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18022B694 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x1802AC12C (-_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAU.c)
 *     ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x1802ACFEC (-_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Create_MultiItemsDefaultCommand(
        int (*a1)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *),
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        const unsigned __int16 *a4,
        const struct _GUID *a5,
        void **a6)
{
  HWND v10; // r14
  int ContextMenuOfFirstItem; // edi
  CSimpleUICommand *v12; // rax
  CSimpleUICommand *v13; // rbx
  struct IContextMenu *v14; // rdi
  unsigned int v16; // [rsp+40h] [rbp-30h] BYREF
  CSimpleUICommand *v17; // [rsp+48h] [rbp-28h]
  HWND phwnd; // [rsp+50h] [rbp-20h] BYREF
  struct IContextMenu *v19; // [rsp+58h] [rbp-18h] BYREF

  *a6 = 0LL;
  phwnd = 0LL;
  GetWindowFromSite(a2, &phwnd);
  v10 = phwnd;
  v19 = 0LL;
  ContextMenuOfFirstItem = _GetContextMenuOfFirstItem(a3, phwnd, 0LL, &v19);
  if ( ContextMenuOfFirstItem >= 0 )
  {
    phwnd = 0LL;
    v16 = 0;
    ContextMenuOfFirstItem = _CreateOpenWithSimpleTaskItem(
                               a1,
                               a2,
                               0LL,
                               v19,
                               a4,
                               (struct CSimpleTaskItem **)&phwnd,
                               &v16);
    if ( ContextMenuOfFirstItem >= 0 )
    {
      v12 = (CSimpleUICommand *)operator new(0x50uLL);
      v13 = v12;
      v17 = v12;
      if ( v12 )
      {
        v14 = v19;
        CSimpleUICommand::CSimpleUICommand(v12, a2, (struct CSimpleTaskItem *)phwnd);
        *(_QWORD *)v13 = &CMultiItemsDefaultCommand::`vftable'{for `CObjectWithSite'};
        *((_QWORD *)v13 + 2) = &CMultiItemsDefaultCommand::`vftable'{for `IUICommand2'};
        *((_QWORD *)v13 + 7) = v14;
        if ( v14 )
          ((void (__fastcall *)(struct IContextMenu *))v14->lpVtbl->AddRef)(v14);
        *((_QWORD *)v13 + 8) = v10;
        *((_DWORD *)v13 + 18) = v16;
      }
      else
      {
        v13 = 0LL;
      }
      if ( v13 )
      {
        ContextMenuOfFirstItem = (**(__int64 (__fastcall ***)(CSimpleUICommand *, GUID *, void **))v13)(
                                   v13,
                                   &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                   a6);
        (*(void (__fastcall **)(CSimpleUICommand *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      else
      {
        ContextMenuOfFirstItem = -2147024882;
      }
      CSimpleTaskItem::Release((CSimpleTaskItem *)phwnd);
    }
    ((void (__fastcall *)(struct IContextMenu *))v19->lpVtbl->Release)(v19);
  }
  return (unsigned int)ContextMenuOfFirstItem;
}
