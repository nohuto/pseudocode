/*
 * XREFs of ??_GCResampleLayer@@UEAAPEAXI@Z
 * Callers:
 *     ?PushResampleLayer@CDrawingContext@@AEAAJPEBVCVisual@@W4Enum@CompositionResampleMode@@AEBUD2D_POINTANDSIZE_L@@AEBUD2D_SIZE_F@@AEBV?$optional@M@std@@@Z
 * Callees:
 *     ??1CResampleLayer@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CResampleLayer *__fastcall CResampleLayer::`scalar deleting destructor'(CResampleLayer *this, char a2)
{
  CResampleLayer::~CResampleLayer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
