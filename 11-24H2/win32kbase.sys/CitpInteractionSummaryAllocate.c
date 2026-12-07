/*
 * XREFs of ?CitpInteractionSummaryAllocate@@YAXPEAPEAU_CIT_INTERACTION_SUMMARY@@@Z
 * Callers:
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 * Callees:
 *     ?CitpLogFailureWorker@@YAXJPEBDI@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

void __fastcall CitpInteractionSummaryAllocate(struct _CIT_INTERACTION_SUMMARY **a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v4; // bx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int16 v7; // ax

  v4 = *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20088) + 28LL);
  v5 = Win32AllocPoolZInitImpl(256LL, v4, 1231254357LL);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)(v5 + 8) = v5;
    *(_QWORD *)v5 = v5;
    v7 = *(_WORD *)(v5 + 100);
    *a1 = (struct _CIT_INTERACTION_SUMMARY *)v6;
    *(_WORD *)(v6 + 100) = v7 ^ (v7 ^ (4 * v4)) & 0x7FFC;
    *(_QWORD *)(v6 + 160) = v6 + 176;
    *(_QWORD *)(v6 + 168) = v4 - 176LL;
  }
  else
  {
    CitpLogFailureWorker(3221225626LL, 0LL);
  }
}
