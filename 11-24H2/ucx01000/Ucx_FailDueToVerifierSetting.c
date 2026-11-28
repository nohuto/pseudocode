/*
 * XREFs of Ucx_FailDueToVerifierSetting @ 0x140014108
 * Callers:
 *     RootHub_EvtUSBDInterfaceRequest @ 0x14000CAD0 (RootHub_EvtUSBDInterfaceRequest.c)
 *     Controller_QueryUsbCapability @ 0x14000EA40 (Controller_QueryUsbCapability.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1400145F8 (Endpoint_StaticStreamsEnableUrb.c)
 * Callees:
 *     <none>
 */

bool __fastcall Ucx_FailDueToVerifierSetting(unsigned int a1)
{
  bool result; // al

  result = 0;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      return 1;
    }
    else
    {
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      return 0x8000 / a1 > (HIWORD(g_RandomNumberSeed) & 0x7FFF);
    }
  }
  return result;
}
