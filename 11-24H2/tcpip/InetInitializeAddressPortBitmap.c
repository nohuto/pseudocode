/*
 * XREFs of InetInitializeAddressPortBitmap @ 0x140121A8C
 * Callers:
 *     TcpNlClientAddLocalAddress @ 0x140121A10 (TcpNlClientAddLocalAddress.c)
 * Callees:
 *     <none>
 */

void __fastcall InetInitializeAddressPortBitmap(PERESOURCE Resource, __int64 a2)
{
  _RTL_BITMAP *Pool2; // rax
  _RTL_BITMAP *v5; // rbx

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  Pool2 = (_RTL_BITMAP *)ExAllocatePool2(64LL, 8208LL, 1632661065LL);
  v5 = Pool2;
  if ( Pool2 )
  {
    Pool2->SizeOfBitMap = 0x10000;
    Pool2->Buffer = &Pool2[1].SizeOfBitMap;
    RtlClearAllBits(Pool2);
    *(_QWORD *)(a2 + 40) = v5;
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
}
