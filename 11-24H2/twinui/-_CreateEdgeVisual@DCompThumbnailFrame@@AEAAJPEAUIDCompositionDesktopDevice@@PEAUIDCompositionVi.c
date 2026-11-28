/*
 * XREFs of ?_CreateEdgeVisual@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual2@@PEAUIDCompositionSurface@@PEAPEAU3@@Z @ 0x1801CA498
 * Callers:
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x1801CA58C (-_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DCompThumbnailFrame::_CreateEdgeVisual(
        DCompThumbnailFrame *this,
        struct IDCompositionDesktopDevice *a2,
        struct IDCompositionVisual2 *a3,
        struct IDCompositionSurface *a4,
        struct IDCompositionVisual2 **a5)
{
  struct IDCompositionVisual2 **v8; // rsi
  __int64 (__fastcall *v9)(struct IDCompositionDesktopDevice *, struct IDCompositionVisual2 **); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IDCompositionVisual2 *v15; // [rsp+50h] [rbp+8h] BYREF

  v8 = a5;
  *a5 = 0LL;
  v15 = 0LL;
  v9 = *(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, struct IDCompositionVisual2 **))(*(_QWORD *)a2 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v10 = v9(a2, &v15);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, struct IDCompositionSurface *))(*(_QWORD *)v15
                                                                                                  + 120LL))(
            v15,
            a4);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)a3 + 128LL))(
              a3,
              v15,
              0LL,
              0LL);
      v11 = v10;
      if ( v10 >= 0 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
        *v8 = v15;
        v11 = 0;
        goto LABEL_9;
      }
      v12 = 139LL;
    }
    else
    {
      v12 = 138LL;
    }
  }
  else
  {
    v12 = 137LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
    (const char *)(unsigned int)v10);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return v11;
}
