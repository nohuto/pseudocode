/*
 * XREFs of PnpFreeDevPropertyArray
 * Callers:
 *     PiDqActionDataFree
 *     PiSwCompleteCreate
 *     PiSwDeviceFree
 *     PiSwInterfaceFree
 *     PiSwIrpStartCreateWorker
 *     PiSwProcessRemove
 *     PiSwQueuedCreateInfoFree
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PnpFreeDevPropertyArray(unsigned int a1, PVOID *a2, ULONG a3)
{
  PVOID *v5; // rbx
  __int64 v6; // rsi
  void *v7; // rcx

  if ( a1 )
  {
    v5 = a2 + 5;
    v6 = a1;
    do
    {
      v7 = *(v5 - 2);
      if ( v7 )
      {
        ExFreePoolWithTag(v7, a3);
      }
      if ( *v5 )
      {
        ExFreePoolWithTag(*v5, a3);
      }
      v5 += 6;
      --v6;
    }
    while ( v6 );
  }
  ExFreePoolWithTag(a2, a3);
}
