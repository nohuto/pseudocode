/*
 * XREFs of UQoSQueryPolicyByNameInternal
 * Callers:
 *     EQoSDispatchIoctl
 *     UQoSQueryPolicyByName
 * Callees:
 *     EQoSAllocatePoolWithTagPriority
 *     EQoSQueryActiveStoreNetPolicy
 *     memmove
 *     WPP_SF_
 *     WPP_SF_dZZDDD
 */

__int64 __fastcall UQoSQueryPolicyByNameInternal(__int64 a1, const void **a2, int a3, __int64 a4, unsigned int *a5)
{
  wchar_t *v5; // rbx
  char v6; // si
  unsigned int v11; // r12d
  wchar_t *v12; // rax
  unsigned int v13; // edx
  __int64 v14; // rdx
  unsigned int active; // edi
  __int64 v17; // [rsp+30h] [rbp-48h]
  __int64 v18; // [rsp+38h] [rbp-40h]
  __int64 v19; // [rsp+40h] [rbp-38h]

  v5 = 0LL;
  v6 = 0;
  v11 = *a5;
  if ( WPP_GLOBAL_Control->Level >= 5u && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    v12 = (wchar_t *)EQoSAllocatePoolWithTagPriority(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)a2 + 16LL, 0x51555145u);
    v5 = v12;
    if ( v12 )
    {
      *((_QWORD *)v12 + 1) = v12 + 8;
      v13 = *(unsigned __int16 *)a2;
      v12[1] = v13;
      *v12 = v13;
      memmove(v12 + 8, a2[1], v13);
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && WPP_GLOBAL_Control->Level >= 5u
           && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x32u, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids);
    }
    v6 = 1;
  }
  active = EQoSQueryActiveStoreNetPolicy(0LL, a2, a1, (a3 & 2) != 0, (a3 & 4) != 0, a4, a5);
  if ( v6
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    LODWORD(v19) = *a5;
    LODWORD(v18) = v11;
    LODWORD(v17) = a3;
    WPP_SF_dZZDDD(WPP_GLOBAL_Control->Logger, v14, a1 + 40, active, (unsigned __int16 *)(a1 + 40), v5, v17, v18, v19);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'QUQE');
  }
  return active;
}
