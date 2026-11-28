/*
 * XREFs of ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z @ 0x18007366C
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x180074EAC (-Initialize@CIconCache@@QEAAJXZ.c)
 * Callees:
 *     ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800736F4 (-ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CIconCache::_SetImageListCallback(
        CIconCache *this,
        struct IImageList2 *a2,
        unsigned int a3,
        const struct _GUID *a4)
{
  int v5; // ebx
  void *v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v5 = ICSparseCallback_CreateInstance(this, a2, a3, a4, &v7);
  if ( v5 >= 0 )
    v5 = ((__int64 (__fastcall *)(struct IImageList2 *, void *))a2->lpVtbl->SetCallback)(a2, v7);
  if ( v7 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v5;
}
