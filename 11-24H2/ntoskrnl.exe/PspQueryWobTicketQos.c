/*
 * XREFs of ?PspQueryWobTicketQos@@YAJPEAXDKPEAK@Z
 * Callers:
 *     NtManageWobTicket
 * Callees:
 *     __security_check_cookie
 *     ObfDereferenceObject
 *     PspThreadFromTicket
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall PspQueryWobTicketQos(void *Destination, char a2, unsigned int a3, unsigned int *a4)
{
  int v6; // ebx
  PVOID Object; // [rsp+20h] [rbp-48h] BYREF
  unsigned int *v9; // [rsp+28h] [rbp-40h]
  __int128 Destinationa; // [rsp+30h] [rbp-38h] BYREF

  v9 = a4;
  Object = 0LL;
  Destinationa = 0LL;
  if ( a3 >= 0x10 )
  {
    if ( a2 )
    {
      RtlCopyFromUser(&Destinationa, Destination, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(&Destinationa, Destination, 0x10uLL);
    }
    if ( (_DWORD)Destinationa == 1 )
    {
      v6 = PspThreadFromTicket((_QWORD *)&Destinationa + 1, &Object);
      if ( v6 >= 0 )
      {
        DWORD1(Destinationa) = *((_DWORD *)qword_14002C470 + *((unsigned __int8 *)Object + 516));
        if ( a2 )
        {
          RtlCopyToUser(Destination, &Destinationa, 0x10uLL);
        }
        else
        {
          RtlCopyVolatileMemory(Destination, &Destinationa, 0x10uLL);
        }
        v6 = 0;
      }
    }
    else
    {
      v6 = -1073741735;
    }
  }
  else
  {
    v6 = -1073741820;
  }
  *v9 = 16;
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return (unsigned int)v6;
}
