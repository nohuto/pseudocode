/*
 * XREFs of NetioGetNextActiveProcessor @ 0x1400EE3E0
 * Callers:
 *     TcpStartTimerModule @ 0x140150D90 (TcpStartTimerModule.c)
 *     IpGetAllGlobalParameters @ 0x140175260 (IpGetAllGlobalParameters.c)
 *     FlpFillVirtualInterfaceRod @ 0x14019ED00 (FlpFillVirtualInterfaceRod.c)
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
