/*
 * XREFs of ?SetPosition@CApplicationFrameWrapper@@UEAAJPEAUIApplicationViewPosition@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CApplicationFrameWrapper::SetPosition(
        CApplicationFrameWrapper *this,
        struct IApplicationViewPosition *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IApplicationViewPosition *))(**((_QWORD **)this + 13) + 32LL))(
           *((_QWORD *)this + 13),
           a2);
}
