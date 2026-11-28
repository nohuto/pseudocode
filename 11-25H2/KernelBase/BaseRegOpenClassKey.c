/*
 * XREFs of BaseRegOpenClassKey @ 0x18004F310
 * Callers:
 *     BaseRegOpenKeyInternal @ 0x18004AFA0 (BaseRegOpenKeyInternal.c)
 *     BaseRegRestoreKeyInternal @ 0x180193EB8 (BaseRegRestoreKeyInternal.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18004FB00 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x1800501A0 (BaseRegGetKeySemantics.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall BaseRegOpenClassKey(
        HANDLE KeyHandle,
        PCUNICODE_STRING Source,
        int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 result; // rax
  unsigned int v11; // ebx
  __int64 v12; // [rsp+40h] [rbp-1E8h] BYREF
  int v13; // [rsp+48h] [rbp-1E0h]
  int v14; // [rsp+4Ch] [rbp-1DCh]
  PVOID P; // [rsp+50h] [rbp-1D8h]
  _BYTE v16[400]; // [rsp+60h] [rbp-1C8h] BYREF

  memset_0(v16, 0, 0x182uLL);
  v14 = 386;
  v13 = 0;
  P = v16;
  v12 = 0LL;
  result = BaseRegGetKeySemantics(KeyHandle, Source);
  if ( (int)result >= 0 )
  {
    v11 = BaseRegOpenClassKeyFromLocation(&v12, KeyHandle, Source, a4, 3, a3, a5, a6);
    if ( (v12 & 0x20) != 0 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    return v11;
  }
  return result;
}
