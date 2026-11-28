/*
 * XREFs of ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z @ 0x1803A1364
 * Callers:
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x1801CCB1C (-_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F3364 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     ?CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z @ 0x18022B6FC (-CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned int v9; // ebx
  _DWORD *v10; // rax
  __int64 v11; // r8
  int v12; // eax
  struct ISharedBitmap *v13; // rax
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  struct ISharedBitmap *v16; // [rsp+38h] [rbp-18h] BYREF
  struct IUnknown *ppvItem; // [rsp+40h] [rbp-10h] BYREF

  *a6 = 0LL;
  ppvItem = 0LL;
  v8 = SHCreateItemWithParent(0LL, a3, a4, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, (void **)&ppvItem);
  if ( v8 >= 0 )
  {
    CacheItemOnShellItem(ppvItem, (IUnknown *)a5);
    v9 = 9;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
    {
      if ( (*((_BYTE *)this + 84) & 0x20) != 0 )
      {
        v10 = (_DWORD *)*((_QWORD *)this + 9);
        if ( v10 )
        {
          if ( *v10 == 1 )
            v9 = 1;
        }
      }
    }
    v11 = v9 | 0x10;
    if ( (*((_BYTE *)this + 84) & 4) == 0 )
      v11 = v9;
    v16 = 0LL;
    LODWORD(v15) = a2;
    HIDWORD(v15) = a2;
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, __int64, struct ISharedBitmap **))ppvItem->lpVtbl[1].AddRef)(
           ppvItem,
           v15,
           v11,
           &v16);
    if ( v8 < 0 )
      goto LABEL_17;
    if ( (*((_BYTE *)this + 84) & 4) != 0 )
    {
      v15 = 0LL;
      v8 = ((__int64 (__fastcall *)(struct ISharedBitmap *, __int64 *))v16->lpVtbl->GetSize)(v16, &v15);
      if ( v8 < 0 )
      {
LABEL_17:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
        goto LABEL_18;
      }
      v12 = HIDWORD(v15);
      if ( (int)v15 > SHIDWORD(v15) )
        v12 = v15;
      if ( v12 < a2 )
      {
        v8 = -2147467259;
        goto LABEL_17;
      }
    }
    v13 = v16;
    v16 = 0LL;
    *a6 = v13;
    goto LABEL_17;
  }
LABEL_18:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvItem);
  return (unsigned int)v8;
}
