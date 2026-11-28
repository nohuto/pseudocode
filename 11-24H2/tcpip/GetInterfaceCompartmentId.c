/*
 * XREFs of GetInterfaceCompartmentId @ 0x1401AA170
 * Callers:
 *     IpsLbHandleInitialInterfaceNotification @ 0x1401B3794 (IpsLbHandleInitialInterfaceNotification.c)
 *     IpsLbHandleInterfaceAddition @ 0x1401B3A28 (IpsLbHandleInterfaceAddition.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetInterfaceCompartmentId(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+68h] [rbp+10h] BYREF

  v3 = 0;
  v1 = 1;
  if ( (int)NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL, a1, 8, 1, &v3, 4, 208) >= 0 )
    return v3;
  return v1;
}
