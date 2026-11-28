/*
 * XREFs of ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x140005818
 * Callers:
 *     ExpressRootPortPmeEventWorker @ 0x140005758 (ExpressRootPortPmeEventWorker.c)
 *     ExpressRootPortSingletonPmeEventWorker @ 0x1400190A0 (ExpressRootPortSingletonPmeEventWorker.c)
 * Callees:
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     PciDevice_WakeTriggered @ 0x1400081C0 (PciDevice_WakeTriggered.c)
 */

__int64 __fastcall ExpressRootPortAckPmeRequestorsAtDeviceSource(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r15d
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rbp
  __int64 *i; // r14
  __int64 v8; // rsi
  __int64 v9; // r12
  __int64 v11; // rdi
  KIRQL v12; // bl
  char v13; // [rsp+70h] [rbp+18h]
  unsigned __int64 v14; // [rsp+78h] [rbp+20h]

  v3 = 0;
  v4 = a3;
  v5 = 0LL;
  v14 = a3;
  for ( i = (__int64 *)(a2 + 16); ; i += 4 )
  {
    if ( v5 >= v4 )
      return v3;
    v8 = *(i - 1);
    v9 = *i;
    if ( !*((_BYTE *)i + 8) )
      break;
    if ( v8 )
    {
      if ( (*(_DWORD *)(v8 + 736) & 0x10000) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v8 + 736), 0xFFFFFFFFFFFEFFFFuLL);
        PciBus_PowerDereference(v8, 3LL);
      }
    }
    v3 = -1073741808;
LABEL_8:
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2688));
    v4 = v14;
    ++v5;
  }
  if ( *((_BYTE *)i - 14) )
  {
    PciDevice_WakeTriggered(*i, 0LL, 0LL);
    goto LABEL_8;
  }
  v11 = *(_QWORD *)(v8 + 736) & 0x10000LL;
  _InterlockedOr64((volatile signed __int64 *)(v8 + 736), 0x10000uLL);
  v12 = KfRaiseIrql(2u);
  v13 = PciBus_PowerReference(v8, 3LL);
  KeLowerIrql(v12);
  if ( v11 )
    PciBus_PowerDereference(v8, 3LL);
  if ( v13 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 736), 0xFFFFFFFFFFFEFFFFuLL);
    PciDevice_WakeTriggered(v9, 0LL, 0LL);
    PciBus_PowerDereference(v8, 3LL);
    goto LABEL_8;
  }
  return 259LL;
}
