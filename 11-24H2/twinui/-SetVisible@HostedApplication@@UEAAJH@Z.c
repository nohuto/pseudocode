/*
 * XREFs of ?SetVisible@HostedApplication@@UEAAJH@Z @ 0x180155A40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$HostedApplication_SetVisible@_N@ApplicationHostTelemetry@@SAX$$QEA_N@Z @ 0x18014F08C (--$HostedApplication_SetVisible@_N@ApplicationHostTelemetry@@SAX$$QEA_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall HostedApplication::SetVisible(HostedApplication *this, int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2 != 0;
  ApplicationHostTelemetry::HostedApplication_SetVisible<bool>((char *)&v8);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 344LL))(
         *((_QWORD *)this + 7),
         a2 != 0 ? 4 : 1);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5A5,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
