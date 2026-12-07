/*
 * XREFs of ?RegisterContract@LauncherContract@@AEAAJXZ
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___::Invoke
 * Callees:
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall LauncherContract::RegisterContract(LauncherContract *this)
{
  struct IUnknown *v1; // r9
  __int64 (__fastcall *v2)(__int64, __int64, __int64, struct IUnknown *); // rax
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  _DWORD *v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_DWORD *)this + 18) )
  {
    return 0LL;
  }
  v7 = (_DWORD *)((char *)this + 72);
  v1 = (struct IUnknown *)(((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
  v2 = *(__int64 (__fastcall **)(__int64, __int64, __int64, struct IUnknown *))(**((_QWORD **)this + 10) + 24LL);
  v3 = *((_QWORD *)this + 10);
  v4 = (char *)v2 == (char *)ShellTargetingTracker::RegisterContract
     ? ShellTargetingTracker::RegisterContract(v3, (enum AgileReferenceOptions)2, 1, v1, v7)
     : v2(v3, 2LL, 1LL, v1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    95LL,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
