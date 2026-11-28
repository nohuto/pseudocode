/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___::DoInvoke @ 0x18049AFB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Dd @ 0x18025EDE8 (WPP_SF_Dd.c)
 *     ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualConflictsDialogHWNDElement@@@Z @ 0x1804988D8 (--$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualC.c)
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x18049E964 (-SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITE.c)
 */

int __fastcall CSafeElementProxy::InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___::DoInvoke(__int64 a1)
{
  __int64 v1; // rdi
  int result; // eax
  void *v4; // rcx
  int v5; // [rsp+20h] [rbp-18h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v5 = *(_DWORD *)(a1 + 16);
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x49u,
      (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
      *(_DWORD *)(a1 + 12));
  }
  v6 = 0LL;
  result = CSafeElementProxy::GetElement<IndividualConflictsDialogHWNDElement>(v1, &v6);
  if ( result >= 0 )
    result = IndividualConflictsDialogHWNDElement::SetGlobalItemState(
               v6,
               *(unsigned int *)(a1 + 8),
               *(unsigned int *)(a1 + 12),
               *(unsigned int *)(a1 + 16),
               v5);
  v4 = *(void **)(a1 + 32);
  if ( v4 )
    return SetEvent(v4);
  return result;
}
