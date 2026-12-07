/*
 * XREFs of NtManageWobTicket
 * Callers:
 *     <none>
 * Callees:
 *     ?PspQueryWobTicketPriority@@YAJPEAXDKPEAK@Z
 *     ?PspQueryWobTicketQos@@YAJPEAXDKPEAK@Z
 *     RtlWriteULongToUser
 */

__int64 __fastcall NtManageWobTicket(int a1, void *a2, unsigned int a3, _DWORD *a4)
{
  char PreviousMode; // si
  int WobTicketPriority; // eax
  unsigned int v7; // ebx
  unsigned int v9[6]; // [rsp+20h] [rbp-18h] BYREF

  v9[0] = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      WobTicketPriority = PspQueryWobTicketPriority(a2, PreviousMode, a3, v9);
    }
    else
    {
      WobTicketPriority = -1073741821;
    }
  }
  else
  {
    WobTicketPriority = PspQueryWobTicketQos(a2, PreviousMode, a3, v9);
  }
  v7 = 0;
  if ( WobTicketPriority < 0 )
  {
    v7 = WobTicketPriority;
  }
  if ( a4 )
  {
    if ( PreviousMode )
    {
      RtlWriteULongToUser(a4, v9[0]);
    }
    else
    {
      *a4 = v9[0];
    }
  }
  return v7;
}
