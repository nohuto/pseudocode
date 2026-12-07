/*
 * XREFs of MagpRevokeInputTransfrom
 * Callers:
 *     MagpDecomposeDesktop
 *     MagSetLensContextInformation
 * Callees:
 *     _CancelMagnificationInputTransform
 */

__int64 MagpRevokeInputTransfrom()
{
  return (unsigned int)CancelMagnificationInputTransform() == 0 ? 0xC0000001 : 0;
}
