/*
 * XREFs of ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z @ 0x1800F3AD8
 * Callers:
 *     ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x180122A24 (-LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 * Callees:
 *     ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800F4094 (-SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
        ARI::DependencyMiniRepository *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        struct _EVENT_DATA_DESCRIPTOR *a5,
        const unsigned __int16 *a6)
{
  struct _EVENT_DATA_DESCRIPTOR *v6; // rbx
  const unsigned __int16 *v7; // r8
  int UniqueProcess; // ecx
  int v9; // [rsp+28h] [rbp-59h] BYREF
  int v10; // [rsp+30h] [rbp-51h] BYREF
  ULONGLONG RegHandle[2]; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v12[16]; // [rsp+48h] [rbp-39h] BYREF
  int *v13; // [rsp+58h] [rbp-29h]
  int v14; // [rsp+60h] [rbp-21h]
  int v15; // [rsp+64h] [rbp-1Dh]
  const unsigned __int16 **v16; // [rsp+68h] [rbp-19h]
  int v17; // [rsp+70h] [rbp-11h]
  int v18; // [rsp+74h] [rbp-Dh]
  int *v19; // [rsp+78h] [rbp-9h]
  int v20; // [rsp+80h] [rbp-1h]
  int v21; // [rsp+84h] [rbp+3h]
  const unsigned __int16 *v22; // [rsp+88h] [rbp+7h]
  int v23; // [rsp+90h] [rbp+Fh]
  int v24; // [rsp+94h] [rbp+13h]
  char v25[16]; // [rsp+98h] [rbp+17h] BYREF
  int *v26; // [rsp+A8h] [rbp+27h]
  int v27; // [rsp+B0h] [rbp+2Fh]
  int v28; // [rsp+B4h] [rbp+33h]
  const unsigned __int16 *v29; // [rsp+E8h] [rbp+67h] BYREF
  int v30; // [rsp+F0h] [rbp+6Fh] BYREF

  v30 = a4;
  v29 = a3;
  v6 = a5;
  v9 = 15701;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v12, this, a3);
  v15 = 0;
  v18 = 0;
  v21 = 0;
  v24 = 0;
  v13 = &v9;
  v16 = &v29;
  v19 = &v30;
  v17 = 8;
  v23 = 8;
  v22 = a6;
  v14 = 4;
  v20 = 4;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v25, v6, v7);
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  v28 = 0;
  RegHandle[0] = 0LL;
  v10 = UniqueProcess;
  v26 = &v10;
  v27 = 4;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, RegHandle) )
  {
    EtwEventWrite(RegHandle[0], &AppModelRuntimeDMRDuplicateSectionFound, 7u, (PEVENT_DATA_DESCRIPTOR)v12);
    EtwEventUnregister(RegHandle[0]);
  }
}
