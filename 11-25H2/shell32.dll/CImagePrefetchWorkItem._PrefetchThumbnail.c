/*
 * XREFs of ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z
 * Callers:
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z
 *     ?_GetThumbnailImageList@CImagePrefetchWorkItem@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImagePrefetchWorkItem::_PrefetchThumbnail(
        struct IGangImageList **this,
        int a2,
        int a3,
        struct ITEM_IMAGE_RESULT *a4,
        IShellFolder *a5,
        unsigned int a6)
{
  int ChildILIconSize; // ebx
  const struct _GUID *v11; // r8
  struct IItem *v12; // rbx
  const ITEMIDLIST *v13; // rax
  struct _GUID v15; // [rsp+30h] [rbp-10h] BYREF

  ChildILIconSize = -2147467259;
  if ( a3 >= *((_DWORD *)a4 + 6) )
  {
    v15.Data1 = 0;
    ChildILIconSize = CImagePrefetchWorkItem::_GetChildILIconSize(this, a6, &v15);
    if ( ChildILIconSize >= 0 )
    {
      if ( v15.Data1 == a3 )
      {
        *(_QWORD *)&v15.Data1 = 0LL;
        ChildILIconSize = CImagePrefetchWorkItem::_GetThumbnailImageList(this, a6, v11, (void **)&v15);
        if ( ChildILIconSize >= 0 )
        {
          ChildILIconSize = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)&v15.Data1 + 296LL))(
                              *(_QWORD *)&v15.Data1,
                              *(unsigned int *)a4,
                              1LL);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
        if ( ChildILIconSize != -2147483638 )
        {
          if ( ChildILIconSize < 0 )
          {
            return (unsigned int)ChildILIconSize;
          }
          goto LABEL_13;
        }
      }
      *(_QWORD *)&v15.Data1 = 0LL;
      v12 = (struct IItem *)*((_QWORD *)a4 + 2);
      v13 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a4 + 1) + 24LL))(*((_QWORD *)a4 + 1));
      ChildILIconSize = CImagePrefetchWorkItem::_LoadThumbnail(
                          (CImagePrefetchWorkItem *)this,
                          a3,
                          a5,
                          v13,
                          v12,
                          (struct ISharedBitmap **)&v15);
      if ( ChildILIconSize >= 0 )
      {
        if ( a2 )
        {
          *((_QWORD *)a4 + 6) = *(_QWORD *)&v15.Data1;
        }
        else
        {
          *((_QWORD *)a4 + 7) = *(_QWORD *)&v15.Data1;
        }
LABEL_13:
        *((_DWORD *)a4 + 8) = 1;
      }
    }
  }
  return (unsigned int)ChildILIconSize;
}
