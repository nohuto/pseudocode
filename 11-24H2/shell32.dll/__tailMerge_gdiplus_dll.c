/*
 * XREFs of __tailMerge_gdiplus_dll
 * Callers:
 *     __imp_load_GdipAddPathArcI
 *     __imp_load_GdipAlloc
 *     __imp_load_GdipBitmapSetResolution
 *     __imp_load_GdipCloneBrush
 *     __imp_load_GdipCloneImage
 *     __imp_load_GdipCreateBitmapFromScan0
 *     __imp_load_GdipCreateFromHDC
 *     __imp_load_GdipCreateLineBrushFromRectI
 *     __imp_load_GdipCreateMatrix
 *     __imp_load_GdipCreatePath
 *     __imp_load_GdipCreatePen1
 *     __imp_load_GdipCreateSolidFill
 *     __imp_load_GdipDeleteBrush
 *     __imp_load_GdipDeleteGraphics
 *     __imp_load_GdipDeleteMatrix
 *     __imp_load_GdipDeletePath
 *     __imp_load_GdipDeletePen
 *     __imp_load_GdipDisposeImage
 *     __imp_load_GdipDrawImagePointRectI
 *     __imp_load_GdipDrawImageRectRectI
 *     __imp_load_GdipDrawRectangleI
 *     __imp_load_GdipFillEllipseI
 *     __imp_load_GdipFillPieI
 *     __imp_load_GdipFillRectangleI
 *     __imp_load_GdipFree
 *     __imp_load_GdipGetEncoderParameterList
 *     __imp_load_GdipGetEncoderParameterListSize
 *     __imp_load_GdipGetImageBounds
 *     __imp_load_GdipGetImageEncoders
 *     __imp_load_GdipGetImageEncodersSize
 *     __imp_load_GdipGetImageFlags
 *     __imp_load_GdipGetImageGraphicsContext
 *     __imp_load_GdipGetImageHeight
 *     __imp_load_GdipGetImageHorizontalResolution
 *     __imp_load_GdipGetImagePixelFormat
 *     __imp_load_GdipGetImageRawFormat
 *     __imp_load_GdipGetImageThumbnail
 *     __imp_load_GdipGetImageVerticalResolution
 *     __imp_load_GdipGetImageWidth
 *     __imp_load_GdipGetPathLastPoint
 *     __imp_load_GdipGetPropertyCount
 *     __imp_load_GdipGetPropertyIdList
 *     __imp_load_GdipGetPropertyItem
 *     __imp_load_GdipGetPropertyItemSize
 *     __imp_load_GdipImageGetFrameCount
 *     __imp_load_GdipImageRotateFlip
 *     __imp_load_GdipImageSelectActiveFrame
 *     __imp_load_GdipLoadImageFromStreamICM
 *     __imp_load_GdiplusShutdown
 *     __imp_load_GdiplusStartup
 *     __imp_load_GdipRemovePropertyItem
 *     __imp_load_GdipSaveAddImage
 *     __imp_load_GdipSaveImageToStream
 *     __imp_load_GdipScaleMatrix
 *     __imp_load_GdipSetClipRectI
 *     __imp_load_GdipSetCompositingMode
 *     __imp_load_GdipSetInterpolationMode
 *     __imp_load_GdipSetLineWrapMode
 *     __imp_load_GdipSetPageUnit
 *     __imp_load_GdipSetPropertyItem
 *     __imp_load_GdipSetSmoothingMode
 *     __imp_load_GdipSetSolidFillColor
 *     __imp_load_GdipSetWorldTransform
 *     __imp_load_GdipShearMatrix
 *     __imp_load_GdipTranslateMatrix
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_gdiplus_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_gdiplus_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
