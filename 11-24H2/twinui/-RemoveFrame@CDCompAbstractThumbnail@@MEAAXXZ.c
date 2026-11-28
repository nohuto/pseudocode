/*
 * XREFs of ?RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ @ 0x1801C7460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x18007C7D4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x18007D15C (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     ?RemoveFromVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionVisual@@@Z @ 0x1801CA1A8 (-RemoveFromVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionVisual@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDCompAbstractThumbnail::RemoveFrame(CDCompAbstractThumbnail *this)
{
  struct IDCompositionVisual **v2; // rdi
  struct IDCompositionVisual *v3; // rdx
  _BYTE v4[40]; // [rsp+20h] [rbp-28h] BYREF

  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)v4,
    (CDCompAbstractThumbnail *)((char *)this - 24));
  v2 = (struct IDCompositionVisual **)((char *)this + 152);
  v3 = (struct IDCompositionVisual *)*((_QWORD *)this + 19);
  if ( v3 )
  {
    DCompThumbnailFrame::RemoveFromVisual((CDCompAbstractThumbnail *)((char *)this + 176), v3);
    DCompThumbnailFrame::RemoveFromVisual((CDCompAbstractThumbnail *)((char *)this + 296), *v2);
    (*(void (__fastcall **)(_QWORD, struct IDCompositionVisual *))(**((_QWORD **)this - 1) + 136LL))(
      *((_QWORD *)this - 1),
      *v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
  }
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher((CDCompAbstractThumbnail::CAutoBatcher *)v4);
}
