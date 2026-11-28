/*
 * XREFs of IppInspectQueryRealNextHopInterfaceWorker @ 0x140177AC0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x14006B7F4 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x14015BEA0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 */

void __fastcall IppInspectQueryRealNextHopInterfaceWorker(PDEVICE_OBJECT DeviceObject, char **Context)
{
  char *v2; // rcx
  int v4; // eax
  __int64 v5; // rcx
  volatile signed __int64 *v6; // rcx
  __int64 v7; // rcx
  PVOID Contexta; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = *Context;
  Contexta = 0LL;
  v9 = 0LL;
  IoFreeWorkItem((PIO_WORKITEM)v2);
  v4 = IppInspectQueryRealNextHopInterfaceInternal(Context[2], Context[3], &Contexta, &v9, 1);
  v5 = (__int64)Context[4];
  if ( v5 )
    IppInspectQueryRealNextHopInterfaceComplete(v5, Contexta, v4);
  if ( Contexta )
    IppDereferenceInterface(Contexta);
  v6 = (volatile signed __int64 *)Context[2];
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v6);
    }
    else if ( *(_DWORD *)v6 == 1701736521 )
    {
      IppDereferenceNeighbor(v6);
    }
  }
  v7 = (__int64)Context[3];
  if ( v7 )
    IppDereferencePath(v7);
  ExFreePoolWithTag(Context, 0);
}
