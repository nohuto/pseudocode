/*
 * XREFs of ?TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18030526C
 * Callers:
 *     ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180304914 (--1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180304E40 (-Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x180030F70 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleTenant::TearDownSystems(Microsoft::Diagnostics::SevilleTenant *this)
{
  __int64 v2; // rcx
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rdx

  (*(void (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *))(*(_QWORD *)this + 64LL))(this);
  *((_BYTE *)this + 88) = 0;
  v3 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( v3 )
    std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v2, v3);
}
