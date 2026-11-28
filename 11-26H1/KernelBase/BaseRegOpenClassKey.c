/*
 * XREFs of BaseRegOpenClassKey @ 0x18005ED30
 * Callers:
 *     BaseRegOpenKeyInternal @ 0x18005BFE0 (BaseRegOpenKeyInternal.c)
 *     BaseRegRestoreKeyInternal @ 0x180192B00 (BaseRegRestoreKeyInternal.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18005DB10 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x18005E1C0 (BaseRegGetKeySemantics.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BaseRegOpenClassKey(
        HANDLE KeyHandle,
        PCUNICODE_STRING Source,
        char a3,
        int a4,
        HANDLE *a5,
        void *a6)
{
  __int64 result; // rax
  unsigned int v11; // ebx
  int v12; // [rsp+40h] [rbp-1E8h] BYREF
  __int64 v13; // [rsp+44h] [rbp-1E4h]
  int v14; // [rsp+4Ch] [rbp-1DCh]
  PVOID P; // [rsp+50h] [rbp-1D8h]
  _BYTE v16[400]; // [rsp+60h] [rbp-1C8h] BYREF

  memset_0(v16, 0, 0x182uLL);
  v14 = 386;
  v13 = 0LL;
  v12 = 0;
  P = v16;
  result = BaseRegGetKeySemantics(KeyHandle, Source, &v12);
  if ( (int)result >= 0 )
  {
    v11 = BaseRegOpenClassKeyFromLocation((__int64)&v12, KeyHandle, (__int64)Source, a4, 3, a3, a5, a6);
    if ( (v12 & 0x20) != 0 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    return v11;
  }
  return result;
}
