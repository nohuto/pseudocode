/*
 * XREFs of CmpLogNotificationRegister
 * Callers:
 *     CmpNotifyChangeKey
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall CmpLogNotificationRegister(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-30h] BYREF
  char v6; // [rsp+40h] [rbp-20h]
  char v7; // [rsp+41h] [rbp-1Fh]
  char v8; // [rsp+42h] [rbp-1Eh]
  int v9; // [rsp+43h] [rbp-1Dh]
  char v10; // [rsp+47h] [rbp-19h]
  _QWORD v11[2]; // [rsp+48h] [rbp-18h] BYREF

  v8 = a5;
  v5[0] = a1;
  v5[1] = a2;
  v6 = a3;
  v7 = a4;
  v9 = 0;
  v10 = 0;
  v11[0] = v5;
  v11[1] = 19LL;
  EtwTraceKernelEvent((char *)v11, 1u, 0x42000000u, 2352, 6297858);
}
