/*
 * XREFs of ?GetAsString@CPropVariant@@QEBAJPEAPEAG@Z
 * Callers:
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ?GetAppDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropVariant::GetAsString(const PROPVARIANT *this, unsigned __int16 **a2)
{
  *a2 = 0LL;
  if ( this->vt )
  {
    return PropVariantToStringAlloc(this, a2);
  }
  else
  {
    return -2147023728;
  }
}
