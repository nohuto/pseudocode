/*
 * XREFs of ?InsertDependenciesForAxis@CInteractionTracker2@@UEAAXAEBUExpressionWalkContext@@W4ScrollAxis@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?InsertDependenciesForAxis@InteractionSourceManager@@QEAAXAEBUExpressionWalkContext@@W4ScrollAxis@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker2::InsertDependenciesForAxis(
        __int64 *a1,
        const struct ExpressionWalkContext *a2,
        int a3)
{
  __int64 v4; // rdi
  const char *v6; // r9
  __int64 v7; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a3;
  (*(void (__fastcall **)(__int64 *, const struct ExpressionWalkContext *, __int64))(*a1 + 280))(a1, a2, a1[a3 + 88]);
  if ( (unsigned int)v4 <= 1 )
  {
    (*(void (__fastcall **)(__int64 *, const struct ExpressionWalkContext *, __int64))(*a1 + 280))(a1, a2, a1[v4 + 86]);
  }
  if ( (unsigned int)v4 < 2 )
  {
    v7 = 66LL;
  }
  else
  {
    if ( (_DWORD)v4 != 2 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        5345LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontracker2.cpp",
        v6);
    }
    v7 = 69LL;
  }
  (*(void (__fastcall **)(__int64 *, const struct ExpressionWalkContext *, __int64))(*a1 + 224))(a1, a2, v7);
  if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(*a1 + 552))(a1) )
  {
    InteractionSourceManager::InsertDependenciesForAxis(a1 + 66, a2, v4);
  }
}
