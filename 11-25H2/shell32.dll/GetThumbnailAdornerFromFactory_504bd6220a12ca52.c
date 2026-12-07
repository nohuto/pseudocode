/*
 * XREFs of ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z
 *     SHELL32_GetThumbnailAdornerFromFactory
 *     SHELL32_GetThumbnailAdornerFromFactory2
 *     TryApplyDragThumbnailAdorner
 * Callees:
 *     ??0CCachedSTAObject@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z
 *     ?CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z
 *     ?QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CThumbnailAdornerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CCachedSTAObject@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  HRESULT (__fastcall *v13)(CThumbnailAdornerFactory *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int ThumbnailAdorner; // eax
  CCachedSTAObject *v18; // rax
  ULARGE_INTEGER *v19; // rax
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
    {
      goto LABEL_33;
    }
    Value = TlsGetValue(v6);
    if ( Value )
    {
      if ( !*((_DWORD *)Value + 10) )
      {
        goto LABEL_33;
      }
      v10 = (CCachedSTAObject *)Value;
      _InterlockedIncrement((volatile signed __int32 *)Value + 2);
    }
    else
    {
      v18 = (CCachedSTAObject *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v18
        && (v19 = (ULARGE_INTEGER *)CCachedSTAObject::CCachedSTAObject(v18),
            (v20 = (volatile signed __int32 *)v19) != 0LL) )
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
      {
        goto LABEL_33;
      }
    }
    v8 = 1;
    if ( !Instance )
    {
      v21 = 0LL;
      v12 = (CRecycleBinManager *)*((_QWORD *)v10 + 4);
      if ( v12 )
      {
        v13 = **(HRESULT (__fastcall ***)(CThumbnailAdornerFactory *, const struct _GUID *, void **))v12;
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
    {
      goto LABEL_22;
    }
    goto LABEL_18;
  }
LABEL_33:
  Instance = CThumbnailAdornerFactory::CreateInstance((const struct _GUID *)v7, (void **)&v21);
  if ( Instance >= 0 )
  {
    if ( v8 )
    {
      CachedSTAObject_SetObject(g_tlsThumbnailAdornerFactory, v21);
    }
    v7 = v21;
LABEL_18:
    QueryInterface = v7->lpVtbl[1].QueryInterface;
    if ( (char *)QueryInterface == (char *)CThumbnailAdornerFactory::GetThumbnailAdorner )
    {
      ThumbnailAdorner = CThumbnailAdornerFactory::GetThumbnailAdorner((CThumbnailAdornerFactory *)v7, a1, v4, a3);
    }
    else
    {
      ThumbnailAdorner = ((__int64 (__fastcall *)(struct IUnknown *, struct IShellItem2 *, _QWORD, struct IImageListImageDecorator **))QueryInterface)(
                           v7,
                           a1,
                           v4,
                           a3);
    }
    Instance = ThumbnailAdorner;
  }
  v7 = v21;
LABEL_22:
  if ( v7 )
  {
    ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)Instance;
}
