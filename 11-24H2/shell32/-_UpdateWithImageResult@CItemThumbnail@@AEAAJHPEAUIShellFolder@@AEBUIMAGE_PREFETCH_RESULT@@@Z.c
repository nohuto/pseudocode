/*
 * XREFs of ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1800C77FC
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1800C76A8 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@@HW4IBIIL_FLAGS@@@Z @ 0x1800C7B40 (-InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@.c)
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800C7DC4 (-GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x1800C8BD0 (-SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x1800C8CAC (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x1800C9370 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x1800D3314 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListIma.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800D449C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F3364 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CItemThumbnail::_UpdateWithImageResult(
        CItemThumbnail *this,
        int a2,
        struct IShellFolder *a3,
        const struct IMAGE_PREFETCH_RESULT *a4)
{
  int v6; // edi
  int v7; // esi
  __int64 v8; // rbx
  bool v9; // r8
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
  int ppvItem; // [rsp+20h] [rbp-49h]
  unsigned int v27; // [rsp+30h] [rbp-39h]
  int v28; // [rsp+34h] [rbp-35h]
  unsigned int v29; // [rsp+38h] [rbp-31h]
  unsigned int v30; // [rsp+3Ch] [rbp-2Dh] BYREF
  int v31; // [rsp+40h] [rbp-29h]
  int v32; // [rsp+44h] [rbp-25h]
  IShellFolder *psfParent; // [rsp+48h] [rbp-21h]
  __int64 v34; // [rsp+50h] [rbp-19h] BYREF
  struct IUnknown *v35; // [rsp+58h] [rbp-11h] BYREF
  int v36; // [rsp+60h] [rbp-9h] BYREF
  struct IUnknown *v37; // [rsp+68h] [rbp-1h] BYREF
  void *v38; // [rsp+70h] [rbp+7h] BYREF
  void *v39; // [rsp+78h] [rbp+Fh] BYREF

  psfParent = a3;
  v31 = a2;
  v6 = 0;
  v36 = 0;
  if ( a2 )
    v7 = *((_DWORD *)a4 + 2);
  else
    v7 = *((_DWORD *)a4 + 3);
  v8 = *((_QWORD *)this + 2);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + 72) + 24LL))(*(_QWORD *)(v8 + 72));
  v32 = *(_DWORD *)(v8 + 32);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + 72) + 32LL))(*(_QWORD *)(v8 + 72));
  v30 = 0;
  TargetImageList = CThumbnailLookupTable::GetTargetImageList(*((CThumbnailLookupTable **)this + 2), v7, v9, &v30);
  if ( TargetImageList < 0 )
    return (unsigned int)TargetImageList;
  v11 = (int **)*((_QWORD *)a4 + 6);
  if ( *v11 )
    v12 = **v11;
  else
    v12 = 0;
  v39 = 0LL;
  TargetImageList = CThumbnailLookupTable::GetThumbnailImageList(
                      *((CThumbnailLookupTable **)this + 2),
                      v30,
                      &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                      &v39);
  v13 = 0;
  for ( i = TargetImageList < 0; ; i = TargetImageList < 0 )
  {
    v28 = v13;
    if ( i || v13 >= v12 )
      break;
    v37 = 0LL;
    ItemPtr = (unsigned int *)DSA_GetItemPtr(**((HDSA **)a4 + 6), v13);
    v16 = ItemPtr;
    v17 = ItemPtr[8];
    v29 = v17;
    v18 = *ItemPtr;
    v27 = *ItemPtr;
    if ( (_DWORD)v17 != 1 )
    {
      TargetImageList = CThumbnailLookupTable::SetSystemIcon(
                          *((CThumbnailLookupTable **)this + 2),
                          v18,
                          *((_BYTE *)ItemPtr + 36),
                          ItemPtr[10]);
LABEL_37:
      v18 = v27;
      v17 = v29;
      goto LABEL_38;
    }
    if ( v31 )
      v19 = (struct IUnknown *)*((_QWORD *)ItemPtr + 6);
    else
      v19 = (struct IUnknown *)*((_QWORD *)ItemPtr + 7);
    if ( v19 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl)
        && (*((_BYTE *)this + 56) & 0x20) != 0
        && v12 == 1 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)this + 14, v19);
      }
      v20 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v16 + 1) + 24LL))(*((_QWORD *)v16 + 1));
      v21 = psfParent;
      GetThumbnailAdornerFromFactory(psfParent, v20, 0, (struct IImageListImageDecorator **)&v37);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl)
        && (*((_BYTE *)this + 56) & 0x20) != 0
        && v12 == 1 )
      {
        v38 = 0LL;
        v36 = 0;
        v22 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v16 + 1) + 24LL))(*((_QWORD *)v16 + 1));
        if ( SHCreateItemWithParent(0LL, v21, v22, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v38) >= 0
          && (*(int (__fastcall **)(void *, const PROPERTYKEY *, int *))(*(_QWORD *)v38 + 128LL))(
               v38,
               &PKEY_PerceivedType,
               &v36) >= 0
          && v36 == 4 )
        {
          ATL::AtlComPtrAssign((struct IUnknown **)this + 15, v37);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v38);
      }
      v23 = v39;
      if ( v32 == 1 )
      {
        v24 = v37;
        v35 = v37;
        if ( v37 )
          ((void (__fastcall *)(struct IUnknown *))v37->lpVtbl->AddRef)(v37);
        v6 |= 1u;
      }
      else
      {
        v34 = 0LL;
        v6 |= 2u;
        v24 = 0LL;
      }
      v36 = v6;
      TargetImageList = InsertBitmapIntoImageList(v19, v24, v23, v27);
      if ( (v6 & 2) != 0 )
      {
        v6 &= ~2u;
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v34);
      }
      if ( (v6 & 1) != 0 )
      {
        v6 &= ~1u;
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v35);
      }
      v13 = v28;
      goto LABEL_37;
    }
    v13 = v28;
LABEL_38:
    if ( TargetImageList >= 0 )
    {
      LOBYTE(ppvItem) = 0;
      TargetImageList = CThumbnailLookupTable::SetImageToDraw(
                          *((_QWORD *)this + 2),
                          v18,
                          v30,
                          (unsigned int)v17,
                          ppvItem,
                          v37);
    }
    if ( v37 )
      ((void (__fastcall *)(struct IUnknown *, __int64))v37->lpVtbl->Release)(v37, v17);
    ++v13;
  }
  if ( v39 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v39 + 16LL))(v39);
  return (unsigned int)TargetImageList;
}
