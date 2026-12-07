/*
 * XREFs of FlpAddInterface
 * Callers:
 *     FlpOpenAdapterComplete
 *     FlpProcessIsolationConfiguration
 *     FlSetAllVirtualInterfaceParameters
 * Callees:
 *     _guard_dispatch_icall
 *     FlpAddInterfaceComplete
 *     FlPktMonRegisterInterface
 *     FlpLogInterfaceBindFailure
 *     McTemplateK0qqqq_EtwWriteTransfer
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
  if ( (unk_1402339C2 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_BIND_PROGRESS,
      &MICROSOFT_TCPIP_PROVIDER,
      *p_Blink,
      WORD2(Flink[2].Flink[5].Blink),
      4,
      0);
  }
  v7 = ((__int64 (__fastcall *)(_QWORD *))v4[13].Blink->Blink->Blink)(v9);
  if ( v7 == 259 )
  {
    KeWaitForSingleObject(&Flink[10].Blink, UserRequest, 0, 0, 0LL);
    v7 = (int)Flink[12].Flink;
  }
  if ( v7 < 0 )
  {
    FlpLogInterfaceBindFailure(*p_Blink, WORD2(Flink[2].Flink[5].Blink), 7LL, v7);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)&Entry[2]);
    if ( LOBYTE(Entry[3].Linkage.Blink) )
    {
      Flink[18].Blink = *p_Signature;
    }
    v7 = FlpAddInterfaceComplete(Entry);
  }
  FlPktMonRegisterInterface((__int64)Entry);
  if ( (unk_1402339C2 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_BIND_PROGRESS,
      &MICROSOFT_TCPIP_PROVIDER,
      (int)Flink[68].Blink,
      WORD2(Flink[2].Flink[5].Blink),
      5,
      v7);
  }
  return (unsigned int)v7;
}
