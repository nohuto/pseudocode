/*
 * XREFs of ?HandleClientDisconnect@ServerPorts@CoreMessagingK@@CAXPEAUServerPortInfo@2@PEAUClientPortInfo@2@@Z
 * Callers:
 *     ?DrainPort@ServerPorts@CoreMessagingK@@CAXPEAUServerPortInfo@2@@Z
 * Callees:
 *     ?Release@ClientPortInfo@CoreMessagingK@@QEAAXXZ
 *     ?TraceClientDisconnect@Log@CoreMessagingK@@SAXPEBUServerPortInfo@2@PEBUClientPortInfo@2@@Z
 */

void __fastcall CoreMessagingK::ServerPorts::HandleClientDisconnect(
        struct CoreMessagingK::ServerPortInfo *a1,
        struct CoreMessagingK::ClientPortInfo *a2,
        __int64 a3,
        __int64 a4)
{
  struct CoreMessagingK::ClientPortInfo *v6; // rax
  struct CoreMessagingK::ClientPortInfo *v7; // rdx
  __int64 v8; // rax

  CoreMessagingK::Log::TraceClientDisconnect(a1, a2, a3, a4);
  v6 = (struct CoreMessagingK::ClientPortInfo *)*((_QWORD *)a1 + 5);
  v7 = 0LL;
  while ( v6 )
  {
    if ( v6 == a2 )
    {
      v8 = *((_QWORD *)a2 + 3);
      if ( v7 )
      {
        *((_QWORD *)v7 + 3) = v8;
      }
      else
      {
        *((_QWORD *)a1 + 5) = v8;
      }
      *((_QWORD *)a2 + 3) = 0LL;
      break;
    }
    v7 = v6;
    v6 = (struct CoreMessagingK::ClientPortInfo *)*((_QWORD *)v6 + 3);
  }
  ZwClose(*(HANDLE *)a2);
  *(_QWORD *)a2 = 0LL;
  CoreMessagingK::ClientPortInfo::Release(a2);
}
