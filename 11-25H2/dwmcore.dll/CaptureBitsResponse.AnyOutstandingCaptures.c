/*
 * XREFs of ?AnyOutstandingCaptures@CaptureBitsResponse@@SA_NXZ
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     <none>
 */

bool CaptureBitsResponse::AnyOutstandingCaptures(void)
{
  return CaptureBitsResponse::s_cOutstandingCaptures > 0;
}
