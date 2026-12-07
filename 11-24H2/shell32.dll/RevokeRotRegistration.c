/*
 * XREFs of ?RevokeRotRegistration@@YAXPEAUIRunningObjectTable@@K@Z
 * Callers:
 *     ?reset@?$unique_com_token@UIRunningObjectTable@@K$$A6AXPEAU1@K@_E$1?RevokeRotRegistration@@YAX0K@Z$0A@@wil@@QEAAXPEAUIRunningObjectTable@@K@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall RevokeRotRegistration(struct IRunningObjectTable *a1)
{
  ((void (__fastcall *)(struct IRunningObjectTable *))a1->lpVtbl->Revoke)(a1);
}
