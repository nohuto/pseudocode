/*
 * XREFs of ?GetDataFormatFromPath@CImageFactory@@UEAAJPEBGPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDataFormatFromPath@CEncoderInfo@@IEAAJPEBGPEAU_GUID@@@Z
 */

__int64 __fastcall CImageFactory::GetDataFormatFromPath(
        CImageFactory *this,
        const unsigned __int16 *a2,
        struct _GUID *a3)
{
  return CEncoderInfo::_GetDataFormatFromPath((CImageFactory *)((char *)this + 8), a2, a3);
}
