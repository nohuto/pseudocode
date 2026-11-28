/*
 * XREFs of ?LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x1800F38EC
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800228B0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 * Callees:
 *     ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800F4094 (-SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMRApplicationNotFound(
        ARI::DependencyMiniRepository *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct _EVENT_DATA_DESCRIPTOR *a4,
        const unsigned __int16 *a5)
{
  const unsigned __int16 *v6; // r8
  int UniqueProcess; // ecx
  int v8; // [rsp+20h] [rbp-41h] BYREF
  ULONGLONG RegHandle; // [rsp+28h] [rbp-39h] BYREF
  _BYTE v10[16]; // [rsp+30h] [rbp-31h] BYREF
  int *v11; // [rsp+40h] [rbp-21h]
  int v12; // [rsp+48h] [rbp-19h]
  int v13; // [rsp+4Ch] [rbp-15h]
  const unsigned __int16 **v14; // [rsp+50h] [rbp-11h]
  int v15; // [rsp+58h] [rbp-9h]
  int v16; // [rsp+5Ch] [rbp-5h]
  const unsigned __int16 *v17; // [rsp+60h] [rbp-1h]
  int v18; // [rsp+68h] [rbp+7h]
  int v19; // [rsp+6Ch] [rbp+Bh]
  char v20[16]; // [rsp+70h] [rbp+Fh] BYREF
  int *v21; // [rsp+80h] [rbp+1Fh]
  int v22; // [rsp+88h] [rbp+27h]
  int v23; // [rsp+8Ch] [rbp+2Bh]
  int v24; // [rsp+C8h] [rbp+67h] BYREF
  const unsigned __int16 *v25; // [rsp+D0h] [rbp+6Fh] BYREF

  v25 = a3;
  v24 = (int)a2;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v10, this, a3);
  v13 = 0;
  v16 = 0;
  v19 = 0;
  v11 = &v24;
  v14 = &v25;
  v15 = 8;
  v18 = 8;
  v17 = a5;
  v12 = 4;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v20, a4, v6);
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  v23 = 0;
  RegHandle = 0LL;
  v8 = UniqueProcess;
  v21 = &v8;
  v22 = 4;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, &AppModelRuntimeDMRApplicationNotFound, 6u, (PEVENT_DATA_DESCRIPTOR)v10);
    EtwEventUnregister(RegHandle);
  }
}
