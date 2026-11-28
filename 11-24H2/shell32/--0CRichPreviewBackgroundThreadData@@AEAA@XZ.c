/*
 * XREFs of ??0CRichPreviewBackgroundThreadData@@AEAA@XZ @ 0x180485A4C
 * Callers:
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z @ 0x180485BCC (-CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z.c)
 * Callees:
 *     <none>
 */

CRichPreviewBackgroundThreadData *__fastcall CRichPreviewBackgroundThreadData::CRichPreviewBackgroundThreadData(
        CRichPreviewBackgroundThreadData *this)
{
  *((_DWORD *)this + 16) = 1;
  *(_QWORD *)this = &CRichPreviewBackgroundThreadData::`vftable'{for `IPreviewHandlerFrame'};
  *((_QWORD *)this + 1) = &CRichPreviewBackgroundThreadData::`vftable'{for `IHlinkFrame'};
  *((_QWORD *)this + 2) = &CRichPreviewBackgroundThreadData::`vftable'{for `IServiceProvider'};
  return this;
}
