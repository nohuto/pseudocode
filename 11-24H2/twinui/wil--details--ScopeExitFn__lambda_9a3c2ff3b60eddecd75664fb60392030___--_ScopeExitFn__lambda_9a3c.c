/*
 * XREFs of wil::details::ScopeExitFn__lambda_9a3c2ff3b60eddecd75664fb60392030___::_ScopeExitFn__lambda_9a3c2ff3b60eddecd75664fb60392030___ @ 0x18039A2B4
 * Callers:
 *     __LaunchCloudExperienceHostModalForCredentialReset_::_1_::dtor$0 @ 0x1803C40D2 (__LaunchCloudExperienceHostModalForCredentialReset_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_9a3c2ff3b60eddecd75664fb60392030___::_ScopeExitFn__lambda_9a3c2ff3b60eddecd75664fb60392030___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 32LL))(*(_QWORD *)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11C,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
