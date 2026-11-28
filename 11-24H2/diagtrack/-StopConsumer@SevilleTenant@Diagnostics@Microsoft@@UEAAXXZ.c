/*
 * XREFs of ?StopConsumer@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802E6E70
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B868C (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x1800C9C28 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleTenant::StopConsumer(Microsoft::Diagnostics::SevilleTenant *this)
{
  __int64 v2; // rcx
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rdx
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  std::_Mutex_base::lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 80));
  *((_BYTE *)this + 112) = 1;
  _Mtx_unlock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 80));
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v4,
    (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 568));
  v2 = *((_QWORD *)this + 75);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 76), 0xFFFFFFFF);
  }
  v3 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 75);
  *((_QWORD *)this + 75) = 0LL;
  if ( v3 )
    std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v2, v3);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v4);
  Microsoft::Diagnostics::HeartBeat::ResetEtwSessionInfo((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 120));
}
