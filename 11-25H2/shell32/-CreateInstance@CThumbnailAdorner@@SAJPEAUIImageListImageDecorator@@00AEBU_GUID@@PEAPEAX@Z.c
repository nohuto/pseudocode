/*
 * XREFs of ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x1800AF55C
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x1800AEE50 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CAdornerBase@@IEAA@XZ @ 0x1800AFC00 (--0CAdornerBase@@IEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CThumbnailAdorner::CreateInstance(
        struct IImageListImageDecorator *a1,
        struct IImageListImageDecorator *a2,
        struct IImageListImageDecorator *a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v8; // r13
  unsigned int v9; // r12d
  void **v10; // rax
  void **v11; // rbx
  _QWORD *v13; // rbp
  _QWORD *v14; // r15
  void **v15; // [rsp+68h] [rbp+20h] BYREF

  v8 = a5;
  *a5 = 0LL;
  v9 = -2147024882;
  v15 = 0LL;
  v10 = (void **)operator new(0x48uLL);
  v11 = v10;
  a5 = v10;
  if ( v10 )
  {
    CAdornerBase::CAdornerBase((CAdornerBase *)v10);
    *v11 = &CThumbnailAdorner::`vftable';
    v13 = v11 + 6;
    v11[6] = 0LL;
    v14 = v11 + 7;
    v11[7] = 0LL;
    v11[8] = 0LL;
    if ( v11 != (void **)-48LL )
    {
      if ( a1 )
        (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)a1 + 8LL))(a1);
      if ( *v13 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 16LL))(*v13);
      *v13 = a1;
    }
    if ( v11 != (void **)-56LL )
    {
      if ( a2 )
        (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)a2 + 8LL))(a2);
      if ( *v14 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 16LL))(*v14);
      *v14 = a2;
    }
    if ( v11[8] != a3 )
    {
      if ( a3 )
        (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)a3 + 8LL))(a3);
      v15 = (void **)v11[8];
      v11[8] = a3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
  }
  v15 = v11;
  if ( v11 )
  {
    v9 = (*(__int64 (__fastcall **)(void **, GUID *, void **))*v11)(v11, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, v8);
    (*((void (__fastcall **)(void **))*v11 + 2))(v11);
  }
  return v9;
}
