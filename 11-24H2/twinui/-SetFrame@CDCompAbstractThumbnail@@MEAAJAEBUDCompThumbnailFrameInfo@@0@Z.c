/*
 * XREFs of ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1801C8090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x18007C7D4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x18007D15C (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18007D1F0 (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800FD2C0 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@@Z @ 0x1801CA10C (-AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@.c)
 *     ?SetColor@DCompThumbnailFrame@@QEAAXKM@Z @ 0x1801CA200 (-SetColor@DCompThumbnailFrame@@QEAAXKM@Z.c)
 *     ?SetThickness@DCompThumbnailFrame@@QEAAXH@Z @ 0x1801CA2BC (-SetThickness@DCompThumbnailFrame@@QEAAXH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::SetFrame(
        CDCompAbstractThumbnail *this,
        const struct DCompThumbnailFrameInfo *a2,
        const struct DCompThumbnailFrameInfo *a3)
{
  struct IDCompositionVisual **v6; // r14
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  _BYTE v15[32]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v17; // [rsp+80h] [rbp+8h] BYREF

  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)v15,
    (CDCompAbstractThumbnail *)((char *)this - 24));
  v6 = (struct IDCompositionVisual **)((char *)this + 152);
  if ( !*((_QWORD *)this + 19) )
  {
    v17 = 0LL;
    v7 = *((_QWORD *)this + 56);
    v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v9 = v8(v7, &v17);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 1148LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      goto LABEL_16;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this - 1) + 128LL))(
           *((_QWORD *)this - 1),
           v17,
           0LL,
           0LL);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 1149LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)this + 19, &v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  DCompThumbnailFrame::SetThickness((CDCompAbstractThumbnail *)((char *)this + 296), *(_DWORD *)a3);
  DCompThumbnailFrame::SetColor(
    (CDCompAbstractThumbnail *)((char *)this + 296),
    *((_DWORD *)a3 + 1),
    *((float *)a3 + 2));
  DCompThumbnailFrame::SetThickness((CDCompAbstractThumbnail *)((char *)this + 176), -*(_DWORD *)a2);
  DCompThumbnailFrame::SetColor(
    (CDCompAbstractThumbnail *)((char *)this + 176),
    *((_DWORD *)a2 + 1),
    *((float *)a2 + 2));
  CDCompAbstractThumbnail::_SetFrameSize((CDCompAbstractThumbnail *)((char *)this - 24));
  if ( *((_QWORD *)this + 45)
    || (v12 = DCompThumbnailFrame::AddToVisual(
                (CDCompAbstractThumbnail *)((char *)this + 296),
                *((struct IDCompositionDesktopDevice **)this + 56),
                *v6),
        v10 = v12,
        v12 >= 0) )
  {
    if ( *((_QWORD *)this + 30)
      || (v12 = DCompThumbnailFrame::AddToVisual(
                  (CDCompAbstractThumbnail *)((char *)this + 176),
                  *((struct IDCompositionDesktopDevice **)this + 56),
                  *v6),
          v10 = v12,
          v12 >= 0) )
    {
      v10 = 0;
      goto LABEL_16;
    }
    v13 = 1169LL;
  }
  else
  {
    v13 = 1164LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v12);
LABEL_16:
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher((CDCompAbstractThumbnail::CAutoBatcher *)v15);
  return v10;
}
