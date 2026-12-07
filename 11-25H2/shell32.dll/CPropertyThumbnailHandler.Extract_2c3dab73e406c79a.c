/*
 * XREFs of ?Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z
 */

__int64 __fastcall CPropertyThumbnailHandler::Extract(CPropertyThumbnailHandler *this, HBITMAP *a2)
{
  WTS_ALPHATYPE v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = WTSAT_UNKNOWN;
  return CPropertyThumbnailHandler::_GetThumbnailInternal(this, a2, &v3);
}
