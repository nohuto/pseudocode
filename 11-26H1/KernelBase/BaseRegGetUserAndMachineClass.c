/*
 * XREFs of BaseRegGetUserAndMachineClass @ 0x18005E640
 * Callers:
 *     ValStateInitialize @ 0x18006A300 (ValStateInitialize.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x18006E2E0 (BaseRegQueryInfoKeyOldInternal.c)
 *     BaseRegSetValueInternal @ 0x18006F5B0 (BaseRegSetValueInternal.c)
 *     BaseRegNotifyClassKey @ 0x1800BFE60 (BaseRegNotifyClassKey.c)
 *     RegGetKeySecurity @ 0x1800E0050 (RegGetKeySecurity.c)
 *     RegDeleteValueW @ 0x1800E2AB0 (RegDeleteValueW.c)
 *     BaseRegDeleteValueInternal @ 0x1800E48F4 (BaseRegDeleteValueInternal.c)
 *     BaseRegQueryMultipleClassKeyValues @ 0x180192F3C (BaseRegQueryMultipleClassKeyValues.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18005DB10 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x18005E1C0 (BaseRegGetKeySemantics.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BaseRegGetUserAndMachineClass(__int128 *a1, void *a2, int a3, HANDLE *a4, HANDLE *a5)
{
  HANDLE *v5; // r14
  __int64 result; // rax
  __int128 *v11; // rcx
  char v12; // al
  __int128 v13; // [rsp+40h] [rbp-208h] BYREF
  PVOID P; // [rsp+50h] [rbp-1F8h]
  UNICODE_STRING Source; // [rsp+58h] [rbp-1F0h] BYREF
  _BYTE v16[400]; // [rsp+70h] [rbp-1D8h] BYREF

  v5 = a5;
  P = 0LL;
  v13 = 0LL;
  Source = 0LL;
  memset_0(v16, 0, 0x18AuLL);
  *a4 = 0LL;
  *a5 = 0LL;
  if ( a1 )
  {
    v11 = a1;
  }
  else
  {
    HIDWORD(v13) = 394;
    P = v16;
    LODWORD(v13) = 0;
    result = BaseRegGetKeySemantics(a2, &Source, (int *)&v13);
    if ( (int)result < 0 )
      return result;
    v11 = &v13;
  }
  if ( (*(_BYTE *)v11 & 2) != 0 )
  {
    *a4 = a2;
    v12 = 2;
  }
  else
  {
    *a5 = a2;
    v12 = 1;
    v5 = a4;
  }
  BaseRegOpenClassKeyFromLocation((__int64)v11, a2, (__int64)&Source, a3 & 0x1000300 | 0x2000000, v12, 0, v5, 0LL);
  if ( !a1 && (v13 & 0x20) != 0 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return 0LL;
}
