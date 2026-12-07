/*
 * XREFs of ?BuildOtherRegions@SpanningSmartFillSolverBase@SnapLayoutHelpers@@QEAAXJJJJIKAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 * Callers:
 *     ?GetOtherRects@SpanningSmartFillSolverBase@SnapLayoutHelpers@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@KAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 * Callees:
 *     ?push_back@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QEAAX$$QEAUCRect@Geometry@@@Z
 *     ?reserve@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAAX_K@Z
 *     ?SpaceForTwoRegions@SpanningSmartFillSolverBase@SnapLayoutHelpers@@SA_NKKI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char *__fastcall SnapLayoutHelpers::SpanningSmartFillSolverBase::BuildOtherRegions(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        unsigned int a6,
        int a7,
        _QWORD *a8)
{
  int v8; // ebx
  unsigned int v13; // ebx
  __int128 *v14; // rax
  __int128 v16; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v17[16]; // [rsp+50h] [rbp-28h] BYREF

  v8 = a3 - a2;
  if ( SnapLayoutHelpers::SpanningSmartFillSolverBase::SpaceForTwoRegions(a1, a3 - a2, a6) )
  {
    v13 = a2 + v8 / 2;
    std::vector<Windows::Foundation::Rect>::reserve(a8, ((__int64)(a8[1] - *a8) >> 4) + 2);
    v16 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *, _QWORD, _QWORD, int, int))(*(_QWORD *)a1 + 16LL))(
                       a1,
                       v17,
                       a2,
                       v13,
                       a4,
                       a5);
    std::vector<Geometry::CRect>::push_back((__int64)a8, &v16);
    v14 = (__int128 *)(*(__int64 (__fastcall **)(__int64, _BYTE *, _QWORD, _QWORD, int, int))(*(_QWORD *)a1 + 16LL))(
                        a1,
                        v17,
                        v13,
                        a3,
                        a4,
                        a5);
  }
  else
  {
    std::vector<Windows::Foundation::Rect>::reserve(a8, ((__int64)(a8[1] - *a8) >> 4) + 1);
    v14 = (__int128 *)(*(__int64 (__fastcall **)(__int64, _BYTE *, _QWORD, _QWORD, int, int))(*(_QWORD *)a1 + 16LL))(
                        a1,
                        v17,
                        a2,
                        a3,
                        a4,
                        a5);
  }
  v16 = *v14;
  return std::vector<Geometry::CRect>::push_back((__int64)a8, &v16);
}
