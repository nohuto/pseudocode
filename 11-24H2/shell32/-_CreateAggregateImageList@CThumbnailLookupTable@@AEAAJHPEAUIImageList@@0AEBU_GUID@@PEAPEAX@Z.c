/*
 * XREFs of ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z @ 0x18009A09C
 * Callers:
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800C8398 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1805C5004 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x18009A268 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?_ResetAggregateImageList@CThumbnailLookupTable@@AEAAJPEAUIAggregateImageList@@H@Z @ 0x1801A26D0 (-_ResetAggregateImageList@CThumbnailLookupTable@@AEAAJPEAUIAggregateImageList@@H@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CThumbnailLookupTable::_CreateAggregateImageList(
        CThumbnailLookupTable *this,
        int a2,
        struct IImageList *a3,
        struct IImageList *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v9; // ecx
  _DWORD *v10; // rax
  int ImageList; // ebx
  int *v13; // rcx
  int v14; // edi
  int i; // ebx
  CThumbnailLookupTable *v16; // rcx
  struct IAggregateImageList *v17; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v18[2]; // [rsp+58h] [rbp-50h] BYREF

  *a6 = 0LL;
  v17 = 0LL;
  v9 = *((_DWORD *)this + 16);
  v10 = *(_DWORD **)(*((_QWORD *)this + 2) + 16LL);
  if ( v10 )
    LODWORD(v10) = *v10;
  ImageList = CreateImageList(
                &CLSID_AggregateImageList,
                a2,
                a2,
                0,
                (int)v10,
                *((_DWORD *)this + 15),
                v9,
                &GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
                (void **)&v17);
  if ( ImageList >= 0 )
  {
    v18[0] = a3;
    v18[1] = a4;
    ImageList = (*(__int64 (__fastcall **)(struct IAggregateImageList *, __int64, _QWORD *))(*(_QWORD *)v17 + 24LL))(
                  v17,
                  2LL,
                  v18);
    if ( ImageList >= 0 )
    {
      v13 = *(int **)(*((_QWORD *)this + 2) + 16LL);
      if ( v13 )
      {
        v14 = *v13;
        for ( i = 0; i < v14; ++i )
        {
          if ( (*((_BYTE *)DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i) + 4) & 2) == 0 )
            CThumbnailLookupTable::_ResetAggregateImageList(v16, v17, i);
        }
      }
      ImageList = (**(__int64 (__fastcall ***)(struct IAggregateImageList *, const struct _GUID *, void **))v17)(
                    v17,
                    a5,
                    a6);
    }
  }
  if ( v17 )
    (*(void (__fastcall **)(struct IAggregateImageList *))(*(_QWORD *)v17 + 16LL))(v17);
  return (unsigned int)ImageList;
}
