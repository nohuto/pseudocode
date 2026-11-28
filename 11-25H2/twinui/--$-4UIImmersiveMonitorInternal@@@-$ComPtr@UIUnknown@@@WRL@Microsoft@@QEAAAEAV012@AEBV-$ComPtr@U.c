/*
 * XREFs of ??$?4UIImmersiveMonitorInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIImmersiveMonitorInternal@@@12@@Z @ 0x1800ADCB4
 * Callers:
 *     ?QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z @ 0x180272E70 (-QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx

  v3 = *a2;
  if ( *a2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 8LL))(*a2);
  v4 = *a1;
  *a1 = v3;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return a1;
}
