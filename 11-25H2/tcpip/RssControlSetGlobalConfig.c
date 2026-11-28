/*
 * XREFs of RssControlSetGlobalConfig @ 0x14025E370
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D2FC4 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     RssQueueUpdateAllAdapters @ 0x1402855F8 (RssQueueUpdateAllAdapters.c)
 */

NTSTATUS __fastcall RssControlSetGlobalConfig(char a1)
{
  NTSTATUS result; // eax

  if ( RssGloballyEnabled != a1 )
  {
    RssGloballyEnabled = a1;
    if ( dword_140229424 == 1 && (byte_1402338A7 & 8) != 0 )
      result = McTemplateK0qqq_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &RSS_CONFIGURATION_CHANGE,
                 &MICROSOFT_TCPIP_PROVIDER,
                 0,
                 0,
                 -(a1 != 0) - 20);
    if ( RssPagesLocked )
      return RssQueueUpdateAllAdapters();
  }
  return result;
}
