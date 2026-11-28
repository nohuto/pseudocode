/*
 * XREFs of ?reset@?$unique_com_token@UIRunningObjectTable@@K$$A6AXPEAU1@K@_E$1?RevokeRotRegistration@@YAX0K@Z$0A@@wil@@QEAAXPEAUIRunningObjectTable@@K@Z @ 0x1802339F8
 * Callers:
 *     ??1CUndoManager@@AEAA@XZ @ 0x18003CA0C (--1CUndoManager@@AEAA@XZ.c)
 *     ??0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z @ 0x18003CC34 (--0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z.c)
 *     ??1?$unique_com_token@UIRunningObjectTable@@K$$A6AXPEAU1@K@_E$1?RevokeRotRegistration@@YAX0K@Z$0A@@wil@@QEAA@XZ @ 0x180212964 (--1-$unique_com_token@UIRunningObjectTable@@K$$A6AXPEAU1@K@_E$1-RevokeRotRegistration@@YAX0K@Z$0.c)
 * Callees:
 *     ?RevokeRotRegistration@@YAXPEAUIRunningObjectTable@@K@Z @ 0x180303210 (-RevokeRotRegistration@@YAXPEAUIRunningObjectTable@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _reset___unique_com_token_UIRunningObjectTable__K__A6AXPEAU1_K__E_1_RevokeRotRegistration__YAX0K_Z_0A__wil__QEAAXPEAUIRunningObjectTable__K_Z(
        __int64 a1,
        __int64 a2,
        int a3)
{
  unsigned int v6; // edx
  struct IRunningObjectTable *v7; // rdi

  v6 = *(_DWORD *)(a1 + 8);
  if ( v6 && (*(_QWORD *)a1 != a2 || v6 != a3) )
    RevokeRotRegistration(*(struct IRunningObjectTable **)a1, v6);
  *(_DWORD *)(a1 + 8) = a3;
  v7 = *(struct IRunningObjectTable **)a1;
  if ( *(_QWORD *)a1 != a2 )
  {
    *(_QWORD *)a1 = a2;
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    if ( v7 )
      ((void (__fastcall *)(struct IRunningObjectTable *))v7->lpVtbl->Release)(v7);
  }
}
