/*
 * XREFs of MiFlushWaitForReadInProgress
 * Callers:
 *     MiFlushSection
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiInitializePageFaultPacket
 *     MiObtainProtoReference
 *     MiWaitForCollidedFaultComplete
 */

__int64 __fastcall MiFlushWaitForReadInProgress(__int64 a1, ULONG_PTR a2, unsigned __int8 a3)
{
  char v6; // r9
  int v8[4]; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v9[20]; // [rsp+40h] [rbp-C8h] BYREF

  memset_0(v9, 0, 0x98uLL);
  v8[0] = 1;
  MiInitializePageFaultPacket(0LL, 0LL, 0, 0LL, 0LL, (__int64)v9);
  MiObtainProtoReference(a2, v6 + 1);
  return MiWaitForCollidedFaultComplete(v9, a1, a2, a3, v8);
}
