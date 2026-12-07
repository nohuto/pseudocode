/*
 * XREFs of PciBus_ProcessDeferredPmeEvents
 * Callers:
 *     PciBus_PoFxActive
 *     PciBus_S0D0
 *     PciBus_StirringD0
 * Callees:
 *     ExpressBridgeEnqueuePassivePmeWorkItem
 */

void __fastcall PciBus_ProcessDeferredPmeEvents(__int64 a1)
{
  __int64 *v1; // r8
  __int64 v2; // rcx
  __int64 v3; // rax
  _DWORD *v4; // rax

  if ( (*(_DWORD *)(a1 + 736) & 0x10000LL) != 0 )
  {
    v1 = *(__int64 **)(a1 + 144);
    while ( 1 )
    {
      v2 = *(_QWORD *)(*v1 + 104);
      v3 = *(_QWORD *)(v2 + 144);
      if ( !v3 )
      {
        break;
      }
      v1 = *(__int64 **)(v2 + 144);
      v4 = *(_DWORD **)(v3 + 1008);
      if ( v4 )
      {
        if ( *v4 == 4 )
        {
          break;
        }
      }
    }
    ExpressBridgeEnqueuePassivePmeWorkItem(v1[126], 1);
  }
}
