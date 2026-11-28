/*
 * XREFs of ??0WorkerState@TODRuntime@@QEAA@AEBV?$shared_ptr@UResultChannel@TODRuntime@@@std@@V?$shared_ptr@VITODConfigurationStore@@@3@@Z @ 0x18059B848
 * Callers:
 *     ??$make_shared@UWorkerState@TODRuntime@@AEAV?$shared_ptr@UResultChannel@TODRuntime@@@std@@V?$shared_ptr@VITODConfigurationStore@@@4@@std@@YA?AV?$shared_ptr@UWorkerState@TODRuntime@@@0@AEAV?$shared_ptr@UResultChannel@TODRuntime@@@0@$$QEAV?$shared_ptr@VITODConfigurationStore@@@0@@Z @ 0x18059B3D4 (--$make_shared@UWorkerState@TODRuntime@@AEAV-$shared_ptr@UResultChannel@TODRuntime@@@std@@V-$sha.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180214298 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$$V@?$_Ref_count_obj2@UState@TODWorkQueue@@@std@@QEAA@XZ @ 0x18059ADEC (--$-0$$V@-$_Ref_count_obj2@UState@TODWorkQueue@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall TODRuntime::WorkerState::WorkerState(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v6; // rdi
  LPVOID v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  std::_Ref_count_base *v10; // rcx
  int v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = 0LL;
  a1[1] = 0LL;
  v6 = a1 + 2;
  v7 = operator new(0x60uLL);
  if ( v7 )
    v8 = std::_Ref_count_obj2<TODWorkQueue::State>::_Ref_count_obj2<TODWorkQueue::State>((__int64)v7);
  else
    v8 = 0LL;
  *v6 = v8 + 16;
  v6[1] = v8;
  a1[4] = 0LL;
  a1[5] = 0LL;
  v9 = a2[1];
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  a1[4] = *a2;
  a1[5] = a2[1];
  a1[6] = 0LL;
  a1[7] = 0LL;
  a1[6] = *a3;
  a1[7] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  a1[8] = 0LL;
  a1[9] = 0LL;
  if ( !a1[6] )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x24B,
      (int)"shell\\lib\\timeawarewallpaper\\lib\\timeawarewallpaper.cpp",
      (const char *)0x80070057LL,
      v12);
  v10 = (std::_Ref_count_base *)a3[1];
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  return a1;
}
