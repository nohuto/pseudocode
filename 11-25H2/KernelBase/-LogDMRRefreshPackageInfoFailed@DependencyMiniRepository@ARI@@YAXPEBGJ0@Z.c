/*
 * XREFs of ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x1800F39F8
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011A020 (AddDependencyToProcessPackageGraph.c)
 *     AddPackageDependency2 @ 0x18011AE80 (AddPackageDependency2.c)
 *     RemovePackageDependency @ 0x18011B570 (RemovePackageDependency.c)
 *     RefreshPackageInfo @ 0x18014C7A0 (RefreshPackageInfo.c)
 * Callees:
 *     ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800F4094 (-SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
        ARI::DependencyMiniRepository *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *v4; // r8
  int UniqueProcess; // ecx
  int v6; // [rsp+20h] [rbp-60h] BYREF
  ULONGLONG RegHandle; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v8[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v9; // [rsp+40h] [rbp-40h]
  int v10; // [rsp+48h] [rbp-38h]
  int v11; // [rsp+4Ch] [rbp-34h]
  _BYTE v12[16]; // [rsp+50h] [rbp-30h] BYREF
  int *v13; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+68h] [rbp-18h]
  int v15; // [rsp+6Ch] [rbp-14h]
  int v16; // [rsp+98h] [rbp+18h] BYREF

  v16 = (int)a2;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v8, this, a3);
  v11 = 0;
  v9 = &v16;
  v10 = 4;
  ARI::DependencyMiniRepository::SetEventDescriptor(
    (ARI::DependencyMiniRepository *)v12,
    (struct _EVENT_DATA_DESCRIPTOR *)L"UpdateLoaderAlternatePath",
    v4);
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  v15 = 0;
  RegHandle = 0LL;
  v6 = UniqueProcess;
  v13 = &v6;
  v14 = 4;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, &AppModelRuntimeDMRRefreshPackageInfoFailed, 4u, (PEVENT_DATA_DESCRIPTOR)v8);
    EtwEventUnregister(RegHandle);
  }
}
