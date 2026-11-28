/*
 * XREFs of ?PublishKeyboardSupportedState@CServiceModule@@MEAAJKE@Z @ 0x180023510
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002531C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

int __fastcall CServiceModule::PublishKeyboardSupportedState(CServiceModule *this, int a2, char a3)
{
  NTSTATUS v3; // eax
  void *v4; // rdx
  unsigned int v5; // r8d
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v9; // [rsp+48h] [rbp+10h] BYREF
  char v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  v3 = RtlPublishWnfStateData(WNF_TKBN_KEYBOARD_SUPPORTED, 0LL, &v10, 1u, &v9);
  if ( v3 >= 0 )
    return 0;
  else
    return wil::details::in1diag3::Return_NtStatus(retaddr, v4, v5, (const char *)(unsigned int)v3, v7);
}
