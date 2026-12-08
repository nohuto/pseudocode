/*
 * XREFs of verifySingleRxNbl
 * Callers:
 *     ?ndisNblVerifyRxCompletion@@YAXPEBU_NET_BUFFER_LIST@@KPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisNblVerifyRxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKKPEBU_NDIS_OBJECT_HEADER@@W4_NDIS_MEDIUM@@@Z
 * Callees:
 *     verifySingleNb
 *     verifySingleNbl
 */

void __fastcall verifySingleRxNbl(const struct _NET_BUFFER_LIST *a1, ULONG_PTR a2)
{
  verifySingleNbl((ULONG_PTR)a1, a2);
  verifySingleNb(a1->Link.Region, a2);
}
