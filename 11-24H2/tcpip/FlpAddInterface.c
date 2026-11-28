/*
 * XREFs of FlpAddInterface @ 0x1400FD6BC
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1400FD23C (FlpOpenAdapterComplete.c)
 *     FlpProcessIsolationConfiguration @ 0x1400FE99C (FlpProcessIsolationConfiguration.c)
 *     FlSetAllVirtualInterfaceParameters @ 0x14019E9D0 (FlSetAllVirtualInterfaceParameters.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E590 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpLogInterfaceBindFailure @ 0x1400FD8E0 (FlpLogInterfaceBindFailure.c)
 *     FlPktMonRegisterInterface @ 0x140114B68 (FlPktMonRegisterInterface.c)
 *     FlpAddInterfaceComplete @ 0x14019ACFC (FlpAddInterfaceComplete.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpAddInterface(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Flink; // rdi
  _LIST_ENTRY **p_Signature; // r15
  _LIST_ENTRY *v4; // rbx
  int *p_Blink; // r14
  _LIST_ENTRY *v6; // rdx
  int v7; // ebx
  _QWORD v9[6]; // [rsp+40h] [rbp-38h] BYREF

  Flink = Entry[3].Linkage.Flink;
  p_Signature = (_LIST_ENTRY **)&Entry[5].Signature;
  v4 = Flink[2].Flink;
  p_Blink = (int *)&Flink[68].Blink;
  v9[0] = FlAddSubInterfaceComplete;
  v6 = v4[13].Blink->Flink;
  v9[3] = (char *)Entry + 88;
  v9[4] = (char *)Flink + 1160;
  v9[1] = v6;
  v9[2] = Entry;
  v9[5] = (char *)Entry + 136;
  if ( (byte_1402339C2 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_BIND_PROGRESS,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *p_Blink,
      WORD2(Flink[2].Flink[5].Blink),
      4,
      0);
  v7 = ((__int64 (__fastcall *)(_QWORD *))v4[13].Blink->Blink->Blink)(v9);
  if ( v7 == 259 )
  {
    KeWaitForSingleObject(&Flink[10].Blink, UserRequest, 0, 0, 0LL);
    v7 = (int)Flink[12].Flink;
  }
  if ( v7 < 0 )
  {
    FlpLogInterfaceBindFailure((unsigned int)*p_Blink, WORD2(Flink[2].Flink[5].Blink), 7LL, (unsigned int)v7);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)&Entry[2]);
    if ( LOBYTE(Entry[3].Linkage.Blink) )
      Flink[18].Blink = *p_Signature;
    v7 = FlpAddInterfaceComplete(Entry);
  }
  FlPktMonRegisterInterface(Entry);
  if ( (byte_1402339C2 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_BIND_PROGRESS,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      (int)Flink[68].Blink,
      WORD2(Flink[2].Flink[5].Blink),
      5,
      v7);
  return (unsigned int)v7;
}
