/*
 * XREFs of IsSupportedSidebandTopology
 * Callers:
 *     IsSidebandSupported
 * Callees:
 *     ?IsSupportedSidebandTopology@CSidebandDevice@@SAHPEAU_KSFILTER_DESCRIPTOR@@@Z
 */

__int64 __fastcall IsSupportedSidebandTopology(struct _KSFILTER_DESCRIPTOR *a1)
{
  return CSidebandDevice::IsSupportedSidebandTopology(a1);
}
