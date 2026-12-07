/*
 * XREFs of ?SetPreferredAspectRatioHint@CApplicationFrameWrapper@@UEAAJPEAUtagSIZE@@@Z
 * Callers:
 *     _lambda_04a82b577b3b386ec811ea4ab7bdb179_::operator()
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CApplicationFrameWrapper::SetPreferredAspectRatioHint(
        CApplicationFrameWrapper *this,
        struct tagSIZE *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagSIZE *))(**((_QWORD **)this + 13) + 200LL))(
           *((_QWORD *)this + 13),
           a2);
}
