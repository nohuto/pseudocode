/*
 * XREFs of ?Initialize@CIconCache@@QEAAJXZ @ 0x180074EAC
 * Callers:
 *     IconCacheCreate @ 0x180074DE4 (IconCacheCreate.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180052DA4 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z @ 0x18007366C (-_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z.c)
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ @ 0x180075258 (-StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800755B4 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180075678 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180076A2C (-reset@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180076A84 (--1-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VIc.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180076B6C (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ @ 0x180076C10 (-_SetLayerImageListCallback@CIconCache@@AEAAJXZ.c)
 *     ?Initialize@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ @ 0x1801BFD78 (-Initialize@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ.c)
 *     ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ @ 0x18022AE8C (--1InitializeCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIconCache::Initialize(CIconCache *this)
{
  struct _HashTable **HashItemTable; // rax
  const unsigned __int16 *v3; // rax
  HDSA v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  signed int v7; // r14d
  __int64 i; // r15
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, GUID *, char *); // rdi
  const struct _GUID *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v18; // rax
  const struct _GUID *v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23[2]; // [rsp+38h] [rbp-D0h] BYREF
  void **v24; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v25[272]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v26[8]; // [rsp+160h] [rbp+58h] BYREF
  _BYTE v27[48]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &v24,
    "InitializeCache");
  v24 = &IconCacheTelemetry::InitializeCache::`vftable';
  IconCacheTelemetry::InitializeCache::StartActivity((IconCacheTelemetry::InitializeCache *)&v24);
  HashItemTable = (struct _HashTable **)CreateHashItemTable(0LL, 0LL);
  *((_QWORD *)this + 7) = HashItemTable;
  if ( !HashItemTable )
  {
    v16 = 1503LL;
LABEL_17:
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"shell\\shell32\\iconcache.cpp",
      (const char *)0x8007000ELL);
    v24 = &IconCacheTelemetry::InitializeCache::`vftable';
    wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v24);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v27);
    wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v26);
    wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>(v25);
    return v6;
  }
  v3 = AddHashItem(HashItemTable, L"shell32.dll");
  *((_QWORD *)this + 8) = v3;
  if ( !v3 )
  {
    v6 = -2147024882;
    v21 = 2147942414LL;
    v20 = 1506LL;
    goto LABEL_22;
  }
  v4 = DSA_Create(32, 8);
  *((_QWORD *)this + 5) = v4;
  if ( !v4 )
  {
    v16 = 1508LL;
    goto LABEL_17;
  }
  v5 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((char *)this + 8);
  v6 = v5;
  if ( v5 < 0 )
  {
    v20 = 1509LL;
    goto LABEL_21;
  }
  v5 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((char *)this + 24);
  v6 = v5;
  if ( v5 < 0 )
  {
    v20 = 1510LL;
    goto LABEL_21;
  }
  v7 = 0;
  for ( i = 0LL; ; i += 8LL )
  {
    if ( v7 >= 6 )
    {
      wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v24, 0LL);
      v24 = &IconCacheTelemetry::InitializeCache::`vftable';
      wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v24);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v27);
      wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v26);
      wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>(v25);
      return 0LL;
    }
    if ( v7 != 4 )
    {
      v18 = Global_WindowsStorage_Untyped_rgshil();
      v5 = CIconCache::_SetImageListCallback(this, *(struct IImageList2 **)(i + v18), v7, v19);
      v6 = v5;
      if ( v5 < 0 )
      {
        v20 = 1527LL;
        goto LABEL_21;
      }
      goto LABEL_15;
    }
    v5 = CIconCache::_SetLayerImageListCallback(this);
    v6 = v5;
    if ( v5 < 0 )
      break;
    v23[0] = 0LL;
    v9 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(Global_WindowsStorage_Untyped_rgshil() + 32);
    v10 = **v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23);
    v11 = v10(v9, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, v23);
    v6 = v11;
    if ( v11 < 0 )
    {
      v22 = 1521LL;
      goto LABEL_32;
    }
    v12 = v23[0];
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v23[0] + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
    v11 = v13(v12, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (char *)this + 80);
    v6 = v11;
    if ( v11 < 0 )
    {
      v22 = 1522LL;
      goto LABEL_32;
    }
    v11 = CIconCache::_SetImageListCallback(this, *((struct IImageList2 **)this + 10), 4u, v14);
    v6 = v11;
    if ( v11 < 0 )
    {
      v22 = 1523LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (int)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23);
      goto LABEL_23;
    }
    v15 = v23[0];
    if ( v23[0] )
    {
      v23[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
LABEL_15:
    ++v7;
  }
  v20 = 1518LL;
LABEL_21:
  v21 = (unsigned int)v5;
LABEL_22:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v20, (int)"shell\\shell32\\iconcache.cpp", (const char *)v21);
LABEL_23:
  IconCacheTelemetry::InitializeCache::~InitializeCache((IconCacheTelemetry::InitializeCache *)&v24);
  return v6;
}
