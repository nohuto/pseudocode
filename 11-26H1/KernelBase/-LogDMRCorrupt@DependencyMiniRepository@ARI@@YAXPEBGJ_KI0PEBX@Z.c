/*
 * XREFs of ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z @ 0x1800F4D0C
 * Callers:
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x180006AC4 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 * Callees:
 *     ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800F4F38 (-SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMRCorrupt(
        ARI::DependencyMiniRepository *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        struct _EVENT_DATA_DESCRIPTOR *a5,
        const unsigned __int16 *a6)
{
  struct _EVENT_DATA_DESCRIPTOR *v6; // rbx
  const unsigned __int16 *v7; // r8
  int UniqueProcess; // [rsp+28h] [rbp-59h] BYREF
  ULONGLONG RegHandle; // [rsp+30h] [rbp-51h] BYREF
  _BYTE v10[16]; // [rsp+38h] [rbp-49h] BYREF
  int *v11; // [rsp+48h] [rbp-39h]
  __int64 v12; // [rsp+50h] [rbp-31h]
  const unsigned __int16 **v13; // [rsp+58h] [rbp-29h]
  __int64 v14; // [rsp+60h] [rbp-21h]
  int *v15; // [rsp+68h] [rbp-19h]
  __int64 v16; // [rsp+70h] [rbp-11h]
  const unsigned __int16 *v17; // [rsp+78h] [rbp-9h]
  __int64 v18; // [rsp+80h] [rbp-1h]
  char v19[16]; // [rsp+88h] [rbp+7h] BYREF
  int *p_UniqueProcess; // [rsp+98h] [rbp+17h]
  __int64 v21; // [rsp+A0h] [rbp+1Fh]
  int v22; // [rsp+E0h] [rbp+5Fh] BYREF
  const unsigned __int16 *v23; // [rsp+E8h] [rbp+67h] BYREF
  int v24; // [rsp+F0h] [rbp+6Fh] BYREF

  v24 = a4;
  v23 = a3;
  v22 = (int)a2;
  v6 = a5;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v10, this, a3);
  v12 = 4LL;
  v11 = &v22;
  v14 = 8LL;
  v13 = &v23;
  v16 = 4LL;
  v15 = &v24;
  v17 = a6;
  v18 = 8LL;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v19, v6, v7);
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  p_UniqueProcess = &UniqueProcess;
  v21 = 4LL;
  RegHandle = 0LL;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, &AppModelRuntimeDMRCorrupt, 7u, (PEVENT_DATA_DESCRIPTOR)v10);
    EtwEventUnregister(RegHandle);
  }
}
