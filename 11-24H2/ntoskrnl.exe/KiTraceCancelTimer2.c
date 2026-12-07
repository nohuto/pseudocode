/*
 * XREFs of KiTraceCancelTimer2
 * Callers:
 *     KeCancelTimer2
 *     KeDisableTimer2
 *     KiTraceSetTimer2
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall KiTraceCancelTimer2(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 *v4; // [rsp+38h] [rbp-20h] BYREF
  int v5; // [rsp+40h] [rbp-18h]
  int v6; // [rsp+44h] [rbp-14h]

  v4 = &v3;
  v6 = 0;
  v3 = 0x7E35C6C7F3DD7277LL * (KiWaitNever ^ __ROR8__(a2 ^ _byteswap_uint64(KiWaitAlways ^ a1), KiWaitNever));
  v5 = 8;
  return EtwTraceKernelEvent((unsigned int)&v4, 1, 1073872896, 3946, 1538);
}
