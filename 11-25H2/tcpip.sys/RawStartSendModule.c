/*
 * XREFs of RawStartSendModule
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquirePool
 *     InetReleasePool
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 RawStartSendModule()
{
  __int64 v0; // r8
  const wchar_t *v1; // r9

  RawSendMessagesPool = (__int64)InetAcquirePool(0x10u, 0x4D536152u);
  if ( !RawSendMessagesPool )
  {
    if ( unk_1402338A3 < 0 )
    {
      v1 = L"send-messages-request pool (RawIP)";
LABEL_7:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, v1);
      return 3221225495LL;
    }
    return 3221225495LL;
  }
  RawSendMessageListPool = (__int64)InetAcquirePool(0x30u, 0x4C536152u);
  if ( !RawSendMessageListPool )
  {
    InetReleasePool((char *)RawSendMessagesPool, 0x4D536152u);
    if ( unk_1402338A3 < 0 )
    {
      v1 = L"send-messages-list pool (RawIP)";
      goto LABEL_7;
    }
    return 3221225495LL;
  }
  RawStartedModules |= 2uLL;
  return 0LL;
}
