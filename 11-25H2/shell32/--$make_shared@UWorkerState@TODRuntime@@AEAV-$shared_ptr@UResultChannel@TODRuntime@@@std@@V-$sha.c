/*
 * XREFs of ??$make_shared@UWorkerState@TODRuntime@@AEAV?$shared_ptr@UResultChannel@TODRuntime@@@std@@V?$shared_ptr@VITODConfigurationStore@@@4@@std@@YA?AV?$shared_ptr@UWorkerState@TODRuntime@@@0@AEAV?$shared_ptr@UResultChannel@TODRuntime@@@0@$$QEAV?$shared_ptr@VITODConfigurationStore@@@0@@Z @ 0x18059B3D4
 * Callers:
 *     ??0TODRuntime@@QEAA@V?$shared_ptr@VITODConfigurationStore@@@std@@@Z @ 0x18059B7A8 (--0TODRuntime@@QEAA@V-$shared_ptr@VITODConfigurationStore@@@std@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1801928E0 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0WorkerState@TODRuntime@@QEAA@AEBV?$shared_ptr@UResultChannel@TODRuntime@@@std@@V?$shared_ptr@VITODConfigurationStore@@@3@@Z @ 0x18059B848 (--0WorkerState@TODRuntime@@QEAA@AEBV-$shared_ptr@UResultChannel@TODRuntime@@@std@@V-$shared_ptr@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<TODRuntime::WorkerState,std::shared_ptr<TODRuntime::ResultChannel> &,std::shared_ptr<ITODConfigurationStore>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rbx
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  std::_Ref_count_base *v13; // rcx
  _QWORD v15[6]; // [rsp+28h] [rbp-30h] BYREF

  v6 = operator new(0x60uLL);
  v7 = v6;
  if ( v6 )
  {
    *(_OWORD *)v6 = 0LL;
    v6[2] = 1;
    v6[3] = 1;
    *(_QWORD *)v6 = &std::_Ref_count_obj2<TODRuntime::WorkerState>::`vftable';
    v15[0] = *a3;
    v15[1] = a3[1];
    *a3 = 0LL;
    a3[1] = 0LL;
    TODRuntime::WorkerState::WorkerState(v6 + 4, a2, v15);
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v7 + 4;
  *a1 = v7 + 4;
  a1[1] = v7;
  if ( v7 != (_DWORD *)-16LL )
  {
    v9 = *((_QWORD *)v7 + 3);
    if ( !v9 || !*(_DWORD *)(v9 + 8) )
    {
      if ( v7 )
        _InterlockedIncrement(v7 + 2);
      v10 = (volatile signed __int32 *)a1[1];
      v11 = 0LL;
      v12 = 0LL;
      if ( v10 )
      {
        v11 = v8;
        v12 = a1[1];
        _InterlockedIncrement(v10 + 3);
      }
      *v8 = v11;
      v13 = (std::_Ref_count_base *)v8[1];
      v8[1] = v12;
      if ( v13 )
        std::_Ref_count_base::_Decwref(v13);
      if ( v10 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v10);
    }
  }
  return a1;
}
