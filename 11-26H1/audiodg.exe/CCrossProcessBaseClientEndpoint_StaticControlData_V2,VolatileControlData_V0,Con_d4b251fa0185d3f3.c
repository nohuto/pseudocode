/*
 * XREFs of ?SetEventHandle@?$CCrossProcessBaseClientEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_EHandleSendReceiveClient@@UEAAPEAXI@Z
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CloseConnection@HandleSendReceiveClient@@QEAAJXZ
 *     ?Initialize@HandleSendReceiveClient@@QEAAJPEAG@Z
 *     ?SendHandle@HandleSendReceiveClient@@AEAAJW4AE_MSG_TYPE@@PEAX@Z
 *     memset_0
 */

__int64 __fastcall CCrossProcessBaseClientEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::SetEventHandle(
        __int64 a1,
        void *a2)
{
  int v4; // ebx
  int v5; // ebp
  void **v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r9
  signed int v9; // eax

  if ( *(_DWORD *)(a1 + 464) )
  {
    goto LABEL_2;
  }
  if ( (((unsigned __int64)a2 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v4 = -2147024809;
    goto LABEL_20;
  }
  if ( (*(_DWORD *)(a1 + 192) & 0x40000) == 0 || *(_QWORD *)(a1 + 96) == -4LL )
  {
LABEL_2:
    v4 = -2147418113;
  }
  else
  {
    v5 = 0;
    v6 = (void **)operator new(16LL);
    *v6 = &HandleSendReceiveClient::`vftable';
    v6[1] = 0LL;
    v4 = HandleSendReceiveClient::Initialize(v6, (unsigned __int16 *)(*(_QWORD *)(a1 + 96) + 4LL));
    if ( v4 >= 0 )
    {
      v9 = HandleSendReceiveClient::SendHandle((HandleSendReceiveClient *)v6, v7, a2, v8);
      v4 = v9;
      if ( v9 == -2147023537 )
      {
        v4 = -2004287484;
      }
      else if ( v9 >= 0 )
      {
        *(_DWORD *)(a1 + 464) = 1;
      }
      v5 = HandleSendReceiveClient::CloseConnection((HandleSendReceiveClient *)v6);
    }
    if ( v4 == -2147023537 )
    {
      v4 = -2004287484;
    }
    else if ( v4 >= 0 && v5 < 0 )
    {
      v4 = v5;
      AudCPTraceLoggingErrorHelper(
        "CCrossProcessBaseClientEndpoint<struct StaticControlData_V2,struct VolatileControlData_V0,struct ControlData_V2>"
        "::SetEventHandle",
        0x192u,
        (unsigned int)v5);
    }
    if ( v6 )
    {
      HandleSendReceiveClient::`vector deleting destructor'((HandleSendReceiveClient *)v6, 1);
    }
  }
LABEL_20:
  memset_0((void *)(*(_QWORD *)(a1 + 96) + 4LL), 0, 0x80uLL);
  return (unsigned int)v4;
}
