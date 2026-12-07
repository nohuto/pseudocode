/*
 * XREFs of ??1?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?pop_back@?$deque@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@V?$allocator@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@@2@@std@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall std::unique_ptr<ITODWorkItem>::~unique_ptr<ITODWorkItem>(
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
