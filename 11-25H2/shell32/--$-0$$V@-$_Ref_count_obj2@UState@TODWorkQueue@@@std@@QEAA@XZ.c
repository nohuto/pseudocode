/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@UState@TODWorkQueue@@@std@@QEAA@XZ @ 0x18059ADEC
 * Callers:
 *     ??0WorkerState@TODRuntime@@QEAA@AEBV?$shared_ptr@UResultChannel@TODRuntime@@@std@@V?$shared_ptr@VITODConfigurationStore@@@3@@Z @ 0x18059B848 (--0WorkerState@TODRuntime@@QEAA@AEBV-$shared_ptr@UResultChannel@TODRuntime@@@std@@V-$shared_ptr@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008715C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj2<TODWorkQueue::State>::_Ref_count_obj2<TODWorkQueue::State>(__int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<TODWorkQueue::State>::`vftable';
  v2 = (_QWORD *)(a1 + 16);
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 16), 0, 0);
  v2 += 5;
  *v2 = 0LL;
  v2[1] = 0LL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  v2[4] = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
  v3[1] = 0LL;
  *v2 = v3;
  *v3 = v2;
  return a1;
}
