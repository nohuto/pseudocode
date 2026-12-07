/*
 * XREFs of UQoSEnumerateAllPoliciesInternal
 * Callers:
 *     EQoSDispatchIoctl
 *     UQoSEnumerateAllPolicies
 * Callees:
 *     EQoSQueryAllActiveStoreNetPolicies
 *     WPP_SF_dZDDDD
 */

__int64 __fastcall UQoSEnumerateAllPoliciesInternal(__int64 a1, int a2, __int64 a3, unsigned int *a4, _DWORD *a5)
{
  unsigned int v5; // ebp
  unsigned int active; // edi
  unsigned __int16 *v11; // [rsp+20h] [rbp-48h]
  __int64 v12; // [rsp+28h] [rbp-40h]
  __int64 v13; // [rsp+30h] [rbp-38h]

  v5 = *a4;
  active = EQoSQueryAllActiveStoreNetPolicies(a1, (a2 & 2) != 0, (a2 & 4) != 0, a2 < 0, a3, a4, a5);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    LODWORD(v13) = v5;
    LODWORD(v12) = a2;
    v11 = (unsigned __int16 *)((a1 + 40) & -(__int64)(a1 != 0));
    WPP_SF_dZDDDD(
      WPP_GLOBAL_Control->Logger,
      (__int64)v11,
      (__int64)WPP_GLOBAL_Control,
      active,
      v11,
      v12,
      v13,
      *a4,
      *a5);
  }
  return active;
}
