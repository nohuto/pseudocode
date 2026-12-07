/*
 * XREFs of ?InsertDependenciesForAxis@CInteractionTracker@@QEAAXAEBUExpressionWalkContext@@W4ScrollAxis@@@Z
 * Callers:
 *     ?InsertDependenciesInOrder@CInteractionTrackerScaleAnimation@@MEAAXAEBUExpressionWalkContext@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?HasActiveManipulation@InteractionSourceManager@@QEBA_NXZ
 *     ?InsertDependenciesForAxis@InteractionSourceManager@@QEAAXAEBUExpressionWalkContext@@W4ScrollAxis@@@Z
 *     ?InsertDependenciesForProperty@CInteractionTracker@@QEAAXAEBUExpressionWalkContext@@W4Enum@InteractionTrackerProperty@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker::InsertDependenciesForAxis(
        __int64 a1,
        const struct ExpressionWalkContext *a2,
        int a3,
        const char *a4)
{
  __int64 v4; // rbx
  __int64 v7; // rcx
  int v8; // edi
  _QWORD *v9; // rcx
  __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a3;
  v7 = *(_QWORD *)(a1 + 8LL * a3 + 384);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 200LL))(v7);
  }
  v8 = 1;
  if ( (unsigned int)v4 <= 1 )
  {
    v10 = *(_QWORD *)(a1 + 8 * v4 + 368);
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64, const struct ExpressionWalkContext *))(*(_QWORD *)v10 + 200LL))(v10, a2);
    }
  }
  if ( (unsigned int)v4 > 1 )
  {
    if ( (_DWORD)v4 != 2 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        5602LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontracker.cpp",
        a4);
    }
    v8 = 2;
  }
  CInteractionTracker::InsertDependenciesForProperty(a1, a2, v8);
  if ( InteractionSourceManager::HasActiveManipulation((InteractionSourceManager *)(a1 + 208)) )
  {
    InteractionSourceManager::InsertDependenciesForAxis(v9, a2, v4);
  }
}
