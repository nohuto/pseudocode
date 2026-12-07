/*
 * XREFs of ?ndisWaitForKernelObject@@YA_NPEAX_J@Z
 * Callers:
 *     ?ndisMCommonHaltMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisWaitForDpcCompletion@@YAXPECJPECEPEAU_KEVENT@@@Z
 *     ndisIfFlushPendingDeletion
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 */

char __fastcall ndisWaitForKernelObject(void *a1, __int64 a2)
{
  NTSTATUS v2; // eax
  LARGE_INTEGER Timeout; // [rsp+48h] [rbp+10h] BYREF

  Timeout.QuadPart = -10000 * a2;
  v2 = KeWaitForSingleObject(a1, Executive, 0, 0, &Timeout);
  if ( !v2 )
  {
    return 1;
  }
  if ( v2 != STATUS_TIMEOUT )
  {
    ndisBugCheckEx(0x24uLL, 1uLL, v2, 0LL);
  }
  return 0;
}
