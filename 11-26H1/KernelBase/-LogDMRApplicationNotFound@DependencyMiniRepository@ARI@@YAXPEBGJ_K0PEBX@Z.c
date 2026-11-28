/*
 * XREFs of ?LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x1800F493C
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800080E0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 * Callees:
 *     ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800F4F38 (-SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMRApplicationNotFound(
        ARI::DependencyMiniRepository *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct _EVENT_DATA_DESCRIPTOR *a4,
        const unsigned __int16 *a5)
{
  const unsigned __int16 *v6; // r8
  int UniqueProcess; // [rsp+20h] [rbp-41h] BYREF
  ULONGLONG RegHandle; // [rsp+28h] [rbp-39h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-31h] BYREF
  int *v10; // [rsp+40h] [rbp-21h]
  __int64 v11; // [rsp+48h] [rbp-19h]
  const unsigned __int16 **v12; // [rsp+50h] [rbp-11h]
  __int64 v13; // [rsp+58h] [rbp-9h]
  const unsigned __int16 *v14; // [rsp+60h] [rbp-1h]
  __int64 v15; // [rsp+68h] [rbp+7h]
  char v16[16]; // [rsp+70h] [rbp+Fh] BYREF
  int *p_UniqueProcess; // [rsp+80h] [rbp+1Fh]
  __int64 v18; // [rsp+88h] [rbp+27h]
  int v19; // [rsp+C8h] [rbp+67h] BYREF
  const unsigned __int16 *v20; // [rsp+D0h] [rbp+6Fh] BYREF

  v20 = a3;
  v19 = (int)a2;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v9, this, a3);
  v11 = 4LL;
  v10 = &v19;
  v13 = 8LL;
  v12 = &v20;
  v14 = a5;
  v15 = 8LL;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v16, a4, v6);
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  p_UniqueProcess = &UniqueProcess;
  v18 = 4LL;
  RegHandle = 0LL;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, &AppModelRuntimeDMRApplicationNotFound, 6u, (PEVENT_DATA_DESCRIPTOR)v9);
    EtwEventUnregister(RegHandle);
  }
}
