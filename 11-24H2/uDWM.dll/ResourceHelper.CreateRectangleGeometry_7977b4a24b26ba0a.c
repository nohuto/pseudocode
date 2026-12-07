/*
 * XREFs of ?CreateRectangleGeometry@ResourceHelper@@SAJHHHHPEAPEAVCRectangleGeometryProxy@@@Z
 * Callers:
 *     ?_UpdateResourcesForMonitor@CLivePreview@@AEAAJPEAULivePreviewResource@@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJPEBUtagRECT@@PEAPEAVCRectangleGeometryProxy@@@Z
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?UpdateAnimatedResources@CTopLevelWindow3D@@AEAAJXZ
 *     ?UpdateBackgroundWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 *     ?UpdateOwnedWindowVisualTreeRootVisual@CSecondaryWindowRepresentation@@AEAAJXZ
 *     ?ValidateVisual@CDesktopThumbnailCVIVisual@@UEAAJXZ
 *     ?ValidateVisual@CTransitionWindowSnapshot@@UEAAJXZ
 * Callees:
 *     ?CreateRectangleGeometryProxy@CCompositor@@QEAAJPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetRectangle@CRectangleGeometryProxy@@QEAAJMMMMMMMMMMMM_N@Z
 */

__int64 __fastcall ResourceHelper::CreateRectangleGeometry(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        struct CRectangleGeometryProxy **a5)
{
  struct CRectangleGeometryProxy **v5; // rsi
  CRectangleGeometryProxy *v9; // rbx
  DWORD v10; // edi
  int RectangleGeometryProxy; // eax
  unsigned int v13; // eax

  v5 = a5;
  a5 = (struct CRectangleGeometryProxy **)*a5;
  v9 = (CRectangleGeometryProxy *)a5;
  if ( a5
    || (RectangleGeometryProxy = CCompositor::CreateRectangleGeometryProxy(
                                   *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                                   (CBaseGeometryProxy **)&a5),
        v9 = (CRectangleGeometryProxy *)a5,
        v10 = RectangleGeometryProxy,
        RectangleGeometryProxy >= 0) )
  {
    v10 = CRectangleGeometryProxy::SetRectangle(v9, (float)a1, (float)a2, (float)a3 + (float)a1);
    if ( (v10 & 0x80000000) == 0 )
    {
      *v5 = v9;
      return v10;
    }
    v13 = 43;
  }
  else
  {
    v13 = 27;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, v13, 0LL);
  if ( v9 )
  {
    CBaseObject::Release(v9);
  }
  return v10;
}
