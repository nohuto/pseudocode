/*
 * XREFs of ??$MakeSizedPoolPtr@VExecutionContextCpuKnobCollection@@@@YA?AV?$unique_ptr@VExecutionContextCpuKnobCollection@@U?$KFreePool@VExecutionContextCpuKnobCollection@@@@@wistd@@K_K@Z
 * Callers:
 *     ?Create@KnobCollection@@SAPEAV1@PEAVKnobNamespace@@PEBUKnobDescriptor@@_KP6AEPEAX1AEA_K@ZP6AJ312@Z3@Z
 * Callees:
 *     ??$?0$00X@?$unique_ptr@_WU?$KFreePool@_W@@@wistd@@QEAA@$$T@Z
 *     ??$?0$00X@?$unique_ptr@VInterfaceProfileKnobCollection@@U?$KFreePool@VInterfaceProfileKnobCollection@@@@@wistd@@QEAA@PEAVInterfaceProfileKnobCollection@@@Z
 */

_QWORD *__fastcall MakeSizedPoolPtr<ExecutionContextCpuKnobCollection>(_QWORD *a1, __int64 a2, SIZE_T a3)
{
  char *Pool2; // rax

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, a3, 'bkDN');
  if ( Pool2 )
  {
    *(_OWORD *)(Pool2 + 72) = 0LL;
    *((_QWORD *)Pool2 + 11) = 0LL;
    *(_OWORD *)(Pool2 + 8) = 0LL;
    *(_QWORD *)Pool2 = &ExecutionContextCpuKnobCollection::`vftable';
    *((_QWORD *)Pool2 + 3) = 0LL;
    *((_QWORD *)Pool2 + 4) = 0LL;
    *((_QWORD *)Pool2 + 5) = 0LL;
    *((_QWORD *)Pool2 + 6) = 0LL;
    *((_QWORD *)Pool2 + 7) = 0LL;
    *((_QWORD *)Pool2 + 8) = 0LL;
    wistd::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>(
      a1,
      (__int64)Pool2);
  }
  else
  {
    wistd::unique_ptr<wchar_t,KFreePool<wchar_t>>::unique_ptr<wchar_t,KFreePool<wchar_t>>(a1, 0LL);
  }
  return a1;
}
