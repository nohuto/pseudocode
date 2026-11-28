/*
 * XREFs of ?pop_back@?$deque@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@V?$allocator@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18059CD78
 * Callers:
 *     ?_Tidy@?$deque@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@V?$allocator@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18059CCA0 (-_Tidy@-$deque@V-$unique_ptr@VITODWorkItem@@U-$default_delete@VITODWorkItem@@@std@@@std@@V-$allo.c)
 * Callees:
 *     ??1?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@QEAA@XZ @ 0x18059B9A4 (--1-$unique_ptr@VITODWorkItem@@U-$default_delete@VITODWorkItem@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::deque<std::unique_ptr<ITODWorkItem>>::pop_back(_QWORD *a1)
{
  __int64 result; // rax

  result = std::unique_ptr<ITODWorkItem>::~unique_ptr<ITODWorkItem>((__int64 (__fastcall ****)(_QWORD, __int64))(*(_QWORD *)(a1[1] + 8 * (((unsigned __int64)(a1[3] - 1LL + a1[4]) >> 1) & (a1[2] - 1LL))) + 8LL * ((*((_DWORD *)a1 + 6) - 1 + *((_DWORD *)a1 + 8)) & 1)));
  if ( a1[4]-- == 1LL )
    a1[3] = 0LL;
  return result;
}
