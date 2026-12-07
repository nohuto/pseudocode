/*
 * XREFs of ?SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z
 *     ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ
 *     ?InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ
 *     ?SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModePositioner::SetAppLayout(TabletModePositioner *this, struct IAppLayout *a2)
{
  struct IAppLayout *v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (struct IAppLayout *)*((_QWORD *)this + 31);
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IAppLayout *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v5 = *((_QWORD *)this + 31);
    *((_QWORD *)this + 31) = a2;
    v4 = a2;
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, struct IAppLayout *))(*(_QWORD *)v5 + 16LL))(v5, a2);
      v4 = (struct IAppLayout *)*((_QWORD *)this + 31);
    }
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, struct IAppLayout *))(**((_QWORD **)this + 32) + 24LL))(
         *((_QWORD *)this + 32),
         v4);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1832LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v6);
  }
  return v7;
}
