/*
 * XREFs of ?_GetStreamOrStorage@CDynamicStorage@@AEAAJHKAEBU_GUID@@PEAPEAX@Z @ 0x1803EFEF8
 * Callers:
 *     ?Next@CDynamicStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z @ 0x1803EF760 (-Next@CDynamicStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z.c)
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x1803EF8C0 (-OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x1803EF980 (-OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     BindCtx_SetMode_2 @ 0x1803EAFB8 (BindCtx_SetMode_2.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDynamicStorage::_GetStreamOrStorage(HDPA *this, int a2, int a3, struct _GUID *a4, void **a5)
{
  int v7; // ebx
  __int64 v8; // rcx
  _QWORD **Ptr; // rbp
  _QWORD *v10; // rcx
  const GUID *v11; // r8
  LPBC v13; // [rsp+30h] [rbp-38h] BYREF

  v7 = -2147467259;
  *a5 = 0LL;
  Ptr = (_QWORD **)DPA_GetPtr(this[4], a2);
  if ( Ptr )
  {
    v13 = 0LL;
    v7 = BindCtx_SetMode_2(v8, a3, &v13);
    if ( v7 >= 0 )
    {
      if ( _(a4, &IID_IStream) )
      {
        v11 = &BHID_Stream;
      }
      else
      {
        if ( !_(v10, &IID_IStorage) )
        {
          v7 = -2147024809;
          goto LABEL_9;
        }
        v11 = &BHID_Storage;
      }
      v7 = (*(__int64 (__fastcall **)(_QWORD *, LPBC, const GUID *, struct _GUID *, void **))(*Ptr[1] + 24LL))(
             Ptr[1],
             v13,
             v11,
             a4,
             a5);
LABEL_9:
      ((void (__fastcall *)(LPBC))v13->lpVtbl->Release)(v13);
    }
  }
  return (unsigned int)v7;
}
