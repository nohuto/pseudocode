/*
 * XREFs of ?ndisFDoOidRequest@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 * Callers:
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 * Callees:
 *     ?ndisReferenceRefEx@@YAEPEAU_REFERENCE_EX@@EPEAW4_NDIS_REFERENCE_STATUS@@@Z
 */

void __fastcall ndisFDoOidRequest(PVOID Parameter)
{
  KIRQL v2; // si
  int v3; // [rsp+48h] [rbp+10h] BYREF

  if ( KeExpandKernelStackAndCalloutEx(ndisFDoOidRequestInternal, Parameter, (unsigned int)Size, 0, 0LL) < 0 )
  {
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Parameter + 18);
    *((_QWORD *)Parameter + 19) = KeGetCurrentThread();
    *((_BYTE *)Parameter + 232) = 1;
    if ( !*((_BYTE *)Parameter + 224) )
    {
      v3 = 0;
      ndisReferenceRefEx((PKSPIN_LOCK)Parameter + 9, 1u, (enum _NDIS_REFERENCE_STATUS *)&v3);
      *((_BYTE *)Parameter + 224) = 1;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)Parameter + 6, NormalWorkQueue);
    }
    *((_QWORD *)Parameter + 19) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)Parameter + 18, v2);
  }
}
