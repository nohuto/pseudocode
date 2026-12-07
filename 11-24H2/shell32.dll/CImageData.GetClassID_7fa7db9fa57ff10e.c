/*
 * XREFs of ?GetClassID@CImageData@@W7EAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetClassID@CImageData@@UEAAJPEAU_GUID@@@Z
 */

__int64 __fastcall CImageData::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CImageData::GetClassID((CImageData *)(a1 - 8), a2);
}
