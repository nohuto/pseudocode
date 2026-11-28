/*
 * XREFs of ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x1800F4A40
 * Callers:
 *     AddPackageDependency2 @ 0x180116450 (AddPackageDependency2.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 *     RemovePackageDependency @ 0x18011EBF0 (RemovePackageDependency.c)
 *     RefreshPackageInfo @ 0x180155040 (RefreshPackageInfo.c)
 * Callees:
 *     ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800F4F38 (-SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
        ARI::DependencyMiniRepository *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *v4; // r8
  int UniqueProcess; // [rsp+20h] [rbp-60h] BYREF
  ULONGLONG RegHandle; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  _BYTE v10[16]; // [rsp+50h] [rbp-30h] BYREF
  int *p_UniqueProcess; // [rsp+60h] [rbp-20h]
  __int64 v12; // [rsp+68h] [rbp-18h]
  int v13; // [rsp+98h] [rbp+18h] BYREF

  v13 = (int)a2;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v7, this, a3);
  v9 = 4LL;
  v8 = &v13;
  ARI::DependencyMiniRepository::SetEventDescriptor(
    (ARI::DependencyMiniRepository *)v10,
    (struct _EVENT_DATA_DESCRIPTOR *)L"UpdateLoaderAlternatePath",
    v4);
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  p_UniqueProcess = &UniqueProcess;
  v12 = 4LL;
  RegHandle = 0LL;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, &AppModelRuntimeDMRRefreshPackageInfoFailed, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
    EtwEventUnregister(RegHandle);
  }
}
