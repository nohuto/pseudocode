/*
 * XREFs of FlpFindClientInterfaceInIfList @ 0x14019B48C
 * Callers:
 *     FlFlsProviderAttachToInterface @ 0x1401A07E0 (FlFlsProviderAttachToInterface.c)
 *     FlFlsProviderDetachFromInterface @ 0x1401A0C60 (FlFlsProviderDetachFromInterface.c)
 *     FlFlsProviderInjectPackets @ 0x1401A1070 (FlFlsProviderInjectPackets.c)
 * Callees:
 *     FlpDereferenceInterface @ 0x1400FF174 (FlpDereferenceInterface.c)
 *     FlpGetNextInterface @ 0x1401000C4 (FlpGetNextInterface.c)
 *     FlpGetFirstInterface @ 0x140141B98 (FlpGetFirstInterface.c)
 *     FlpFindClientInterfaceByIfIndex @ 0x14019B2F4 (FlpFindClientInterfaceByIfIndex.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall FlpFindClientInterfaceInIfList(volatile signed __int32 *a1, unsigned int a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY ClientInterfaceByIfIndex; // rsi
  volatile signed __int32 *i; // rax
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rdi

  ClientInterfaceByIfIndex = 0LL;
  for ( i = FlpGetFirstInterface(a1); ; i = FlpGetNextInterface(a1, v6) )
  {
    v7 = i;
    if ( !i )
      break;
    v6 = *((_QWORD *)i + 136);
    ClientInterfaceByIfIndex = FlpFindClientInterfaceByIfIndex((__int64)i, a2);
    FlpDereferenceInterface(v7);
    if ( ClientInterfaceByIfIndex )
      break;
  }
  return ClientInterfaceByIfIndex;
}
