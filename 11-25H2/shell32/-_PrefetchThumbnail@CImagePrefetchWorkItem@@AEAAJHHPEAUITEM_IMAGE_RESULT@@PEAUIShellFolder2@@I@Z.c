/*
 * XREFs of ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x1801C699C
 * Callers:
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x1801C68C4 (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z @ 0x1803A8CE0 (-_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z.c)
 *     ?_GetThumbnailImageList@CImagePrefetchWorkItem@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803A9158 (-_GetThumbnailImageList@CImagePrefetchWorkItem@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z @ 0x1803A9184 (-_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImagePrefetchWorkItem::_PrefetchThumbnail(
        CImagePrefetchWorkItem *this,
        int a2,
        int a3,
        struct ITEM_IMAGE_RESULT *a4,
        struct IShellFolder2 *a5,
        unsigned int a6)
{
  int ChildILIconSize; // ebx
  const struct _GUID *v11; // r8
  struct IItem *v12; // rbx
  const struct _ITEMID_CHILD *v13; // rax
  struct ISharedBitmap *v15; // [rsp+30h] [rbp-10h] BYREF

  ChildILIconSize = -2147467259;
  if ( a3 >= *((_DWORD *)a4 + 6) )
  {
    LODWORD(v15) = 0;
    ChildILIconSize = CImagePrefetchWorkItem::_GetChildILIconSize(this, a6, (int *)&v15);
    if ( ChildILIconSize >= 0 )
    {
      if ( (_DWORD)v15 == a3 )
      {
        v15 = 0LL;
        ChildILIconSize = CImagePrefetchWorkItem::_GetThumbnailImageList(this, a6, v11, (void **)&v15);
        if ( ChildILIconSize >= 0 )
          ChildILIconSize = ((__int64 (__fastcall *)(struct ISharedBitmap *, _QWORD, __int64))v15->lpVtbl[4].GetFormat)(
                              v15,
                              *(unsigned int *)a4,
                              1LL);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
        if ( ChildILIconSize != -2147483638 )
        {
          if ( ChildILIconSize < 0 )
            return (unsigned int)ChildILIconSize;
          goto LABEL_13;
        }
      }
      v15 = 0LL;
      v12 = (struct IItem *)*((_QWORD *)a4 + 2);
      v13 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a4 + 1) + 24LL))(*((_QWORD *)a4 + 1));
      ChildILIconSize = CImagePrefetchWorkItem::_LoadThumbnail(this, a3, a5, v13, v12, &v15);
      if ( ChildILIconSize >= 0 )
      {
        if ( a2 )
          *((_QWORD *)a4 + 6) = v15;
        else
          *((_QWORD *)a4 + 7) = v15;
LABEL_13:
        *((_DWORD *)a4 + 8) = 1;
      }
    }
  }
  return (unsigned int)ChildILIconSize;
}
