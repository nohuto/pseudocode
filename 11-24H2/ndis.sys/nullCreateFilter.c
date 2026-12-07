/*
 * XREFs of ?nullCreateFilter@@YAEPEAPEAU_X_FILTER@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     NdisAllocateRWLock
 *     NdisFreeRWLock
 */

__int64 __fastcall nullCreateFilter(struct _X_FILTER **a1)
{
  unsigned __int8 v2; // bl
  _NDIS_RW_LOCK_EX *RWLock; // rdi
  struct _X_FILTER *Pool2; // rax

  v2 = 0;
  RWLock = NdisAllocateRWLock(&ndisDummyObject);
  if ( RWLock )
  {
    Pool2 = (struct _X_FILTER *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x198uLL, 'fpDN');
    *a1 = Pool2;
    if ( Pool2 )
    {
      Pool2->BindListLock = RWLock;
      return 1;
    }
    else
    {
      NdisFreeRWLock(RWLock);
    }
  }
  return v2;
}
