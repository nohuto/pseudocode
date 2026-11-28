/*
 * XREFs of ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C2B20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z @ 0x1800455EC (-_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParen.c)
 *     ??$MakeAndInitialize@VCEmptyThumbnail@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCEmptyThumbnail@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801C3CD4 (--$MakeAndInitialize@VCEmptyThumbnail@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSwitchThumbnailFactory::CreateEmptyThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        struct tagSIZE a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v8; // rsi
  int ParentVisual; // eax
  int v10; // ebx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  struct IDCompThumbnailParent *v14; // [rsp+30h] [rbp-20h] BYREF
  int v15[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF
  struct IDCompThumbnailParent *v17; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct tagSIZE v19; // [rsp+80h] [rbp+30h] BYREF

  v19 = a3;
  v8 = a5;
  *a5 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  ParentVisual = CSwitchThumbnailFactory::_GetParentVisual(this, a2, &v14);
  v10 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v11 = (unsigned int)ParentVisual;
    v12 = 175LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)v11);
    goto LABEL_8;
  }
  v16 = *((_QWORD *)this + 4);
  v17 = v14;
  *(_QWORD *)v15 = this;
  *v8 = 0LL;
  a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<CEmptyThumbnail,CEmptyThumbnail,tagSIZE const &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
          &a5,
          &v19,
          &v17,
          &v16,
          v15);
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(void **, const struct _GUID *, void **))*a5)(a5, a4, v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  if ( v10 < 0 )
  {
    v11 = (unsigned int)v10;
    v12 = 182LL;
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v10;
}
