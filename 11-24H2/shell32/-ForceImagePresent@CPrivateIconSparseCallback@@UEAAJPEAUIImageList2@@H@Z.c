/*
 * XREFs of ?ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1801B90A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StretchFromImageListToImageList@@YAJPEAUIImageList@@HHHPEAUIImageList2@@HPEAUIImageListImageDecorator@@@Z @ 0x1800C88B0 (-StretchFromImageListToImageList@@YAJPEAUIImageList@@HHHPEAUIImageList2@@HPEAUIImageListImageDec.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPrivateIconSparseCallback::ForceImagePresent(
        CPrivateIconSparseCallback *this,
        struct IImageList2 *a2,
        unsigned int a3)
{
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v9; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+44h] [rbp-1Ch] BYREF
  void *ppvObj; // [rsp+48h] [rbp-18h] BYREF

  ppvObj = 0LL;
  v5 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj);
  if ( v5 >= 0 )
  {
    v10 = 0;
    v9 = 0;
    v5 = ((__int64 (__fastcall *)(struct IImageList2 *, unsigned int *, unsigned int *))a2->lpVtbl->GetIconSize)(
           a2,
           &v10,
           &v9);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(ppvObj, v10, v9);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 296LL))(ppvObj, a3, 0LL);
        if ( v5 >= 0 )
          v5 = StretchFromImageListToImageList((struct IImageList *)ppvObj, a3, v6, v7, a2, a3, 0LL);
      }
    }
  }
  if ( ppvObj )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
  return (unsigned int)v5;
}
