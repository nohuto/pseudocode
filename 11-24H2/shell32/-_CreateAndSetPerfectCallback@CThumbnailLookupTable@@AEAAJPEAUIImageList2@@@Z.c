/*
 * XREFs of ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z @ 0x1800C8540
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x1800C7E3C (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x1800C9370 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x180183AC0 (-GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E02B0 (-CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CThumbnailLookupTable::_CreateAndSetPerfectCallback(
        struct CTLTStore **this,
        struct IImageList2 *a2,
        bool a3)
{
  int TargetImageList; // ebx
  const struct _GUID *v6; // r8
  void *v8; // [rsp+20h] [rbp-28h] BYREF
  struct IAggregateImageList *v9; // [rsp+28h] [rbp-20h] BYREF

  v9 = 0LL;
  LODWORD(v8) = 0;
  TargetImageList = CThumbnailLookupTable::GetTargetImageList((CThumbnailLookupTable *)this, 0, a3, (unsigned int *)&v8);
  if ( TargetImageList >= 0 )
    TargetImageList = CThumbnailLookupTable::GetAggregatedImageList(
                        (CThumbnailLookupTable *)this,
                        (unsigned int)v8,
                        &GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
                        (void **)&v9);
  if ( TargetImageList >= 0 )
  {
    v8 = 0LL;
    TargetImageList = CComposeCallback_CreateInstance(this[2], v9, v6, &v8);
    if ( TargetImageList >= 0 )
      TargetImageList = ((__int64 (__fastcall *)(struct IImageList2 *, void *))a2->lpVtbl->SetCallback)(a2, v8);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
  }
  if ( v9 )
    (*(void (__fastcall **)(struct IAggregateImageList *))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)TargetImageList;
}
