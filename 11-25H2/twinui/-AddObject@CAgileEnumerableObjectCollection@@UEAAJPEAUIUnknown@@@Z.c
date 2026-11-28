/*
 * XREFs of ?AddObject@CAgileEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x1800737B0
 * Callers:
 *     ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180072C00 (-GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIStorageFolder@Storage@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180074100 (-RaiseEvent@-$VectorOptions@PEAUIStorageFolder@Storage@Windows@@$0A@$0A@$0A@@Internal@Collection.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180074120 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedback.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x1800741A4 (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x18007423C (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ @ 0x18007439C (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ.c)
 *     memmove_s_0 @ 0x180105C64 (memmove_s_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAgileEnumerableObjectCollection::AddObject(
        CAgileEnumerableObjectCollection *this,
        struct IUnknown *a2)
{
  __int64 v3; // rsi
  struct IUnknown *v4; // r14
  char v5; // bp
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rax
  int v7; // eax
  struct IUnknown *v8; // rax
  Windows::Internal::Details::Git *v9; // rcx
  struct IUnknown *v10; // r15
  int v11; // edi
  __int64 v12; // rcx
  RTL_SRWLOCK *v13; // rcx
  __int64 v14; // r13
  unsigned int v15; // r8d
  int v16; // edi
  unsigned int v17; // edi
  __int64 v18; // rcx
  void *v19; // rax
  unsigned int v20; // eax
  RTL_SRWLOCK *v21; // rcx
  __int64 v23; // rcx
  __int128 v24; // [rsp+30h] [rbp-48h]
  char v25; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int8 v26; // [rsp+88h] [rbp+10h]
  __int64 v27; // [rsp+90h] [rbp+18h] BYREF

  v3 = *((_QWORD *)this + 6);
  v4 = 0LL;
  *(_QWORD *)&v24 = 0LL;
  v5 = 0;
  BYTE8(v24) = 0;
  if ( !a2 )
  {
LABEL_42:
    v11 = 0;
    goto LABEL_12;
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  QueryInterface = a2->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::QueryInterface )
    v7 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::QueryInterface(
           a2,
           &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90,
           &v27);
  else
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
           a2,
           &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90,
           &v27);
  if ( v7 >= 0 )
  {
    v5 = 0;
    BYTE8(v24) = 0;
    v4 = a2;
    *(_QWORD *)&v24 = a2;
    ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
    v23 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    goto LABEL_42;
  }
  v8 = (struct IUnknown *)operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v8;
  if ( v8 )
  {
    LODWORD(v8->__vftable) = 1;
    HIDWORD(v8->__vftable) = 0;
    v11 = Windows::Internal::Details::Git::Acquire(v9);
    if ( v11 >= 0 )
      v11 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, GUID *, __int64))(*(_QWORD *)qword_1804D3D48 + 24LL))(
              qword_1804D3D48,
              a2,
              &GUID_00000000_0000_0000_c000_000000000046,
              (__int64)&v10->__vftable + 4);
    if ( v11 < 0 )
    {
      XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v10);
    }
    else
    {
      v4 = v10;
      *(_QWORD *)&v24 = v10;
      v5 = 1;
      BYTE8(v24) = 1;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  v12 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_12:
  if ( v11 < 0 )
  {
    v4 = 0LL;
    v5 = 0;
    goto LABEL_32;
  }
  v13 = (RTL_SRWLOCK *)(v3 + 120);
  if ( *(_DWORD *)(v3 + 112) == 1 )
  {
    if ( !LODWORD(v13->Ptr) )
      LODWORD(v13->Ptr) = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive(v13);
  }
  v14 = *(unsigned int *)(v3 + 80);
  if ( (unsigned int)v14 >= 0x7FFFFFFF )
    goto LABEL_16;
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>(&v25, *(unsigned __int8 *)(v3 + 133), v3 + 136);
  v11 = 0;
  v15 = *(_DWORD *)(v3 + 84);
  if ( *(_DWORD *)(v3 + 80) + 1 <= v15 )
  {
LABEL_24:
    v20 = *(_DWORD *)(v3 + 80);
    if ( (unsigned int)v14 < v20
      && memmove_s_0(
           (void *const)(*(_QWORD *)(v3 + 96) + 16LL * (unsigned int)(v14 + 1)),
           16LL * (unsigned int)(*(_DWORD *)(v3 + 84) - v14 - 1),
           (const void *const)(*(_QWORD *)(v3 + 96) + 16 * v14),
           16LL * (v20 - (unsigned int)v14)) )
    {
      v11 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
    }
    else
    {
      *(_OWORD *)(*(_QWORD *)(v3 + 96) + 16 * v14) = v24;
      v4 = 0LL;
      v5 = 0;
      ++*(_DWORD *)(v3 + 80);
      ++*(_DWORD *)(v3 + 128);
      if ( (unsigned __int8)*(_DWORD *)(*(_QWORD *)(v3 + 96) + 16 * v14 + 8) )
        ++*(_DWORD *)(v3 + 88);
    }
    goto LABEL_27;
  }
  v16 = 1;
  if ( v15 + 1 <= (v15 >> 1) + v15 )
    v16 = v15 >> 1;
  v17 = v15 + v16;
  v18 = *(_QWORD *)(v3 + 96);
  if ( v18 )
    v19 = (void *)_o_realloc(v18, 16LL * v17);
  else
    v19 = malloc(16LL * v17);
  if ( v19 )
  {
    *(_QWORD *)(v3 + 96) = v19;
    *(_DWORD *)(v3 + 84) = v17;
    v11 = 0;
    goto LABEL_24;
  }
LABEL_16:
  v11 = -2147024882;
LABEL_27:
  if ( v3 != -112 )
  {
    v21 = (RTL_SRWLOCK *)(v3 + 120);
    if ( *(_DWORD *)(v3 + 112) == 1 )
      LODWORD(v21->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v21);
  }
  if ( v11 >= 0 )
    v11 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageFolder *,0,0,0>::RaiseEvent(
            v26,
            *(unsigned __int8 *)(v3 + 132),
            v3,
            1LL,
            v14);
LABEL_32:
  if ( v5 )
  {
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v4);
  }
  else if ( v4 )
  {
    ((void (__fastcall *)(struct IUnknown *))v4->Release)(v4);
  }
  return (unsigned int)v11;
}
