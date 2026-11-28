/*
 * XREFs of ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z @ 0x180057834
 * Callers:
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x1800575E0 (-SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x1800576BC (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 *     ?_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z @ 0x1800579FC (-_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z.c)
 * Callees:
 *     ?ReplaceAggregatedAndResizeIfRequired@@YAJPEAUIAggregateImageList@@_NHIH@Z @ 0x180057914 (-ReplaceAggregatedAndResizeIfRequired@@YAJPEAUIAggregateImageList@@_NHIH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CThumbnailLookupTable::_ReplaceAggregated(
        CThumbnailLookupTable *this,
        unsigned int a2,
        int a3,
        unsigned int a4,
        int a5)
{
  int v9; // edi
  bool v10; // dl
  struct IAggregateImageList *v12; // [rsp+30h] [rbp-38h] BYREF

  v12 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IAggregateImageList **))(**((_QWORD **)this + 5) + 32LL))(
         *((_QWORD *)this + 5),
         a2,
         &GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
         &v12);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  if ( v9 >= 0 )
  {
    v10 = 1;
    if ( a2 && a2 != *((_DWORD *)this + 8) - 1 || a4 )
      v10 = 0;
    v9 = ReplaceAggregatedAndResizeIfRequired(v12, v10, a3, a4, a5);
  }
  if ( v12 )
    (*(void (__fastcall **)(struct IAggregateImageList *))(*(_QWORD *)v12 + 16LL))(v12);
  return (unsigned int)v9;
}
