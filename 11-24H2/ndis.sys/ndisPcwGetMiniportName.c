/*
 * XREFs of ?ndisPcwGetMiniportName@@YAPEBU_UNICODE_STRING@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ndisNdkPcwAddCounter
 *     ndisNdkPcwEnumerateInstances
 *     ndisNdkPcwRemoveCounter
 * Callees:
 *     <none>
 */

const struct _UNICODE_STRING *__fastcall ndisPcwGetMiniportName(struct _NDIS_MINIPORT_BLOCK *a1)
{
  const struct _UNICODE_STRING *result; // rax

  result = a1->pModifiedInstanceName;
  if ( !result )
  {
    return a1->pAdapterInstanceName;
  }
  return result;
}
