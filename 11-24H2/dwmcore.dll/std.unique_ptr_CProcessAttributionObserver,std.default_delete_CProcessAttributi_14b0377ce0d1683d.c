/*
 * XREFs of ??1?$unique_ptr@VCProcessAttributionObserver@@U?$default_delete@VCProcessAttributionObserver@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _anonymous_namespace_::State::_State
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall std::unique_ptr<CProcessAttributionObserver>::~unique_ptr<CProcessAttributionObserver>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return (**v1)(v1, 1LL);
  }
  return result;
}
