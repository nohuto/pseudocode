/*
 * XREFs of ?ndisNDKCheckIfEnabledOnMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ndisQueryGuidData
 * Callees:
 *     ?ndisGetNDKBlock@@YAPEAU_NDIS_NDK_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 */

struct _NDIS_NDK_BLOCK *__fastcall ndisNDKCheckIfEnabledOnMiniport(struct _NDIS_MINIPORT_BLOCK *a1)
{
  struct _NDIS_NDK_BLOCK *result; // rax

  result = ndisGetNDKBlock(a1);
  if ( result )
  {
    return (struct _NDIS_NDK_BLOCK *)*((unsigned __int8 *)result + 24);
  }
  return result;
}
