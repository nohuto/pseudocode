/*
 * XREFs of ?AddRef@CFTEnumAssocInfo@@UEAAKXZ @ 0x18013D3C0
 * Callers:
 *     ?AddRef@CUICommand@@WBI@EAAKXZ @ 0x18028A9C0 (-AddRef@CUICommand@@WBI@EAAKXZ.c)
 *     ?AddRef@CUICommand@@WCI@EAAKXZ @ 0x18028A9D0 (-AddRef@CUICommand@@WCI@EAAKXZ.c)
 *     ?AddRef@CUICommand@@WDA@EAAKXZ @ 0x18028A9E0 (-AddRef@CUICommand@@WDA@EAAKXZ.c)
 *     ?AddRef@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAKXZ @ 0x180355A90 (-AddRef@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAKXZ.c)
 *     ?AddRef@CCtrlMouseWheelHandler@@WBA@EAAKXZ @ 0x180368120 (-AddRef@CCtrlMouseWheelHandler@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFTEnumAssocInfo::AddRef(CFTEnumAssocInfo *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 2);
}
