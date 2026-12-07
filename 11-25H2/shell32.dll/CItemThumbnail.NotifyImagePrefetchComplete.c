/*
 * XREFs of ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z
 * Callers:
 *     ?Dispatch@CImagePrefetchWorkItem@@UEAAJXZ
 * Callees:
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z
 *     ?GetPerfectImageListPx@CThumbnailLookupTable@@QEAAJIAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CItemThumbnail::NotifyImagePrefetchComplete(
        CItemThumbnail *this,
        const struct IMAGE_PREFETCH_RESULT *a2)
{
  int SnapSizesAvailable; // ebx
  __int64 v5; // rdx
  const struct _GUID *v6; // r8
  int PerfectImageListPx; // eax
  int i; // ebp
  struct _DSA *v9; // rcx
  int v10; // eax
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, _QWORD, __int64); // rdi
  unsigned int *ItemPtr; // rax
  void *v15; // [rsp+30h] [rbp-28h] BYREF

  SnapSizesAvailable = -2147467259;
  if ( *(_DWORD *)a2 == *((_DWORD *)this + 9) )
  {
    *((_QWORD *)this + 11) = *(_QWORD *)((char *)a2 + 20);
    *((_OWORD *)this + 6) = *(_OWORD *)((char *)a2 + 28);
    if ( (*((_BYTE *)this + 56) & 1) != 0
      || (SnapSizesAvailable = CItemThumbnail::_EnsureImageLoadSnapSizesAvailable(
                                 (CThumbnailLookupTable **)this,
                                 *((_DWORD *)a2 + 1),
                                 *((_DWORD *)a2 + 2),
                                 *((_DWORD *)a2 + 3),
                                 *((HDSA **)a2 + 6)),
          SnapSizesAvailable >= 0) )
    {
      SnapSizesAvailable = CItemThumbnail::_Resize((CThumbnailLookupTable **)this, *((_DWORD *)a2 + 1));
      if ( SnapSizesAvailable >= 0 )
      {
        if ( *((_DWORD *)a2 + 4)
          || (SnapSizesAvailable = CItemThumbnail::_UpdateWithImageResult(
                                     (CThumbnailLookupTable **)this,
                                     1,
                                     *((struct IShellFolder **)this + 9),
                                     a2),
              SnapSizesAvailable >= 0) )
        {
          SnapSizesAvailable = CItemThumbnail::_UpdateWithImageResult(
                                 (CThumbnailLookupTable **)this,
                                 0,
                                 *((struct IShellFolder **)this + 9),
                                 a2);
          if ( SnapSizesAvailable >= 0 )
          {
            v15 = 0LL;
            PerfectImageListPx = CThumbnailLookupTable::GetPerfectImageListPx(
                                   *((CThumbnailLookupTable **)this + 2),
                                   v5,
                                   v6,
                                   &v15);
            for ( i = 0; ; ++i )
            {
              SnapSizesAvailable = PerfectImageListPx;
              if ( PerfectImageListPx < 0 )
              {
                break;
              }
              v9 = (struct _DSA *)*((_QWORD *)this + 10);
              v10 = v9 ? *(_DWORD *)v9 : 0;
              if ( i >= v10 )
              {
                break;
              }
              v11 = v15;
              v12 = *(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v15 + 296LL);
              ItemPtr = (unsigned int *)DSA_GetItemPtr(v9, i);
              PerfectImageListPx = v12(v11, *ItemPtr, 1LL);
            }
            if ( v15 )
            {
              (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
            }
          }
        }
      }
    }
  }
  return (unsigned int)SnapSizesAvailable;
}
