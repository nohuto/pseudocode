/*
 * XREFs of DispatchPdoInternalDeviceControl @ 0x140007AC0
 * Callers:
 *     USBC_Dispatch @ 0x1400076C0 (USBC_Dispatch.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     DispatchPdoIdleNotificationRequest @ 0x140003FE8 (DispatchPdoIdleNotificationRequest.c)
 *     UsbcForwardIrp @ 0x140007E90 (UsbcForwardIrp.c)
 *     DispatchPdoUrb @ 0x140007F90 (DispatchPdoUrb.c)
 *     UsbcCompleteIrp @ 0x140008730 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_qqd @ 0x14000C6B8 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qLqL @ 0x140011C60 (WPP_RECORDER_SF_qLqL.c)
 *     UsbcDbgBreak @ 0x14001418C (UsbcDbgBreak.c)
 */

__int64 __fastcall DispatchPdoInternalDeviceControl(char *PeekContext, PIRP Irp, int a3, int a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // r15
  unsigned int LowPart; // esi
  _NAMED_PIPE_CREATE_PARAMETERS *v11; // rax
  unsigned int v14; // ecx
  unsigned int v15; // esi
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  __int64 v17; // rdx
  _DEVICE_OBJECT *v18; // rcx

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v5 = *((_DWORD *)PeekContext + 5);
  v6 = 0;
  v7 = *((_QWORD *)PeekContext + 29);
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( v5 == 2 || v5 == 9 )
  {
    if ( *((_DWORD *)PeekContext + 4) == 1 )
    {
      if ( *(_DWORD *)(v7 + 4) != 1 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qLqL(*((_QWORD *)PeekContext + 49), (_DWORD)Irp, a3, 41);
      goto LABEL_4;
    }
    v14 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qLqL(*((_QWORD *)PeekContext + 49), (_DWORD)Irp, a3, 40);
      v14 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    }
    v6 = -1073741101;
  }
  else
  {
    v14 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qLqL(*((_QWORD *)PeekContext + 49), (_DWORD)Irp, a3, 39);
      v14 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    }
    v6 = -1073741436;
  }
  if ( v14 == 2228227 )
  {
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    if ( !SecurityContext || WORD1(SecurityContext->SecurityQos) != 54 )
      goto LABEL_20;
  }
  else if ( v14 != 4788299 )
  {
LABEL_20:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = *((_QWORD *)PeekContext + 28);
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_qqd(
        *((_QWORD *)PeekContext + 49),
        v17,
        8,
        42,
        (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
        *((_QWORD *)PeekContext + 28),
        (char)Irp,
        v6);
    }
    UsbcCompleteIrp(v7, v6, Irp);
    return v6;
  }
LABEL_4:
  v11 = (_NAMED_PIPE_CREATE_PARAMETERS *)*((_QWORD *)PeekContext + 47);
  if ( v11 )
  {
    if ( LowPart == 2228263 )
      return (unsigned int)DispatchPdoIdleNotificationRequest(PeekContext, Irp, a3, a4);
    CurrentStackLocation->Parameters.CreatePipe.Parameters = v11;
  }
  if ( LowPart == 2228227 )
    return (unsigned int)DispatchPdoUrb(PeekContext, Irp);
  if ( LowPart > 0x22001F )
  {
    if ( LowPart == 2228263 )
      return (unsigned int)DispatchPdoIdleNotificationRequest(PeekContext, Irp, a3, a4);
    if ( LowPart != 2232243 )
      return (unsigned int)UsbcForwardIrp(v7, *(_QWORD *)(v7 + 40), Irp);
    goto LABEL_41;
  }
  if ( LowPart == 2228255 )
  {
    if ( *(_BYTE *)(v7 + 1384) == 1 )
    {
      v18 = (_DEVICE_OBJECT *)*((_QWORD *)PeekContext + 28);
      PeekContext[407] = 1;
      IoInvalidateDeviceState(v18);
      UsbcDbgBreak(*(struct _DRIVER_OBJECT **)(v7 + 16));
      v6 = -1073741823;
      UsbcCompleteIrp(v7, 3221225473LL, Irp);
      return v6;
    }
    goto LABEL_48;
  }
  v15 = LowPart - 2228231;
  if ( !v15 )
  {
LABEL_41:
    if ( *(_BYTE *)(v7 + 1384) == 1 )
    {
      if ( !*(_BYTE *)(v7 + 604) && PeekContext[405] == 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_q(
            *((_QWORD *)PeekContext + 49),
            4u,
            2u,
            0x2Bu,
            (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
            *((_QWORD *)PeekContext + 28));
        *(_WORD *)(PeekContext + 405) = 0;
        UsbcCompleteIrp(v7, v6, Irp);
        return v6;
      }
      PeekContext[406] = 1;
    }
LABEL_48:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        *((_QWORD *)PeekContext + 49),
        4u,
        2u,
        0x2Cu,
        (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
        *((_QWORD *)PeekContext + 28));
    return (unsigned int)UsbcForwardIrp(v7, *(_QWORD *)(v7 + 32), Irp);
  }
  if ( v15 != 12 || PeekContext[404] != 1 || PeekContext[405] != 1 )
    return (unsigned int)UsbcForwardIrp(v7, *(_QWORD *)(v7 + 40), Irp);
  LODWORD(CurrentStackLocation->Parameters.Create.SecurityContext->SecurityQos) = 3;
  UsbcCompleteIrp(v7, 0LL, Irp);
  return 0LL;
}
