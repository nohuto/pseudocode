/*
 * XREFs of FlpFindClientInterfaceInIfList @ 0x14019B2DC
 * Callers:
 *     FlFlsProviderAttachToInterface @ 0x1401A0630 (FlFlsProviderAttachToInterface.c)
 *     FlFlsProviderDetachFromInterface @ 0x1401A0AB0 (FlFlsProviderDetachFromInterface.c)
 *     FlFlsProviderInjectPackets @ 0x1401A0EC0 (FlFlsProviderInjectPackets.c)
 * Callees:
 *     FlpDereferenceInterface @ 0x1400FF414 (FlpDereferenceInterface.c)
 *     FlpGetNextInterface @ 0x140100364 (FlpGetNextInterface.c)
 *     FlpGetFirstInterface @ 0x140141D28 (FlpGetFirstInterface.c)
 *     FlpFindClientInterfaceByIfIndex @ 0x14019B144 (FlpFindClientInterfaceByIfIndex.c)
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
