/*
 * XREFs of ?LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z @ 0x1800F483C
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800080E0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 * Callees:
 *     ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800F4F38 (-SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMRGetApplicationIdentityFailed(
        ARI::DependencyMiniRepository *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  int UniqueProcess; // [rsp+28h] [rbp-19h] BYREF
  ULONGLONG RegHandle; // [rsp+30h] [rbp-11h] BYREF
  _BYTE v7[16]; // [rsp+38h] [rbp-9h] BYREF
  int *v8; // [rsp+48h] [rbp+7h]
  __int64 v9; // [rsp+50h] [rbp+Fh]
  const unsigned __int16 **v10; // [rsp+58h] [rbp+17h]
  __int64 v11; // [rsp+60h] [rbp+1Fh]
  __int64 v12; // [rsp+68h] [rbp+27h]
  __int64 v13; // [rsp+70h] [rbp+2Fh]
  int *p_UniqueProcess; // [rsp+78h] [rbp+37h]
  __int64 v15; // [rsp+80h] [rbp+3Fh]
  int v16; // [rsp+B0h] [rbp+6Fh] BYREF
  const unsigned __int16 *v17; // [rsp+B8h] [rbp+77h] BYREF

  v17 = a3;
  v16 = (int)a2;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v7, this, a3);
  v9 = 4LL;
  v8 = &v16;
  v11 = 8LL;
  v10 = &v17;
  v12 = a4;
  v13 = 8LL;
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  p_UniqueProcess = &UniqueProcess;
  v15 = 4LL;
  RegHandle = 0LL;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, &AppModelRuntimeDMRGetApplicationIdentityFailed, 5u, (PEVENT_DATA_DESCRIPTOR)v7);
    EtwEventUnregister(RegHandle);
  }
}
