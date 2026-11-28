/*
 * XREFs of ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x1800AEBD0
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x1800AEA94 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListIma.c)
 *     SHELL32_GetThumbnailAdornerFromFactory2 @ 0x1800AEB30 (SHELL32_GetThumbnailAdornerFromFactory2.c)
 *     TryApplyDragThumbnailAdorner @ 0x18028ED30 (TryApplyDragThumbnailAdorner.c)
 *     SHELL32_GetThumbnailAdornerFromFactory @ 0x18030ADE0 (SHELL32_GetThumbnailAdornerFromFactory.c)
 * Callees:
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x1800AE798 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x1800AEE50 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x1800AF500 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     ??0CCachedSTAObject@@QEAA@XZ @ 0x1800AF530 (--0CCachedSTAObject@@QEAA@XZ.c)
 *     ?QueryInterface@CThumbnailAdornerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AFAD0 (-QueryInterface@CThumbnailAdornerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AFAF0 (-QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z @ 0x1800AFC78 (-InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z.c)
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800BC6D8 (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 *     ?CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CAFC8 (-CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetThumbnailAdornerFromFactory(
        struct IShellItem2 *a1,
        unsigned __int8 a2,
        struct IImageListImageDecorator **a3)
{
  unsigned int v4; // r13d
  DWORD v6; // esi
  struct IUnknown *v7; // rcx
  int v8; // edi
  int Instance; // ebx
  CCachedSTAObject *v10; // r14
  LPVOID Value; // rax
  CRecycleBinManager *v12; // rcx
  __int64 (__fastcall *v13)(CRecycleBinManager *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int ThumbnailAdorner; // eax
  CCachedSTAObject *v18; // rax
  CCachedSTAObject *v19; // rax
  volatile signed __int32 *v20; // rdi
  struct IUnknown *v21; // [rsp+30h] [rbp-20h] BYREF
  APTTYPE pAptType; // [rsp+38h] [rbp-18h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+3Ch] [rbp-14h] BYREF

  v4 = a2;
  *a3 = 0LL;
  v6 = g_tlsThumbnailAdornerFactory;
  if ( g_tlsThumbnailAdornerFactory == -1 )
  {
    DelayAllocateTLS_AllocateInternal(&g_tlsThumbnailAdornerFactory, L"ThumbnailAdornerFactory");
    v6 = g_tlsThumbnailAdornerFactory;
  }
  v7 = 0LL;
  v21 = 0LL;
  v8 = 0;
  Instance = 1;
  if ( v6 != -1 )
  {
    Instance = 0;
    v10 = 0LL;
    pAptType = APTTYPE_STA;
    pAptQualifier = APTTYPEQUALIFIER_NONE;
    if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
      goto LABEL_33;
    Value = TlsGetValue(v6);
    if ( Value )
    {
      if ( !*((_DWORD *)Value + 10) )
        goto LABEL_33;
      v10 = (CCachedSTAObject *)Value;
      _InterlockedIncrement((volatile signed __int32 *)Value + 2);
    }
    else
    {
      v18 = (CCachedSTAObject *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v18 && (v19 = CCachedSTAObject::CCachedSTAObject(v18), (v20 = (volatile signed __int32 *)v19) != 0LL) )
      {
        Instance = CCachedSTAObject::InitializeCachedObject(v19, v6);
        if ( Instance >= 0 )
        {
          TlsSetValue(v6, (LPVOID)v20);
          v10 = (CCachedSTAObject *)v20;
          _InterlockedIncrement(v20 + 2);
          Instance = 1;
        }
        CCachedSTAObject::Release((CCachedSTAObject *)v20);
      }
      else
      {
        Instance = -2147024882;
      }
      v8 = 0;
      if ( Instance < 0 )
        goto LABEL_33;
    }
    v8 = 1;
    if ( !Instance )
    {
      v21 = 0LL;
      v12 = (CRecycleBinManager *)*((_QWORD *)v10 + 4);
      if ( v12 )
      {
        v13 = **(__int64 (__fastcall ***)(CRecycleBinManager *__hidden, const struct _GUID *, void **))v12;
        if ( v13 == CRecycleBinManager::QueryInterface )
        {
          Interface = CRecycleBinManager::QueryInterface(v12, &GUID_96d6d103_675d_4158_bd69_fd4021e1224b, (void **)&v21);
        }
        else if ( v13 == CThumbnailAdornerFactory::QueryInterface )
        {
          Interface = CThumbnailAdornerFactory::QueryInterface(
                        v12,
                        &GUID_96d6d103_675d_4158_bd69_fd4021e1224b,
                        (void **)&v21);
        }
        else
        {
          Interface = v13(v12, &GUID_96d6d103_675d_4158_bd69_fd4021e1224b, (void **)&v21);
        }
        Instance = Interface;
      }
      else
      {
        Instance = 1;
      }
    }
    CCachedSTAObject::Release(v10);
    v7 = v21;
  }
  if ( Instance != 1 )
  {
    if ( Instance < 0 )
      goto LABEL_22;
    goto LABEL_18;
  }
LABEL_33:
  Instance = CThumbnailAdornerFactory::CreateInstance((const struct _GUID *)v7, (void **)&v21);
  if ( Instance >= 0 )
  {
    if ( v8 )
      CachedSTAObject_SetObject(g_tlsThumbnailAdornerFactory, v21);
    v7 = v21;
LABEL_18:
    QueryInterface = v7->lpVtbl[1].QueryInterface;
    if ( (char *)QueryInterface == (char *)CThumbnailAdornerFactory::GetThumbnailAdorner )
      ThumbnailAdorner = CThumbnailAdornerFactory::GetThumbnailAdorner((CThumbnailAdornerFactory *)v7, a1, v4, a3);
    else
      ThumbnailAdorner = ((__int64 (__fastcall *)(struct IUnknown *, struct IShellItem2 *, _QWORD, struct IImageListImageDecorator **))QueryInterface)(
                           v7,
                           a1,
                           v4,
                           a3);
    Instance = ThumbnailAdorner;
  }
  v7 = v21;
LABEL_22:
  if ( v7 )
    ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
  return (unsigned int)Instance;
}
