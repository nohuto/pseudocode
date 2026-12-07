/*
 * XREFs of ?Initialize@CIconCache@@QEAAJXZ
 * Callers:
 *     IconCacheCreate
 * Callees:
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z
 *     ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Initialize@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_Create
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIconCache::Initialize(CIconCache *this)
{
  struct _HashTable **HashItemTable; // rax
  const unsigned __int16 *v3; // rax
  HDSA v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  const struct _GUID *v7; // rdx
  __int64 v8; // rcx
  int v9; // r14d
  __int64 i; // r15
  __int64 v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rbx
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, _QWORD, GUID *, char *); // rdi
  const struct _GUID *v17; // r9
  __int64 v18; // rdx
  __int64 v20; // rax
  const struct _GUID *v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25[2]; // [rsp+38h] [rbp-D0h] BYREF
  void **v26; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v27[272]; // [rsp+50h] [rbp-B8h] BYREF
  volatile signed __int32 *v28; // [rsp+160h] [rbp+58h] BYREF
  _BYTE v29[48]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v26,
    (__int64)"InitializeCache");
  v26 = &IconCacheTelemetry::InitializeCache::`vftable';
  IconCacheTelemetry::InitializeCache::StartActivity((IconCacheTelemetry::InitializeCache *)&v26);
  HashItemTable = (struct _HashTable **)CreateHashItemTable(0LL, 0LL);
  *((_QWORD *)this + 7) = HashItemTable;
  if ( !HashItemTable )
  {
    v18 = 1503LL;
LABEL_17:
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"shell\\shell32\\iconcache.cpp",
      (const char *)0x8007000ELL);
    v26 = &IconCacheTelemetry::InitializeCache::`vftable';
    wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v26);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v29);
    wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v28);
    wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v27);
    return v6;
  }
  v3 = AddHashItem(HashItemTable, L"shell32.dll");
  *((_QWORD *)this + 8) = v3;
  if ( !v3 )
  {
    v6 = -2147024882;
    v23 = 2147942414LL;
    v22 = 1506LL;
    goto LABEL_22;
  }
  v4 = DSA_Create(32, 8);
  *((_QWORD *)this + 5) = v4;
  if ( !v4 )
  {
    v18 = 1508LL;
    goto LABEL_17;
  }
  v5 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((HDSA *)this + 1);
  v6 = v5;
  if ( v5 < 0 )
  {
    v22 = 1509LL;
    goto LABEL_21;
  }
  v5 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((HDSA *)this + 3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v22 = 1510LL;
    goto LABEL_21;
  }
  v9 = 0;
  for ( i = 0LL; ; i += 8LL )
  {
    if ( v9 >= 6 )
    {
      wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v26, 0);
      v26 = &IconCacheTelemetry::InitializeCache::`vftable';
      wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v26);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v29);
      wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v28);
      wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v27);
      return 0LL;
    }
    if ( v9 != 4 )
    {
      v20 = Global_WindowsStorage_Untyped_rgshil(v8);
      v5 = CIconCache::_SetImageListCallback(this, *(struct IImageList2 **)(i + v20), v9, v21);
      v6 = v5;
      if ( v5 < 0 )
      {
        v22 = 1527LL;
        goto LABEL_21;
      }
      goto LABEL_15;
    }
    v5 = CIconCache::_SetLayerImageListCallback(this, v7);
    v6 = v5;
    if ( v5 < 0 )
    {
      break;
    }
    v25[0] = 0LL;
    v12 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(Global_WindowsStorage_Untyped_rgshil(v11) + 32);
    v13 = **v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
    v14 = v13(v12, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, v25);
    v6 = v14;
    if ( v14 < 0 )
    {
      v24 = 1521LL;
      goto LABEL_32;
    }
    v15 = v25[0];
    v16 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v25[0] + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
    v14 = v16(v15, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (char *)this + 80);
    v6 = v14;
    if ( v14 < 0 )
    {
      v24 = 1522LL;
      goto LABEL_32;
    }
    v14 = CIconCache::_SetImageListCallback(this, *((struct IImageList2 **)this + 10), 4, v17);
    v6 = v14;
    if ( v14 < 0 )
    {
      v24 = 1523LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        (__int64)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
      goto LABEL_23;
    }
    v8 = v25[0];
    if ( v25[0] )
    {
      v25[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
LABEL_15:
    ++v9;
  }
  v22 = 1518LL;
LABEL_21:
  v23 = (unsigned int)v5;
LABEL_22:
  wil::details::in1diag3::Return_Hr(retaddr, v22, (__int64)"shell\\shell32\\iconcache.cpp", (const char *)v23);
LABEL_23:
  IconCacheTelemetry::InitializeCache::~InitializeCache((IconCacheTelemetry::InitializeCache *)&v26);
  return v6;
}
