/*
 * XREFs of NetioGetNextActiveProcessor @ 0x1400EE4E0
 * Callers:
 *     TcpStartTimerModule @ 0x140150FB0 (TcpStartTimerModule.c)
 *     IpGetAllGlobalParameters @ 0x140175470 (IpGetAllGlobalParameters.c)
 *     FlpFillVirtualInterfaceRod @ 0x14019EEB0 (FlpFillVirtualInterfaceRod.c)
 * Callees:
 *     <none>
 */

bool __fastcall NetioGetNextActiveProcessor(_DWORD *a1)
{
  if ( *a1 == -1 )
  {
    *a1 = 0;
    return 1;
  }
  else
  {
    ++*a1;
    return *a1 != KeQueryActiveProcessorCountEx(0xFFFFu);
  }
}
