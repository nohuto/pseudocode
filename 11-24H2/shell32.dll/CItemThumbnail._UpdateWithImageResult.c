/*
 * XREFs of ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z
 *     ?InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@@HW4IBIIL_FLAGS@@@Z
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CItemThumbnail::_UpdateWithImageResult(
        CItemThumbnail *this,
        int a2,
        struct IShellFolder *a3,
        const struct IMAGE_PREFETCH_RESULT *a4)
{
  int v6; // edi
  unsigned int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // r8
  int TargetImageList; // ebx
  int **v11; // rax
  int v12; // r12d
  int v13; // r15d
  bool i; // sf
  unsigned int *ItemPtr; // rax
  unsigned int *v16; // rsi
  __int64 v17; // rdx
  unsigned int v18; // ecx
  struct IUnknown *v19; // r15
  const ITEMIDLIST *v20; // rax
  IShellFolder *v21; // rbx
  const ITEMIDLIST *v22; // rax
  void *v23; // rsi
  struct IUnknown *v24; // rbx
  unsigned int v26; // [rsp+30h] [rbp-39h]
  int v27; // [rsp+34h] [rbp-35h]
  unsigned int v28; // [rsp+38h] [rbp-31h]
  unsigned int v29; // [rsp+3Ch] [rbp-2Dh] BYREF
  int v30; // [rsp+40h] [rbp-29h]
  int v31; // [rsp+44h] [rbp-25h]
  IShellFolder *psfParent; // [rsp+48h] [rbp-21h]
  __int64 v33; // [rsp+50h] [rbp-19h] BYREF
  struct IUnknown *v34; // [rsp+58h] [rbp-11h] BYREF
  int v35; // [rsp+60h] [rbp-9h] BYREF
  struct IUnknown *v36; // [rsp+68h] [rbp-1h] BYREF
  void *ppvItem; // [rsp+70h] [rbp+7h] BYREF
  void *v38; // [rsp+78h] [rbp+Fh] BYREF

  psfParent = a3;
  v30 = a2;
  v6 = 0;
  v35 = 0;
  if ( a2 )
  {
    v7 = *((_DWORD *)a4 + 2);
  }
  else
  {
    v7 = *((_DWORD *)a4 + 3);
  }
  v8 = *((_QWORD *)this + 2);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + 72) + 24LL))(*(_QWORD *)(v8 + 72));
  v31 = *(_DWORD *)(v8 + 32);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + 72) + 32LL))(*(_QWORD *)(v8 + 72));
  v29 = 0;
  TargetImageList = CThumbnailLookupTable::GetTargetImageList(*((CThumbnailLookupTable **)this + 2), v7, v9, &v29);
  if ( TargetImageList < 0 )
  {
    return (unsigned int)TargetImageList;
  }
  v11 = (int **)*((_QWORD *)a4 + 6);
  if ( *v11 )
  {
    v12 = **v11;
  }
  else
  {
    v12 = 0;
  }
  v38 = 0LL;
  TargetImageList = CThumbnailLookupTable::GetThumbnailImageList(
                      *((CThumbnailLookupTable **)this + 2),
                      v29,
                      &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                      &v38);
  v13 = 0;
  for ( i = TargetImageList < 0; ; i = TargetImageList < 0 )
  {
    v27 = v13;
    if ( i || v13 >= v12 )
    {
      break;
    }
    v36 = 0LL;
    ItemPtr = (unsigned int *)DSA_GetItemPtr(**((HDSA **)a4 + 6), v13);
    v16 = ItemPtr;
    v17 = ItemPtr[8];
    v28 = v17;
    v18 = *ItemPtr;
    v26 = *ItemPtr;
    if ( (_DWORD)v17 != 1 )
    {
      TargetImageList = CThumbnailLookupTable::SetSystemIcon(
                          *((CThumbnailLookupTable **)this + 2),
                          v18,
                          *((_BYTE *)ItemPtr + 36),
                          ItemPtr[10]);
LABEL_37:
      v18 = v26;
      v17 = v28;
      goto LABEL_38;
    }
    if ( v30 )
    {
      v19 = (struct IUnknown *)*((_QWORD *)ItemPtr + 6);
    }
    else
    {
      v19 = (struct IUnknown *)*((_QWORD *)ItemPtr + 7);
    }
    if ( v19 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl)
        && (*((_BYTE *)this + 56) & 0x20) != 0
        && v12 == 1 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)this + 14, v19);
      }
      v20 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v16 + 1) + 24LL))(*((_QWORD *)v16 + 1));
      v21 = psfParent;
      GetThumbnailAdornerFromFactory(psfParent, v20, 0, (struct IImageListImageDecorator **)&v36);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl)
        && (*((_BYTE *)this + 56) & 0x20) != 0
        && v12 == 1 )
      {
        ppvItem = 0LL;
        v35 = 0;
        v22 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v16 + 1) + 24LL))(*((_QWORD *)v16 + 1));
        if ( SHCreateItemWithParent(0LL, v21, v22, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0
          && (*(int (__fastcall **)(void *, const PROPERTYKEY *, int *))(*(_QWORD *)ppvItem + 128LL))(
               ppvItem,
               &PKEY_PerceivedType,
               &v35) >= 0
          && v35 == 4 )
        {
          ATL::AtlComPtrAssign((struct IUnknown **)this + 15, v36);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvItem);
      }
      v23 = v38;
      if ( v31 == 1 )
      {
        v24 = v36;
        v34 = v36;
        if ( v36 )
        {
          ((void (__fastcall *)(struct IUnknown *))v36->lpVtbl->AddRef)(v36);
        }
        v6 |= 1u;
      }
      else
      {
        v33 = 0LL;
        v6 |= 2u;
        v24 = 0LL;
      }
      v35 = v6;
      TargetImageList = InsertBitmapIntoImageList((__int64 *)v19, (__int64)v24, (__int64)v23, v26);
      if ( (v6 & 2) != 0 )
      {
        v6 &= ~2u;
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v33);
      }
      if ( (v6 & 1) != 0 )
      {
        v6 &= ~1u;
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v34);
      }
      v13 = v27;
      goto LABEL_37;
    }
    v13 = v27;
LABEL_38:
    if ( TargetImageList >= 0 )
    {
      TargetImageList = CThumbnailLookupTable::SetImageToDraw(
                          *((CThumbnailLookupTable **)this + 2),
                          v18,
                          v29,
                          v17,
                          0,
                          v36);
    }
    if ( v36 )
    {
      ((void (__fastcall *)(struct IUnknown *, __int64))v36->lpVtbl->Release)(v36, v17);
    }
    ++v13;
  }
  if ( v38 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v38 + 16LL))(v38);
  }
  return (unsigned int)TargetImageList;
}
