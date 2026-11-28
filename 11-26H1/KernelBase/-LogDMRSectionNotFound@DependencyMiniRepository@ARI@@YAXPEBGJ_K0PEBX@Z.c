/*
 * XREFs of ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x1800F4E24
 * Callers:
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x1801262A8 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 * Callees:
 *     ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800F4F38 (-SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMRSectionNotFound(
        ARI::DependencyMiniRepository *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct _EVENT_DATA_DESCRIPTOR *a4,
        const unsigned __int16 *a5)
{
  const unsigned __int16 *v6; // r8
  int v7; // [rsp+20h] [rbp-41h] BYREF
  int UniqueProcess; // [rsp+28h] [rbp-39h] BYREF
  ULONGLONG RegHandle[2]; // [rsp+30h] [rbp-31h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-21h] BYREF
  int *v11; // [rsp+50h] [rbp-11h]
  __int64 v12; // [rsp+58h] [rbp-9h]
  const unsigned __int16 **v13; // [rsp+60h] [rbp-1h]
  __int64 v14; // [rsp+68h] [rbp+7h]
  const unsigned __int16 *v15; // [rsp+70h] [rbp+Fh]
  __int64 v16; // [rsp+78h] [rbp+17h]
  char v17[16]; // [rsp+80h] [rbp+1Fh] BYREF
  int *p_UniqueProcess; // [rsp+90h] [rbp+2Fh]
  __int64 v19; // [rsp+98h] [rbp+37h]
  const unsigned __int16 *v20; // [rsp+D0h] [rbp+6Fh] BYREF

  v20 = a3;
  v7 = 15701;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v10, this, a3);
  v12 = 4LL;
  v11 = &v7;
  v14 = 8LL;
  v13 = &v20;
  v15 = a5;
  v16 = 8LL;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v17, a4, v6);
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  p_UniqueProcess = &UniqueProcess;
  v19 = 4LL;
  RegHandle[0] = 0LL;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, RegHandle) )
  {
    EtwEventWrite(RegHandle[0], &AppModelRuntimeDMRSectionNotFound, 6u, (PEVENT_DATA_DESCRIPTOR)v10);
    EtwEventUnregister(RegHandle[0]);
  }
}
