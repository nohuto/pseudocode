/*
 * XREFs of ?GetClassID@CImageData@@UEAAJPEAU_GUID@@@Z @ 0x18042F5A0
 * Callers:
 *     ?GetClassID@CImageData@@W7EAAJPEAU_GUID@@@Z @ 0x18042F5C0 (-GetClassID@CImageData@@W7EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImageData::GetClassID(CImageData *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ShellImageDataFactory;
  return result;
}
