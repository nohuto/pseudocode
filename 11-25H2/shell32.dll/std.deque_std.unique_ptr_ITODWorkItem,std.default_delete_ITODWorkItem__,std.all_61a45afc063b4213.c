/*
 * XREFs of ?pop_back@?$deque@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@V?$allocator@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@@2@@std@@QEAAXXZ
 * Callers:
 *     ?_Tidy@?$deque@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@V?$allocator@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@@2@@std@@AEAAXXZ
 * Callees:
 *     ??1?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@QEAA@XZ
 */

__int64 __fastcall std::deque<std::unique_ptr<ITODWorkItem>>::pop_back(__int64 a1)
{
  __int64 v2; // r8
  unsigned __int64 v3; // rdx
  __int64 result; // rax

  v2 = (*(_DWORD *)(a1 + 24) - 1 + *(_DWORD *)(a1 + 32)) & 1;
  v3 = ((unsigned __int64)(*(_QWORD *)(a1 + 24) - 1LL + *(_QWORD *)(a1 + 32)) >> 1) & (*(_QWORD *)(a1 + 16) - 1LL);
  result = std::unique_ptr<ITODWorkItem>::~unique_ptr<ITODWorkItem>(
             (__int64 (__fastcall ****)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v3) + 8 * v2),
             v3,
             v2);
  if ( (*(_QWORD *)(a1 + 32))-- == 1LL )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return result;
}
