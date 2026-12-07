/*
 * XREFs of VslInitializeSecureKernelCfg
 * Callers:
 *     MiInitializeKernelCfg
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     qsort
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslInitializeSecureKernelCfg(__int64 a1, __int64 a2)
{
  _BYTE v5[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v6; // [rsp+28h] [rbp-80h]
  __int64 v7; // [rsp+30h] [rbp-78h]
  _QWORD Base[11]; // [rsp+38h] [rbp-70h] BYREF

  memset_0(v5, 0, 0x68uLL);
  Base[0] = qword_140E38D38;
  Base[1] = qword_140E38D40;
  Base[2] = qword_140E38CF8;
  Base[3] = qword_140E38D00;
  v6 = a1;
  v7 = a2;
  qsort(Base, 2uLL, 0x10uLL, HalpChannelAscendingSort);
  return VslpEnterIumSecureMode(2u, 215, 0, (__int64)v5);
}
