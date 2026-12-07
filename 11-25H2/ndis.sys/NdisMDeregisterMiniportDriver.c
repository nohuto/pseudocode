/*
 * XREFs of NdisMDeregisterMiniportDriver
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisInternalDeregisterMiniportDriver@@YAXPEAX@Z
 */

void __stdcall NdisMDeregisterMiniportDriver(NDIS_HANDLE NdisMiniportDriverHandle)
{
  if ( *((char *)NdisMiniportDriverHandle + 26) < 0 )
  {
    ndisBugCheckEx(0x2AuLL, 1uLL, (ULONG_PTR)NdisMiniportDriverHandle, 0LL);
  }
  ndisInternalDeregisterMiniportDriver((struct _NDIS_M_DRIVER_BLOCK *)NdisMiniportDriverHandle);
}
