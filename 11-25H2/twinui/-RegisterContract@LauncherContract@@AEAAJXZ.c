/*
 * XREFs of ?RegisterContract@LauncherContract@@AEAAJXZ @ 0x180092488
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___::Invoke @ 0x180092430 (CAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___--Invoke.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x180092570 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LauncherContract::RegisterContract(LauncherContract *this)
{
  unsigned __int64 v1; // r9
  __int64 (__fastcall *v2)(__int64, __int64, __int64, unsigned __int64, char *); // rax
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  char *v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_DWORD *)this + 18) )
    return 0LL;
  v7 = (char *)this + 72;
  v1 = ((unsigned __int64)this + 8) & -(__int64)(this != 0LL);
  v2 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64, char *))(**((_QWORD **)this + 10) + 24LL);
  v3 = *((_QWORD *)this + 10);
  v4 = (char *)v2 == (char *)ShellTargetingTracker::RegisterContract
     ? ShellTargetingTracker::RegisterContract(v3, 2LL, 1LL, v1, v7)
     : v2(v3, 2LL, 1LL, v1, v7);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5F,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
