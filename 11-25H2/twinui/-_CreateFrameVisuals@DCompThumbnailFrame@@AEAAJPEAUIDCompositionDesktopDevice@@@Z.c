/*
 * XREFs of ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x1801C9BFC
 * Callers:
 *     ?AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@@Z @ 0x1801C977C (-AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180099548 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x1800FEE14 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositi.c)
 *     ??$?4UIDCompositionVisual2@@@?$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIDCompositionVisual2@@@12@@Z @ 0x1801C31CC (--$-4UIDCompositionVisual2@@@-$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$Co.c)
 *     ??4?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801C9728 (--4-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_CreateEdgeTransform@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@PEAPEAUIDCompositionScaleTransform@@PEAPEAUIDCompositionTransform@@@Z @ 0x1801C994C (-_CreateEdgeTransform@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@PEAPEAUIDComposi.c)
 *     ?_CreateEdgeVisual@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual2@@PEAUIDCompositionSurface@@PEAPEAU3@@Z @ 0x1801C9B08 (-_CreateEdgeVisual@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall DCompThumbnailFrame::_CreateFrameVisuals(
        DCompThumbnailFrame *this,
        struct IDCompositionDesktopDevice *a2)
{
  int SinglePixelSurfaceFrom; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(struct IDCompositionDesktopDevice *, struct IDCompositionVisual2 **); // rbx
  int v7; // eax
  DCompThumbnailFrame *v8; // rcx
  int v9; // eax
  DCompThumbnailFrame *v10; // rcx
  int v11; // eax
  DCompThumbnailFrame *v12; // rcx
  int v13; // eax
  DCompThumbnailFrame *v14; // rcx
  int v15; // eax
  DCompThumbnailFrame *v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  DCompThumbnailFrame *v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  struct IDCompositionVisual2 *v23; // [rsp+30h] [rbp-40h] BYREF
  struct IDCompositionVisual2 *v24; // [rsp+38h] [rbp-38h] BYREF
  struct IDCompositionVisual2 *v25; // [rsp+40h] [rbp-30h] BYREF
  struct IDCompositionTransform *v26; // [rsp+48h] [rbp-28h] BYREF
  struct IDCompositionScaleTransform *v27; // [rsp+50h] [rbp-20h] BYREF
  struct IDCompositionTransform *v28; // [rsp+58h] [rbp-18h] BYREF
  struct IDCompositionSurface *v29; // [rsp+60h] [rbp-10h] BYREF
  struct IDCompositionScaleTransform *v30; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  int v32; // [rsp+90h] [rbp+20h]
  struct IDCompositionVisual2 *v33; // [rsp+A0h] [rbp+30h] BYREF
  struct IDCompositionVisual2 *v34; // [rsp+A8h] [rbp+38h] BYREF

  HIBYTE(v32) = (int)(float)(*((float *)this + 1) * 255.0);
  BYTE2(v32) = HIBYTE(v32) * (unsigned int)(unsigned __int8)*(_DWORD *)this / 0xFF;
  BYTE1(v32) = HIBYTE(v32) * BYTE1(*(_DWORD *)this) / 0xFFu;
  LOBYTE(v32) = HIBYTE(v32) * (unsigned int)(unsigned __int8)BYTE2(*(_DWORD *)this) / 0xFF;
  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  SinglePixelSurfaceFrom = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDesktopDevice>(
                             (__int64)a2,
                             1,
                             v32,
                             (__int64 *)&v29);
  v5 = SinglePixelSurfaceFrom;
  if ( SinglePixelSurfaceFrom >= 0 )
  {
    v33 = 0LL;
    v6 = *(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, struct IDCompositionVisual2 **))(*(_QWORD *)a2 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    v7 = v6(a2, &v33);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (const char *)(unsigned int)v7);
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      goto LABEL_34;
    }
    v34 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    v9 = DCompThumbnailFrame::_CreateEdgeVisual(v8, a2, v33, v29, &v34);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (const char *)(unsigned int)v9);
LABEL_8:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      goto LABEL_5;
    }
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    v11 = DCompThumbnailFrame::_CreateEdgeVisual(v10, a2, v33, v29, &v23);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (const char *)(unsigned int)v11);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      goto LABEL_8;
    }
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    v13 = DCompThumbnailFrame::_CreateEdgeVisual(v12, a2, v33, v29, &v24);
    v5 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x61,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (const char *)(unsigned int)v13);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      goto LABEL_11;
    }
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v15 = DCompThumbnailFrame::_CreateEdgeVisual(v14, a2, v33, v29, &v25);
    v5 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x63,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (const char *)(unsigned int)v15);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      goto LABEL_14;
    }
    v27 = 0LL;
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v17 = DCompThumbnailFrame::_CreateEdgeTransform(v16, a2, &v27, &v26);
    v5 = v17;
    if ( v17 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, struct IDCompositionTransform *))(*(_QWORD *)v34 + 56LL))(
              v34,
              v26);
      v5 = v17;
      if ( v17 >= 0 )
      {
        v17 = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, struct IDCompositionTransform *))(*(_QWORD *)v23 + 56LL))(
                v23,
                v26);
        v5 = v17;
        if ( v17 >= 0 )
        {
          v30 = 0LL;
          v28 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          v20 = DCompThumbnailFrame::_CreateEdgeTransform(v19, a2, &v30, &v28);
          v5 = v20;
          if ( v20 >= 0 )
          {
            v20 = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, struct IDCompositionTransform *))(*(_QWORD *)v24 + 56LL))(
                    v24,
                    v28);
            v5 = v20;
            if ( v20 >= 0 )
            {
              v20 = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, struct IDCompositionTransform *))(*(_QWORD *)v25 + 56LL))(
                      v25,
                      v28);
              v5 = v20;
              if ( v20 >= 0 )
              {
                Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 6, (__int64)a2);
                Microsoft::WRL::ComPtr<IDCompositionVisual>::operator=<IDCompositionVisual2>(
                  (__int64 *)this + 8,
                  (__int64 *)&v33);
                Microsoft::WRL::ComPtr<IDCompositionVisual>::operator=<IDCompositionVisual2>(
                  (__int64 *)this + 12,
                  (__int64 *)&v34);
                Microsoft::WRL::ComPtr<IDCompositionVisual>::operator=<IDCompositionVisual2>(
                  (__int64 *)this + 10,
                  (__int64 *)&v23);
                Microsoft::WRL::ComPtr<IDCompositionVisual>::operator=<IDCompositionVisual2>(
                  (__int64 *)this + 9,
                  (__int64 *)&v24);
                Microsoft::WRL::ComPtr<IDCompositionVisual>::operator=<IDCompositionVisual2>(
                  (__int64 *)this + 11,
                  (__int64 *)&v25);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::operator=((__int64 *)this + 7, (__int64 *)&v29);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::operator=((__int64 *)this + 13, (__int64 *)&v27);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::operator=((__int64 *)this + 14, (__int64 *)&v30);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
                v5 = 0;
                goto LABEL_34;
              }
              v21 = 115LL;
            }
            else
            {
              v21 = 114LL;
            }
          }
          else
          {
            v21 = 113LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v21,
            (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            (const char *)(unsigned int)v20);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          goto LABEL_21;
        }
        v18 = 109LL;
      }
      else
      {
        v18 = 108LL;
      }
    }
    else
    {
      v18 = 107LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v17);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x57,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
    (const char *)(unsigned int)SinglePixelSurfaceFrom);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  return v5;
}
