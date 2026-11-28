/*
 * XREFs of ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z @ 0x1803A9184
 * Callers:
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x1801C699C (-_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z @ 0x18022829C (-CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImagePrefetchWorkItem::_LoadThumbnail(
        CImagePrefetchWorkItem *this,
        int a2,
        IShellFolder *a3,
        const ITEMIDLIST *a4,
        struct IItem *a5,
        struct ISharedBitmap **a6)
{
  HRESULT v8; // ebx
  __int64 v9; // r8
  int v10; // eax
  struct ISharedBitmap *v11; // rax
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  struct ISharedBitmap *v14; // [rsp+38h] [rbp-18h] BYREF
  struct IUnknown *ppvItem; // [rsp+40h] [rbp-10h] BYREF

  *a6 = 0LL;
  ppvItem = 0LL;
  v8 = SHCreateItemWithParent(0LL, a3, a4, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, (void **)&ppvItem);
  if ( v8 >= 0 )
  {
    CacheItemOnShellItem(ppvItem, (IUnknown *)a5);
    v9 = (4 * (*((_DWORD *)this + 21) & 4)) | 9u;
    v14 = 0LL;
    LODWORD(v13) = a2;
    HIDWORD(v13) = a2;
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, __int64, struct ISharedBitmap **))ppvItem->lpVtbl[1].AddRef)(
           ppvItem,
           v13,
           v9,
           &v14);
    if ( v8 >= 0 )
    {
      if ( (*((_BYTE *)this + 84) & 4) == 0 )
        goto LABEL_9;
      v13 = 0LL;
      v8 = ((__int64 (__fastcall *)(struct ISharedBitmap *, __int64 *))v14->lpVtbl->GetSize)(v14, &v13);
      if ( v8 >= 0 )
      {
        v10 = HIDWORD(v13);
        if ( (int)v13 > SHIDWORD(v13) )
          v10 = v13;
        if ( v10 < a2 )
        {
          v8 = -2147467259;
          goto LABEL_10;
        }
LABEL_9:
        v11 = v14;
        v14 = 0LL;
        *a6 = v11;
      }
    }
LABEL_10:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvItem);
  return (unsigned int)v8;
}
