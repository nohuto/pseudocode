/*
 * XREFs of ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z @ 0x1800F4B1C
 * Callers:
 *     ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x180126228 (-LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 * Callees:
 *     ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800F4F38 (-SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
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
  int v8; // [rsp+28h] [rbp-59h] BYREF
  int UniqueProcess; // [rsp+30h] [rbp-51h] BYREF
  ULONGLONG RegHandle[2]; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v11[16]; // [rsp+48h] [rbp-39h] BYREF
  int *v12; // [rsp+58h] [rbp-29h]
  __int64 v13; // [rsp+60h] [rbp-21h]
  const unsigned __int16 **v14; // [rsp+68h] [rbp-19h]
  __int64 v15; // [rsp+70h] [rbp-11h]
  int *v16; // [rsp+78h] [rbp-9h]
  __int64 v17; // [rsp+80h] [rbp-1h]
  const unsigned __int16 *v18; // [rsp+88h] [rbp+7h]
  __int64 v19; // [rsp+90h] [rbp+Fh]
  char v20[16]; // [rsp+98h] [rbp+17h] BYREF
  int *p_UniqueProcess; // [rsp+A8h] [rbp+27h]
  __int64 v22; // [rsp+B0h] [rbp+2Fh]
  const unsigned __int16 *v23; // [rsp+E8h] [rbp+67h] BYREF
  int v24; // [rsp+F0h] [rbp+6Fh] BYREF

  v24 = a4;
  v23 = a3;
  v6 = a5;
  v8 = 15701;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v11, this, a3);
  v13 = 4LL;
  v12 = &v8;
  v15 = 8LL;
  v14 = &v23;
  v17 = 4LL;
  v16 = &v24;
  v18 = a6;
  v19 = 8LL;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v20, v6, v7);
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  p_UniqueProcess = &UniqueProcess;
  v22 = 4LL;
  RegHandle[0] = 0LL;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, RegHandle) )
  {
    EtwEventWrite(RegHandle[0], &AppModelRuntimeDMRDuplicateSectionFound, 7u, (PEVENT_DATA_DESCRIPTOR)v11);
    EtwEventUnregister(RegHandle[0]);
  }
}
