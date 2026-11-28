/*
 * XREFs of ?GetBuffer@PropVariant@wil@@QEBAJPEAXI@Z @ 0x1801BDF18
 * Callers:
 *     ?IShellItem_GetCachedFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18018A1F0 (-IShellItem_GetCachedFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     memcpy_s_2 @ 0x180233E34 (memcpy_s_2.c)
 */

HRESULT __fastcall wil::PropVariant::GetBuffer(const PROPVARIANT *this, void *a2)
{
  if ( this->vt != 65 )
    return PropVariantToBuffer(this, a2, 0x250u);
  memcpy_s_2(a2, (const rsize_t)a2, this->bstrblobVal.pData, this->ulVal);
  return 0;
}
