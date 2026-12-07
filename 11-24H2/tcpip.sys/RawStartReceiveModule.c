/*
 * XREFs of RawStartReceiveModule
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquirePool
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 RawStartReceiveModule()
{
  __int64 v0; // r8

  RawMessageIndicationPool = (__int64)InetAcquirePool(0x90u, 0x494D6152u);
  if ( RawMessageIndicationPool )
  {
    RawStartedModules |= 4uLL;
    return 0LL;
  }
  else
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"message-indication pool (RawIP)");
    }
    return 3221225495LL;
  }
}
