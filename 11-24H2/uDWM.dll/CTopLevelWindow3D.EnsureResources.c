/*
 * XREFs of ?EnsureResources@CTopLevelWindow3D@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 * Callees:
 *     ?CreateMatrixTransformProxy@CCompositor@@QEAAJPEAPEAVCMatrixTransformProxy@@@Z
 *     ?CreateScaleTransformProxy@CCompositor@@QEAAJPEAPEAVCScaleTransformProxy@@@Z
 *     ?EnsureSecondaryWindowRepresentation@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CTopLevelWindow3D::EnsureResources(CWindowData **this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  signed __int32 ScaleTransformProxy; // eax
  signed __int32 MatrixTransformProxy; // eax

  v2 = CTopLevelWindow3D::EnsureSecondaryWindowRepresentation(this, 1u);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x35Cu, 0LL);
  }
  else if ( this[39]
         || (ScaleTransformProxy = CCompositor::CreateScaleTransformProxy(
                                     *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                                     this + 39),
             v3 = ScaleTransformProxy,
             ScaleTransformProxy >= 0) )
  {
    if ( !this[38] )
    {
      MatrixTransformProxy = CCompositor::CreateMatrixTransformProxy(
                               *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                               this + 38);
      v3 = MatrixTransformProxy;
      if ( MatrixTransformProxy < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, MatrixTransformProxy, 0x365u, 0LL);
      }
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ScaleTransformProxy, 0x360u, 0LL);
  }
  return v3;
}
