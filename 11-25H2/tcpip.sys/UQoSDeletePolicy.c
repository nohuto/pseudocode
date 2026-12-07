/*
 * XREFs of UQoSDeletePolicy
 * Callers:
 *     <none>
 * Callees:
 *     EQoSDeleteActiveStoreNetPolicy
 *     WPP_SF_dZq
 */

__int64 __fastcall UQoSDeletePolicy(__int64 a1, __int64 a2)
{
  unsigned int active; // ebx
  __int64 v5; // r8

  active = EQoSDeleteActiveStoreNetPolicy(*(const void **)(a1 + 56), 0, a2);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    WPP_SF_dZq(
      WPP_GLOBAL_Control->Logger,
      *(_QWORD *)(a1 + 56) + 40LL,
      v5,
      active,
      (unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 40LL),
      a2);
  }
  return active;
}
