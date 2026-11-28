/*
 * XREFs of ??1CRTFPreviewHandler@@AEAA@XZ @ 0x18042E118
 * Callers:
 *     ?Release@CRTFPreviewHandler@@UEAAKXZ @ 0x18042E590 (-Release@CRTFPreviewHandler@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_Unload@CRTFPreviewHandler@@AEAAJXZ @ 0x18042ED00 (-_Unload@CRTFPreviewHandler@@AEAAJXZ.c)
 */

void __fastcall CRTFPreviewHandler::~CRTFPreviewHandler(CRTFPreviewHandler *this)
{
  HMODULE v2; // rcx

  *(_QWORD *)this = &CRTFPreviewHandler::`vftable'{for `IPreviewHandler'};
  *((_QWORD *)this + 1) = &CRTFPreviewHandler::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CRTFPreviewHandler::`vftable'{for `IInitializeWithStream'};
  *((_QWORD *)this + 3) = &CRTFPreviewHandler::`vftable'{for `IObjectWithSite'};
  CRTFPreviewHandler::_Unload(this);
  v2 = (HMODULE)*((_QWORD *)this + 14);
  if ( v2 )
    FreeLibrary(v2);
  SafeRelease<IViewSettings>((__int64 *)this + 11);
  SafeRelease<IViewSettings>((__int64 *)this + 13);
}
