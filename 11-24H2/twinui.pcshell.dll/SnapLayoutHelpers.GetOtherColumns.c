/*
 * XREFs of ?GetOtherColumns@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@KAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 * Callers:
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAPPING_MODE@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@URect@Foundation@Windows@@@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@AEAAPEAURect@Foundation@Windows@@QEAU234@$$QEAU234@@Z
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?GetOtherRects@SpanningSmartFillSolverBase@SnapLayoutHelpers@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@KAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     Mirror_IsThreadRTL
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SnapLayoutHelpers::GetOtherColumns(__int64 *a1, SnapRectHelpers *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r9
  __int64 i; // rdi
  _OWORD *v9; // r8
  _BYTE *v10; // rdx
  const char *v11; // r9
  __int64 result; // rax
  void **v13; // [rsp+30h] [rbp-28h] BYREF
  __int128 v14; // [rsp+38h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    v13 = &SnapLayoutHelpers::ColumnSmartFillSolver::`vftable';
    if ( (unsigned int)Mirror_IsThreadRTL() )
    {
      v14 = 0LL;
      v15 = 0LL;
      SnapLayoutHelpers::SpanningSmartFillSolverBase::GetOtherRects((__int64)&v13, a1, a2, v7, &v14);
      for ( i = *((_QWORD *)&v14 + 1); i != (_QWORD)v14; i -= 16LL )
      {
        v9 = (_OWORD *)(i - 16);
        v10 = *(_BYTE **)(a4 + 8);
        if ( v10 == *(_BYTE **)(a4 + 16) )
        {
          std::vector<Windows::Foundation::Rect>::_Emplace_reallocate<Windows::Foundation::Rect>(
            (const void **)a4,
            v10,
            v9);
        }
        else
        {
          *(_OWORD *)v10 = *v9;
          *(_QWORD *)(a4 + 8) += 16LL;
        }
      }
      std::vector<Geometry::CRect>::_Tidy((__int64)&v14);
    }
    else
    {
      SnapLayoutHelpers::SpanningSmartFillSolverBase::GetOtherRects((__int64)&v13, a1, a2, v7, (_QWORD *)a4);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA18,
                           (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
                           v11);
  }
  return result;
}
