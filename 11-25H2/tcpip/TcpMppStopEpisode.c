/*
 * XREFs of TcpMppStopEpisode @ 0x140153DC8
 * Callers:
 *     TcpMppNotifyConsumerStop @ 0x1401535B4 (TcpMppNotifyConsumerStop.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqxxq_EtwWriteTransfer @ 0x1401530F4 (McTemplateK0qqxxq_EtwWriteTransfer.c)
 *     WPP_SF_DDIID @ 0x1401544B8 (WPP_SF_DDIID.c)
 */

PDEVICE_OBJECT *TcpMppStopEpisode()
{
  __int64 v0; // r8
  signed __int32 v1; // ecx
  signed __int32 v2; // eax
  unsigned int v3; // ecx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _OWORD *ErrorLogEntry; // rax
  PDEVICE_OBJECT *result; // rax

  v0 = 0xFFFFFFFFLL;
  do
  {
    v1 = _InterlockedExchangeAdd(&dword_140232A58, 0);
    v2 = _InterlockedExchangeAdd(&dword_140232A54, 0);
    if ( v1 == -1 || v2 == -1 )
      v3 = 0;
    else
      v3 = (unsigned int)(v2 + v1) >> 1;
  }
  while ( _InterlockedExchange(&dword_140232A60, v3) != v3 );
  v4 = 864000010000LL;
  v5 = MEMORY[0xFFFFF78000000014];
  qword_1402329F8 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - qword_140232A00 >= 864000010000LL )
  {
    dword_140232A08 = 1;
    qword_140232A00 = MEMORY[0xFFFFF78000000014];
  }
  if ( dword_140232A08 )
  {
    --dword_140232A08;
    ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
    if ( ErrorLogEntry )
    {
      *ErrorLogEntry = 0LL;
      ErrorLogEntry[1] = 0LL;
      ErrorLogEntry[2] = 0LL;
      *((_DWORD *)ErrorLogEntry + 3) = -2147479419;
      IoWriteErrorLogEntry(ErrorLogEntry);
    }
  }
  if ( (byte_1402338A7 & 1) != 0 )
    McTemplateK0qqqqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCP_MPP_NPP_EVALUATION,
      v0,
      dword_140232A68,
      dword_140232A6C,
      dword_140232A64,
      dword_140232A5C,
      dword_140232A58,
      dword_140232A54);
  if ( (byte_1402338A3 & 0x10) != 0 )
    McTemplateK0qqxxq_EtwWriteTransfer(
      v5,
      v4,
      v0,
      dword_1402329D4,
      dword_1402329D8,
      qword_1402329F0,
      qword_1402329F8,
      dword_140232A60);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) )
    {
      result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (char)result < 0 )
        result = (PDEVICE_OBJECT *)WPP_SF_DDIID(
                                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                                     v4,
                                     v0,
                                     (unsigned int)dword_1402329D4,
                                     dword_1402329D8,
                                     qword_1402329F0,
                                     qword_1402329F8,
                                     dword_140232A60);
    }
  }
  _InterlockedExchange(&dword_140232A0C, 0);
  return result;
}
