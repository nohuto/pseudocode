/*
 * XREFs of ?IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z @ 0x180063240
 * Callers:
 *     _lambda_301046dd49aaf2d31746fdbaada8ce10_::operator() @ 0x1802D0A70 (_lambda_301046dd49aaf2d31746fdbaada8ce10_--operator().c)
 *     ?ShouldTrackFullscreenWindow@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z @ 0x1802D15A8 (-ShouldTrackFullscreenWindow@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGlobalRudeWindowManager::IsWindowCloaked(CGlobalRudeWindowManager *this, HWND a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  bool (*v6)(RudeWindowWin32Functions *__hidden, HWND); // rax
  unsigned __int8 v7; // bl
  __int64 v8; // rcx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int pvAttribute; // [rsp+30h] [rbp+8h] BYREF
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  v13 = 0LL;
  v4 = *((_QWORD *)this + 101);
  if ( v4 && (*(int (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, a2, &v13) >= 0 )
  {
    pvAttribute = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 88LL))(v13, &pvAttribute);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1FE,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v10);
    }
    else if ( !pvAttribute )
    {
      v7 = 1;
      goto LABEL_7;
    }
LABEL_12:
    v7 = 0;
    goto LABEL_7;
  }
  v5 = *((_QWORD *)this + 100);
  v6 = *(bool (**)(RudeWindowWin32Functions *__hidden, HWND))(*(_QWORD *)v5 + 80LL);
  if ( v6 == RudeWindowWin32Functions::IsWindowCloaked )
  {
    pvAttribute = 0;
    if ( DwmGetWindowAttribute(a2, 0xEu, &pvAttribute, 4u) >= 0 && pvAttribute )
    {
      v7 = 1;
      goto LABEL_7;
    }
    goto LABEL_12;
  }
  v7 = ((__int64 (__fastcall *)(__int64, HWND))v6)(v5, a2);
LABEL_7:
  v8 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v7;
}
