/*
 * XREFs of ?PublishKeyboardSupportedState@CServiceModule@@MEAAJKE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

__int64 __fastcall CServiceModule::PublishKeyboardSupportedState(CServiceModule *this, int a2, char a3)
{
  NTSTATUS v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+48h] [rbp+10h] BYREF
  char v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a2;
  v3 = RtlPublishWnfStateData(WNF_TKBN_KEYBOARD_SUPPORTED, 0LL, &v9, 1u, &v8);
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_NtStatus(retaddr, v4, v5, (const char *)(unsigned int)v3);
  }
}
