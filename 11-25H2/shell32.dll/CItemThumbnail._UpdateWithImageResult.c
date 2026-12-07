/*
 * XREFs of ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z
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

// Hidden C++ exception states: #wind=4
__int64 __fastcall CItemThumbnail::_UpdateWithImageResult(
        CThumbnailLookupTable **this,
        int a2,
        struct IShellFolder *a3,
        const struct IMAGE_PREFETCH_RESULT *a4)
{
  int v5; // r12d
  int v7; // edi
  unsigned int v8; // esi
  int GangedImageListCount; // ebx
  __int64 v10; // r8
  int **v11; // rax
  int v12; // r13d
  int i; // esi
  PVOID ItemPtr; // rax
  int v15; // edx
  unsigned int v16; // ecx
  __int64 *v17; // r12
  const ITEMIDLIST *v18; // rax
  void *v19; // rax
  struct IImageListImageDecorator *v20; // rbx
  unsigned int v22; // [rsp+30h] [rbp-50h]
  int v23; // [rsp+34h] [rbp-4Ch]
  unsigned int v25; // [rsp+3Ch] [rbp-44h] BYREF
  unsigned int v26; // [rsp+40h] [rbp-40h] BYREF
  void *v27; // [rsp+48h] [rbp-38h]
  IShellFolder *psfParent; // [rsp+50h] [rbp-30h]
  __int64 v29; // [rsp+58h] [rbp-28h] BYREF
  struct IImageListImageDecorator *v30; // [rsp+60h] [rbp-20h] BYREF
  struct IImageListImageDecorator *v31; // [rsp+68h] [rbp-18h] BYREF
  void *v32; // [rsp+70h] [rbp-10h] BYREF

  psfParent = a3;
  v5 = a2;
  v7 = 0;
  LODWORD(v27) = 0;
  if ( a2 )
  {
    v8 = *((_DWORD *)a4 + 2);
  }
  else
  {
    v8 = *((_DWORD *)a4 + 3);
  }
  v26 = 0;
  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(this[2], &v26);
  if ( GangedImageListCount >= 0 )
  {
    v25 = 0;
    GangedImageListCount = CThumbnailLookupTable::GetTargetImageList(this[2], v8, v10, &v25);
    if ( GangedImageListCount >= 0 )
    {
      v11 = (int **)*((_QWORD *)a4 + 6);
      if ( *v11 )
      {
        v12 = **v11;
      }
      else
      {
        v12 = 0;
      }
      v32 = 0LL;
      GangedImageListCount = CThumbnailLookupTable::GetThumbnailImageList(
                               this[2],
                               v25,
                               &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                               &v32);
      for ( i = 0; GangedImageListCount >= 0; ++i )
      {
        if ( i >= v12 )
        {
          break;
        }
        v31 = 0LL;
        ItemPtr = DSA_GetItemPtr(**((HDSA **)a4 + 6), i);
        v15 = *((_DWORD *)ItemPtr + 8);
        v23 = v15;
        v16 = *(_DWORD *)ItemPtr;
        v22 = *(_DWORD *)ItemPtr;
        if ( v15 == 1 )
        {
          if ( v5 )
          {
            v17 = (__int64 *)*((_QWORD *)ItemPtr + 6);
          }
          else
          {
            v17 = (__int64 *)*((_QWORD *)ItemPtr + 7);
          }
          if ( v17 )
          {
            v18 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)ItemPtr + 1) + 24LL))(*((_QWORD *)ItemPtr + 1));
            GetThumbnailAdornerFromFactory(psfParent, v18, 0, &v31);
            v19 = v32;
            v27 = v32;
            if ( v26 == 1 )
            {
              v20 = v31;
              v30 = v31;
              if ( v31 )
              {
                (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)v31 + 8LL))(v31);
                v19 = v27;
              }
              v7 |= 1u;
            }
            else
            {
              v29 = 0LL;
              v7 |= 2u;
              v20 = 0LL;
            }
            LODWORD(v27) = v7;
            GangedImageListCount = InsertBitmapIntoImageList(v17, (__int64)v20, (__int64)v19, v22);
            if ( (v7 & 2) != 0 )
            {
              v7 &= ~2u;
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v29);
            }
            if ( (v7 & 1) != 0 )
            {
              v7 &= ~1u;
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
            }
            v15 = 1;
            v16 = v22;
          }
          v5 = a2;
        }
        else
        {
          GangedImageListCount = CThumbnailLookupTable::SetSystemIcon(
                                   this[2],
                                   v16,
                                   *((_BYTE *)ItemPtr + 36),
                                   *((_DWORD *)ItemPtr + 10));
          v16 = v22;
          v15 = v23;
        }
        if ( GangedImageListCount >= 0 )
        {
          GangedImageListCount = CThumbnailLookupTable::SetImageToDraw(
                                   this[2],
                                   v16,
                                   v25,
                                   v15,
                                   0,
                                   (void (__fastcall ***)(_QWORD, GUID *, __int64))v31);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v31);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v32);
    }
  }
  return (unsigned int)GangedImageListCount;
}
