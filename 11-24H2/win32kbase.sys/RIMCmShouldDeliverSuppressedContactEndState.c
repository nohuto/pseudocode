/*
 * XREFs of RIMCmShouldDeliverSuppressedContactEndState
 * Callers:
 *     rimFinalizePointerFlags
 *     rimProcessPointerDeviceContact
 * Callees:
 *     RIMCmShouldDeliverSuppressedContact
 */

__int64 __fastcall RIMCmShouldDeliverSuppressedContactEndState(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( *(_DWORD *)(a2 + 2684) == 0x2000000 )
  {
    return !RIMCmShouldDeliverSuppressedContact(a1, a2, 0LL);
  }
  return v2;
}
