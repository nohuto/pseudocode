/*
 * XREFs of ?UnregisterContract@LauncherContract@@AEAAJXZ @ 0x1800924FC
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___::Invoke @ 0x180092420 (CAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___--Invoke.c)
 *     ?Destroy@LauncherContract@@UEAAXXZ @ 0x180110A40 (-Destroy@LauncherContract@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LauncherContract::UnregisterContract(LauncherContract *this)
{
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_DWORD *)this + 18) )
    return 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 32LL))(*((_QWORD *)this + 10));
  v3 = v2;
  if ( v2 >= 0 )
  {
    *((_DWORD *)this + 18) = 0;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x68,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
