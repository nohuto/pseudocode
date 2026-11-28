/*
 * XREFs of TcpSetTcbConnectionObject @ 0x1400C1708
 * Callers:
 *     TcpSetConnectionObject @ 0x1400C11B0 (TcpSetConnectionObject.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x14002DC60 (TcpAbortTcbDelivery.c)
 *     TcpBwStopOutboundEstimation @ 0x1400A7E50 (TcpBwStopOutboundEstimation.c)
 *     TcpBwStartInboundEstimation @ 0x1400A7FB0 (TcpBwStartInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1400A8080 (TcpBwStartOutboundEstimation.c)
 *     TcpUpdateTcbEstats @ 0x1400A8350 (TcpUpdateTcbEstats.c)
 *     TcpBwStopInboundEstimation @ 0x14011E34C (TcpBwStopInboundEstimation.c)
 *     McTemplateK0pqqxq_EtwWriteTransfer @ 0x140147FC4 (McTemplateK0pqqxq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpSetTcbConnectionObject(PEPROCESS *SpinLock, int a2, int **a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  unsigned int v12; // ebx
  int *v14; // rdi
  int v15; // eax
  int v16; // eax
  __int16 v17; // cx
  __int16 v18; // dx
  unsigned __int8 ProcessId; // al
  int v20; // ebx
  char v21; // di
  KSPIN_LOCK v22; // rcx
  char ProcessStartKey; // al
  int v24; // edx
  _QWORD v25[2]; // [rsp+40h] [rbp-28h] BYREF

  v4 = a2 - 7;
  if ( !v4 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v18 = *(_BYTE *)*a3 & 1;
    v17 = -2;
    goto LABEL_47;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v17 = -5;
    v18 = 4 * (*(_BYTE *)*a3 & 1);
    goto LABEL_47;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v17 = -3;
    v18 = 2 * (*(_BYTE *)*a3 & 1);
    goto LABEL_47;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v17 = -9;
    v18 = 8 * (*(_BYTE *)*a3 & 1);
    goto LABEL_47;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v17 = -33;
    v18 = 32 * (*(_BYTE *)*a3 & 1);
    goto LABEL_47;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v17 = -17;
    v18 = 16 * (*(_BYTE *)*a3 & 1);
LABEL_47:
    *((_WORD *)SpinLock + 388) = v17 & (_WORD)SpinLock[97] | v18;
    return (unsigned int)TcpUpdateTcbEstats((__int64)SpinLock);
  }
  v10 = v9 - 2;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        if ( dword_140229424
          && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
          && (byte_1402338A2 & 0x10) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(SpinLock[106]);
          v20 = *((_DWORD *)SpinLock + 31);
          v21 = ProcessId;
          v22 = (KSPIN_LOCK)SpinLock[106];
          v25[1] = 0LL;
          v25[0] = SpinLock;
          ProcessStartKey = PsGetProcessStartKey(v22);
          McTemplateK0pqqxq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            v24,
            (unsigned int)v25,
            (_DWORD)SpinLock,
            *((_DWORD *)SpinLock + 28),
            v21,
            ProcessStartKey,
            (v20 & 2) != 0);
        }
        if ( (*((_DWORD *)SpinLock + 31) & 2) == 0 )
          TcpAbortTcbDelivery(SpinLock, -1073741247);
        return 0;
      }
      else
      {
        return (unsigned int)-1073741637;
      }
    }
    else
    {
      return *((_DWORD *)a3 + 2) == 0 ? 0xC0000023 : 0;
    }
  }
  if ( *((_DWORD *)a3 + 2) < 8u )
    return (unsigned int)-1073741789;
  v14 = *a3;
  v12 = 0;
  v15 = **a3;
  if ( v15 == 1 )
  {
    v12 = TcpBwStartOutboundEstimation((__int64)SpinLock, 0) == 0 ? 0xC0000001 : 0;
  }
  else if ( !v15 && ((_BYTE)SpinLock[97] & 0x40) != 0 )
  {
    TcpBwStopOutboundEstimation((__int64)SpinLock, 0);
  }
  v16 = v14[1];
  if ( v16 == 1 )
  {
    if ( !TcpBwStartInboundEstimation((__int64)SpinLock, 0) )
      return (unsigned int)-1073741823;
  }
  else if ( !v16 && *((char *)SpinLock + 776) < 0 )
  {
    TcpBwStopInboundEstimation(SpinLock, 0LL);
  }
  return v12;
}
