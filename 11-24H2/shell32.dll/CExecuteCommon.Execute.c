/*
 * XREFs of ?Execute@CExecuteCommon@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExecuteCommon::Execute(CExecuteCommon *this)
{
  return (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))this + 12))(
           *((_QWORD *)this - 1),
           *((_QWORD *)this + 11),
           0LL);
}
