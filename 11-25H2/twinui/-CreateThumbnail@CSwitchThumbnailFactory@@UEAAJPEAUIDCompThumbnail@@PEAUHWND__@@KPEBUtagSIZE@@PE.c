/*
 * XREFs of ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180044530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180044268 (-RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAU.c)
 *     ??0CDCompWindowThumbnail@@QEAA@XZ @ 0x1800451C8 (--0CDCompWindowThumbnail@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CSwitchThumbnailFactory::CreateThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        HWND a3,
        unsigned int a4,
        const struct tagSIZE *a5,
        struct tagRECT *a6,
        const struct _GUID *a7,
        void **a8)
{
  void **v12; // r14
  void **v13; // rdi
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // edx
  int v17; // rax^4
  struct ISwitchThumbnailDeviceManager *v18; // r12
  char v19; // al
  struct tagSIZE *v20; // r15
  void *v21; // rax
  int v22; // edi
  __int64 v23; // rcx
  void **v24; // rcx
  CDCompWindowThumbnail *v26; // rbx
  void **v27; // rcx
  __int64 v28; // [rsp+48h] [rbp-39h] BYREF
  CDCompWindowThumbnail *v29; // [rsp+50h] [rbp-31h] BYREF
  void *v30; // [rsp+58h] [rbp-29h] BYREF
  __int128 v31; // [rsp+60h] [rbp-21h]
  __int64 v32; // [rsp+70h] [rbp-11h]
  __int128 v33; // [rsp+78h] [rbp-9h] BYREF
  __int64 v34; // [rsp+88h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+3Fh]
  CDCompWindowThumbnail *v36; // [rsp+D0h] [rbp+4Fh] BYREF

  v12 = a8;
  *a8 = 0LL;
  a8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
  if ( !a2 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 2);
    v13 = (void **)*((_QWORD *)this + 2);
    a8 = v13;
LABEL_5:
    v16 = 0;
    v28 = 0LL;
    if ( a5 )
    {
      v36 = (CDCompWindowThumbnail *)*a5;
      v17 = HIDWORD(v36);
      v28 = (__int64)v36;
      v16 = (int)v36;
    }
    else
    {
      v17 = HIDWORD(v28);
    }
    *(_QWORD *)&v31 = *((_QWORD *)this + 5);
    *((_QWORD *)&v31 + 1) = a3;
    v32 = a4;
    v18 = (struct ISwitchThumbnailDeviceManager *)*((_QWORD *)this + 4);
    if ( v16 <= 0 || (v19 = 0, v17 <= 0) )
      v19 = 1;
    v20 = (struct tagSIZE *)&v28;
    if ( v19 )
      v20 = 0LL;
    *v12 = 0LL;
    v36 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v36 = 0LL;
    v21 = operator new(0x280uLL, (const struct std::nothrow_t *)&std::nothrow);
    v30 = v21;
    if ( v21 )
    {
      v26 = CDCompWindowThumbnail::CDCompWindowThumbnail((CDCompWindowThumbnail *)v21);
      v29 = v26;
      v30 = 0LL;
      v33 = v31;
      v34 = v32;
      v22 = CDCompWindowThumbnail::RuntimeClassInitialize(
              (__int64)v26,
              (__int64)&v33,
              v20,
              a6,
              (struct IDCompThumbnailParent *)v13,
              v18,
              this);
      if ( v22 < 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v30);
      }
      else
      {
        if ( v26 )
          (*(void (__fastcall **)(CDCompWindowThumbnail *))(*(_QWORD *)v26 + 8LL))(v26);
        v36 = v26;
        if ( v26 )
        {
          (*(void (__fastcall **)(CDCompWindowThumbnail *))(*(_QWORD *)v26 + 16LL))(v26);
          v26 = v36;
        }
        v22 = (**(__int64 (__fastcall ***)(CDCompWindowThumbnail *, const struct _GUID *, void **))v26)(v26, a7, v12);
      }
    }
    else
    {
      v22 = -2147024882;
    }
    v23 = (__int64)v36;
    if ( v36 )
    {
      v36 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    if ( v22 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)(unsigned int)v22);
    v24 = a8;
    if ( a8 )
    {
      a8 = 0LL;
      (*((void (__fastcall **)(void **))*v24 + 2))(v24);
    }
    return (unsigned int)v22;
  }
  v14 = (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *, void ***))a2)(
          a2,
          &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
          &a8);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v13 = a8;
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2B,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
    (const char *)(unsigned int)v14);
  v27 = a8;
  if ( a8 )
  {
    a8 = 0LL;
    (*((void (__fastcall **)(void **))*v27 + 2))(v27);
  }
  return v15;
}
