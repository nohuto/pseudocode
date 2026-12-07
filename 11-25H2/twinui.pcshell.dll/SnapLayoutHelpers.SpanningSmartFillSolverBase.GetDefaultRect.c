/*
 * XREFs of ?GetDefaultRect@SpanningSmartFillSolverBase@SnapLayoutHelpers@@QEAA?AUtagRECT@@JIKAEBUCRect@Geometry@@@Z
 * Callers:
 *     ?GetRectForColumn@SnapLayoutHelpers@@YA?AUtagRECT@@JAEBUCRect@Geometry@@IK@Z
 *     ?GetRectForRow@SnapLayoutHelpers@@YA?AUtagRECT@@JAEBUCRect@Geometry@@IK@Z
 * Callees:
 *     ?GetDefaultSnapRegionExtents@SpanningSmartFillSolverBase@SnapLayoutHelpers@@QEAA?AU?$pair@JJ@std@@JIKAEBUCRect@Geometry@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct tagRECT *__fastcall SnapLayoutHelpers::SpanningSmartFillSolverBase::GetDefaultRect(
        SnapLayoutHelpers::SpanningSmartFillSolverBase *this,
        struct tagRECT *__return_ptr retstr,
        int a3,
        int a4,
        unsigned int a5,
        const struct Geometry::CRect *a6)
{
  const struct Geometry::CRect *v7; // rbx
  __int64 v12; // [rsp+20h] [rbp-38h]
  int v13; // [rsp+60h] [rbp+8h] BYREF
  int v14; // [rsp+64h] [rbp+Ch]
  unsigned int v15; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v16; // [rsp+6Ch] [rbp+14h]

  v7 = a6;
  (*(void (__fastcall **)(SnapLayoutHelpers::SpanningSmartFillSolverBase *, int *, const struct Geometry::CRect *))(*(_QWORD *)this + 8LL))(
    this,
    &v13,
    a6);
  SnapLayoutHelpers::SpanningSmartFillSolverBase::GetDefaultSnapRegionExtents(
    (void (__fastcall ***)(_QWORD, unsigned int *, __int64))this,
    &v15,
    a3,
    a4,
    v12,
    (__int64)v7);
  (*(void (__fastcall **)(SnapLayoutHelpers::SpanningSmartFillSolverBase *, struct tagRECT *, _QWORD, _QWORD, int, int))(*(_QWORD *)this + 16LL))(
    this,
    retstr,
    v15,
    v16,
    v13,
    v14);
  return retstr;
}
