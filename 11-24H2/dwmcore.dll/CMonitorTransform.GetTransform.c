/*
 * XREFs of ?GetTransform@CMonitorTransform@@QEBAAEBVCMILMatrix@@_N@Z
 * Callers:
 *     ?NotifyRenderedRect@CLegacyRenderTarget@@AEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 * Callees:
 *     <none>
 */

const struct CMILMatrix *__fastcall CMonitorTransform::GetTransform(CMonitorTransform *this, char a2)
{
  const struct CMILMatrix *result; // rax

  result = (CMonitorTransform *)((char *)this + 220);
  if ( !a2 )
  {
    return (CMonitorTransform *)((char *)this + 84);
  }
  return result;
}
