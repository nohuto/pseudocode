/*
 * XREFs of ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z @ 0x18011F33C
 * Callers:
 *     ??$make_shared@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@std@@YA?AV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@0@AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@4@@Z @ 0x18011F0F0 (--$make_shared@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@C.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??0condition_variable@std@@QEAA@XZ @ 0x180120068 (--0condition_variable@std@@QEAA@XZ.c)
 */

__int64 __fastcall Concurrency::details::_Task_impl_base::_Task_impl_base(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // r8
  __int64 v7; // r8
  std::condition_variable *v8; // r9
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r8
  std::_Ref_count_base *v13; // rcx
  __int64 v14; // r9
  std::_Ref_count_base *v15; // rcx
  std::_Ref_count_base *v17[5]; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)a1 = &Concurrency::details::_Task_impl_base::`vftable';
  *(_DWORD *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(a1 + 32), 0);
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v17,
    v6);
  v17[2] = *(std::_Ref_count_base **)(v7 + 16);
  std::condition_variable::condition_variable(v8);
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(v9 + 72), 0);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(v10 + 152),
    v17);
  *(_QWORD *)(v11 + 16) = v12;
  v13 = v17[1];
  *(_DWORD *)(v14 + 176) = 0;
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 352) = a1;
  *(_WORD *)(a1 + 360) = 0;
  *(_QWORD *)(a1 + 120) = a2;
  if ( a2 != 2 )
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8));
  v15 = *(std::_Ref_count_base **)(a3 + 8);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  return a1;
}
