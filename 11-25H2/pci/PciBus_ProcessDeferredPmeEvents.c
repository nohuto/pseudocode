/*
 * XREFs of PciBus_ProcessDeferredPmeEvents @ 0x140015874
 * Callers:
 *     PciBus_StirringD0 @ 0x140015810 (PciBus_StirringD0.c)
 *     PciBus_PoFxActive @ 0x14001EA50 (PciBus_PoFxActive.c)
 *     PciBus_S0D0 @ 0x140025640 (PciBus_S0D0.c)
 * Callees:
 *     ExpressBridgeEnqueuePassivePmeWorkItem @ 0x140015AD8 (ExpressBridgeEnqueuePassivePmeWorkItem.c)
 */

__int64 __fastcall PciBus_ProcessDeferredPmeEvents(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v2; // r8
  __int64 v3; // rcx
  __int64 v4; // rax
  _DWORD *v5; // rax

  result = *(unsigned int *)(a1 + 736);
  if ( (result & 0x10000) != 0 )
  {
    v2 = *(_QWORD **)(a1 + 144);
    while ( 1 )
    {
      v3 = *(_QWORD *)(*v2 + 104LL);
      v4 = *(_QWORD *)(v3 + 144);
      if ( !v4 )
        break;
      v2 = *(_QWORD **)(v3 + 144);
      v5 = *(_DWORD **)(v4 + 1008);
      if ( v5 )
      {
        if ( *v5 == 4 )
          break;
      }
    }
    return ExpressBridgeEnqueuePassivePmeWorkItem(v2[126], 1LL);
  }
  return result;
}
