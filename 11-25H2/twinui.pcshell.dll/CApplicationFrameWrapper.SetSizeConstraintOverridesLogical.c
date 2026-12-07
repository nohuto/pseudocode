/*
 * XREFs of ?SetSizeConstraintOverridesLogical@CApplicationFrameWrapper@@UEAAJPEAUtagSIZE@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CApplicationFrameWrapper::SetSizeConstraintOverridesLogical(
        CApplicationFrameWrapper *this,
        struct tagSIZE *a2,
        struct tagSIZE *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagSIZE *, struct tagSIZE *))(**((_QWORD **)this + 13) + 192LL))(
           *((_QWORD *)this + 13),
           a2,
           a3);
}
