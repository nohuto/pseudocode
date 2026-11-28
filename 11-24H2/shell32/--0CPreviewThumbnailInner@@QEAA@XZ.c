/*
 * XREFs of ??0CPreviewThumbnailInner@@QEAA@XZ @ 0x18034E250
 * Callers:
 *     ?Create@CPreviewThumbnailInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180194868 (-Create@CPreviewThumbnailInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180013374 (--0CElementWithSite@@QEAA@XZ.c)
 */

CPreviewThumbnailInner *__fastcall CPreviewThumbnailInner::CPreviewThumbnailInner(CPreviewThumbnailInner *this)
{
  CPreviewThumbnailInner *result; // rax

  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CPreviewThumbnailInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CPreviewThumbnailInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewThumbnailInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CPreviewThumbnailInner::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 29) = &CPreviewThumbnailInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 30) = &CPreviewThumbnailInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 31) = &CPreviewThumbnailInner::`vftable'{for `IFileDialogEvents'};
  result = this;
  *((_QWORD *)this + 41) = 0LL;
  *((_DWORD *)this + 77) = -2147467259;
  return result;
}
