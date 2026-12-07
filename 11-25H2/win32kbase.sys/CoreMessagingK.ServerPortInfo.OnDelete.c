/*
 * XREFs of ?OnDelete@ServerPortInfo@CoreMessagingK@@SAXPEAUObjectImpl@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceServerPortInfoDelete@Log@CoreMessagingK@@SAXPEBUServerPortInfo@2@@Z
 *     ?UninitializeServerPort@ServerPorts@CoreMessagingK@@SAXPEAUServerPortInfo@2@@Z
 */

void __fastcall CoreMessagingK::ServerPortInfo::OnDelete(
        struct CoreMessagingK::ObjectImpl *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8

  CoreMessagingK::Log::TraceServerPortInfoDelete(a1, a2, a3, a4);
  CoreMessagingK::ServerPorts::UninitializeServerPort(a1, v5, v6);
}
