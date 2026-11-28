/*
 * XREFs of ?UpdateSizeConstraints@WindowManagementEvents@@UEAAJPEAUHWND__@@UtagSIZE@@1@Z @ 0x180364C10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall WindowManagementEvents::UpdateSizeConstraints(
        WindowManagementEvents *this,
        HWND a2,
        struct tagSIZE a3,
        struct tagSIZE a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct tagSIZE v8; // [rsp+50h] [rbp+18h] BYREF
  struct tagSIZE v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = a4;
  v8 = a3;
  v4 = (*(__int64 (__fastcall **)(_QWORD, HWND, struct tagSIZE *, struct tagSIZE *))(**((_QWORD **)this + 6) + 48LL))(
         *((_QWORD *)this + 6),
         a2,
         &v8,
         &v9);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19D,
      (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)(unsigned int)v4);
  return v5;
}
