/*
 * XREFs of ?_CreateEdgeTransform@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@PEAPEAUIDCompositionScaleTransform@@PEAPEAUIDCompositionTransform@@@Z @ 0x1801C994C
 * Callers:
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x1801C9BFC (-_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DCompThumbnailFrame::_CreateEdgeTransform(
        DCompThumbnailFrame *this,
        struct IDCompositionDesktopDevice *a2,
        struct IDCompositionScaleTransform **a3,
        struct IDCompositionTransform **a4)
{
  __int64 (__fastcall *v7)(struct IDCompositionDesktopDevice *, struct IDCompositionScaleTransform **); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(struct IDCompositionDesktopDevice *, DCompThumbnailFrame **); // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(struct IDCompositionDesktopDevice *, _QWORD *, __int64, struct IDCompositionTransform **); // rbx
  int v14; // eax
  struct IDCompositionScaleTransform *v15; // rax
  struct IDCompositionTransform *v16; // rax
  _QWORD v18[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  DCompThumbnailFrame *v20; // [rsp+70h] [rbp+30h] BYREF
  struct IDCompositionTransform *v21; // [rsp+78h] [rbp+38h] BYREF
  struct IDCompositionScaleTransform *v22; // [rsp+80h] [rbp+40h] BYREF

  v20 = this;
  *a3 = 0LL;
  *a4 = 0LL;
  v22 = 0LL;
  v7 = *(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, struct IDCompositionScaleTransform **))(*(_QWORD *)a2 + 88LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v8 = v7(a2, &v22);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v20 = 0LL;
    v10 = *(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, DCompThumbnailFrame **))(*(_QWORD *)a2 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v11 = v10(a2, &v20);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(DCompThumbnailFrame *))(*(_QWORD *)v20 + 32LL))(v20);
      v9 = v11;
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(DCompThumbnailFrame *))(*(_QWORD *)v20 + 48LL))(v20);
        v9 = v11;
        if ( v11 >= 0 )
        {
          v18[0] = v20;
          v18[1] = v22;
          v21 = 0LL;
          v13 = *(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, _QWORD *, __int64, struct IDCompositionTransform **))(*(_QWORD *)a2 + 120LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          v14 = v13(a2, v18, 2LL, &v21);
          v9 = v14;
          if ( v14 >= 0 )
          {
            v15 = v22;
            v22 = 0LL;
            *a3 = v15;
            v16 = v21;
            v21 = 0LL;
            *a4 = v16;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
            v9 = 0;
            goto LABEL_14;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA1,
            (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            (const char *)(unsigned int)v14);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          goto LABEL_6;
        }
        v12 = 157LL;
      }
      else
      {
        v12 = 156LL;
      }
    }
    else
    {
      v12 = 154LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v11);
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x97,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
    (const char *)(unsigned int)v8);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return v9;
}
