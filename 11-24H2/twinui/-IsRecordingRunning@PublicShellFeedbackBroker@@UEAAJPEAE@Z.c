/*
 * XREFs of ?IsRecordingRunning@PublicShellFeedbackBroker@@UEAAJPEAE@Z @ 0x18021E460
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::IsRecordingRunning(PublicShellFeedbackBroker *this, unsigned __int8 *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v8; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
    *a2 = 0;
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
  {
    v8 = 0;
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)v3 + 88LL))(v3, &v8);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x137,
        (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
    *a2 = v8;
  }
  return 0LL;
}
