/*
 * XREFs of ?GetWorkOnBehalfTicket@FontDriverDdiRequest@@QEBA_NPEAU_RTL_WORK_ON_BEHALF_TICKET@@@Z
 * Callers:
 *     ?UmfdEscSendCompleteWaitReceive@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall FontDriverDdiRequest::GetWorkOnBehalfTicket(
        FontDriverDdiRequest *this,
        struct _RTL_WORK_ON_BEHALF_TICKET *a2)
{
  *(_QWORD *)a2 = *((_QWORD *)this + 3);
  return *((_BYTE *)this + 32);
}
