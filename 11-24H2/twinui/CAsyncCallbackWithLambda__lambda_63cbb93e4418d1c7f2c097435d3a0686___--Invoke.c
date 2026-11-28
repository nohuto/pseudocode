/*
 * XREFs of CAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___::Invoke @ 0x180092420
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterContract@LauncherContract@@AEAAJXZ @ 0x180092478 (-RegisterContract@LauncherContract@@AEAAJXZ.c)
 *     ?UnregisterContract@LauncherContract@@AEAAJXZ @ 0x1800924FC (-UnregisterContract@LauncherContract@@AEAAJXZ.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___::Invoke(__int64 a1)
{
  bool v1; // zf
  LauncherContract *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 48) + 80LL)
    && ((v1 = *(_BYTE *)(a1 + 56) == 0, v2 = *(LauncherContract **)(a1 + 48), !v1)
      ? (v3 = LauncherContract::RegisterContract(v2))
      : (v3 = LauncherContract::UnregisterContract(v2)),
        v4 = v3,
        v3 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    return 0;
  }
  return v4;
}
