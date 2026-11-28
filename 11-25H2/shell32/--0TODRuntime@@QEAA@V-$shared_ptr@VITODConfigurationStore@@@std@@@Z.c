/*
 * XREFs of ??0TODRuntime@@QEAA@V?$shared_ptr@VITODConfigurationStore@@@std@@@Z @ 0x18059B7A8
 * Callers:
 *     ??$?0$$V@?$_Ref_count_obj2@VTODRuntime@@@std@@QEAA@XZ @ 0x180507D74 (--$-0$$V@-$_Ref_count_obj2@VTODRuntime@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0$$V@?$_Ref_count_obj2@UResultChannel@TODRuntime@@@std@@QEAA@XZ @ 0x18059AD88 (--$-0$$V@-$_Ref_count_obj2@UResultChannel@TODRuntime@@@std@@QEAA@XZ.c)
 *     ??$make_shared@UWorkerState@TODRuntime@@AEAV?$shared_ptr@UResultChannel@TODRuntime@@@std@@V?$shared_ptr@VITODConfigurationStore@@@4@@std@@YA?AV?$shared_ptr@UWorkerState@TODRuntime@@@0@AEAV?$shared_ptr@UResultChannel@TODRuntime@@@0@$$QEAV?$shared_ptr@VITODConfigurationStore@@@0@@Z @ 0x18059B3D4 (--$make_shared@UWorkerState@TODRuntime@@AEAV-$shared_ptr@UResultChannel@TODRuntime@@@std@@V-$sha.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TODRuntime::TODRuntime(__int64 a1, _QWORD *a2)
{
  LPVOID v4; // rax
  __int64 v5; // rcx
  std::_Ref_count_base *v6; // rcx

  v4 = operator new(0xA8uLL);
  if ( v4 )
    v5 = std::_Ref_count_obj2<TODRuntime::ResultChannel>::_Ref_count_obj2<TODRuntime::ResultChannel>((__int64)v4);
  else
    v5 = 0LL;
  *(_QWORD *)a1 = v5 + 16;
  *(_QWORD *)(a1 + 8) = v5;
  std::make_shared<TODRuntime::WorkerState,std::shared_ptr<TODRuntime::ResultChannel> &,std::shared_ptr<ITODConfigurationStore>>(
    (_QWORD *)(a1 + 16),
    a1,
    a2);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_WORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_OWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 7LL;
  *(_WORD *)(a1 + 64) = 0;
  v6 = (std::_Ref_count_base *)a2[1];
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return a1;
}
