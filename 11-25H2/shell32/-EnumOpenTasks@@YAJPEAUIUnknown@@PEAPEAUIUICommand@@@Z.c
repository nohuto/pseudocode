/*
 * XREFs of ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1800A623C
 * Callers:
 *     EnumCommonTasks @ 0x180229C80 (EnumCommonTasks.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18009B748 (-_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z @ 0x1800A57B0 (-SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800A6B38 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z @ 0x180166DDC (-IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z.c)
 *     ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801BF388 (-Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEB.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18022B694 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@PEAPEAX@Z @ 0x18028AB40 (-Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@P.c)
 *     ?Create_MultiItemsDefaultCommand@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802A3B18 (-Create_MultiItemsDefaultCommand@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PE.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x1802AC12C (-_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall EnumOpenTasks(struct IUnknown *a1, struct IUICommand **a2)
{
  int v4; // r14d
  const unsigned __int16 *v5; // r9
  struct IUnknown *v6; // rcx
  int OpenWithSimpleTaskItem; // ebx
  int v8; // r8d
  struct IEnumUICommand *v9; // r9
  CSimpleTaskItem *v10; // rdi
  int SingleItemSplitDefaultCommand; // eax
  struct IShellItemArray *v12; // rcx
  const struct _GUID *v14; // [rsp+20h] [rbp-50h]
  struct _GUID *v15; // [rsp+20h] [rbp-50h]
  void **v16; // [rsp+20h] [rbp-50h]
  struct CSimpleTaskItem **v17; // [rsp+28h] [rbp-48h]
  struct IShellItemArray *v18; // [rsp+40h] [rbp-30h] BYREF
  struct _GUID v19; // [rsp+48h] [rbp-28h] BYREF
  struct IShellItem *v20; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v21; // [rsp+60h] [rbp-10h] BYREF

  *a2 = 0LL;
  v18 = 0LL;
  v21 = 0;
  if ( (int)SHGetItemArrayOfSelection(a1, 0LL, 16, &v18) >= 0
    && (int)IShellItemArray_GetEstimatedCount(v18, &v21) >= 0
    && v21 )
  {
    v4 = 0;
    *(_QWORD *)v19.Data4 = 0LL;
    v20 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v18->lpVtbl->GetItemAt)(
           v18,
           0LL,
           &v20) >= 0 )
    {
      _GetIconPath(v20, (unsigned __int16 **)v19.Data4);
      if ( v21 == 1 )
      {
        *(_QWORD *)&v19.Data1 = 0LL;
        v14 = &v19;
        if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *))v20->lpVtbl->BindToHandler)(
               v20,
               0LL,
               &BHID_EnumAssocHandlers,
               &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da) >= 0 )
        {
          v4 = IsAssocHandlerNumberMoreThan(0, *(struct IEnumAssocHandlers **)&v19.Data1);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v19.Data1 + 16LL))(*(_QWORD *)&v19.Data1);
        }
      }
    }
    v5 = *(const unsigned __int16 **)v19.Data4;
    if ( !*(_QWORD *)v19.Data4 )
    {
      SHStrDupW(L"imageres.dll,-15", (LPWSTR *)v19.Data4);
      v5 = *(const unsigned __int16 **)v19.Data4;
    }
    if ( v21 == 1 )
    {
      *(_QWORD *)&v19.Data1 = 0LL;
      OpenWithSimpleTaskItem = _CreateOpenWithSimpleTaskItem(
                                 (int (*)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *))OnDefaultVerb,
                                 a1,
                                 v18,
                                 0LL,
                                 v5,
                                 (struct CSimpleTaskItem **)&v19,
                                 0LL);
      if ( OpenWithSimpleTaskItem >= 0 )
      {
        if ( v4 )
        {
          v16 = (void **)a2;
          v10 = *(CSimpleTaskItem **)&v19.Data1;
          SingleItemSplitDefaultCommand = Create_SingleItemSplitDefaultCommand(
                                            a1,
                                            *(struct CSimpleTaskItem **)&v19.Data1,
                                            v20,
                                            &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                            v16);
        }
        else
        {
          v17 = a2;
          v10 = *(CSimpleTaskItem **)&v19.Data1;
          SingleItemSplitDefaultCommand = Create_SimpleUICommand(
                                            v6,
                                            *(struct CSimpleTaskItem **)&v19.Data1,
                                            v8,
                                            v9,
                                            v15,
                                            (void **)v17);
        }
        OpenWithSimpleTaskItem = SingleItemSplitDefaultCommand;
        CSimpleTaskItem::Release(v10);
      }
    }
    else
    {
      OpenWithSimpleTaskItem = Create_MultiItemsDefaultCommand(
                                 (int (*)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *))OnDefaultVerb,
                                 a1,
                                 v18,
                                 v5,
                                 v14,
                                 (void **)a2);
    }
    CoTaskMemFree(*(LPVOID *)v19.Data4);
    SafeRelease<IViewSettings>((__int64 *)&v20);
  }
  else
  {
    OpenWithSimpleTaskItem = -2147467259;
  }
  v12 = v18;
  v18 = 0LL;
  if ( v12 )
    ((void (__fastcall *)(struct IShellItemArray *))v12->lpVtbl->Release)(v12);
  return (unsigned int)OpenWithSimpleTaskItem;
}
