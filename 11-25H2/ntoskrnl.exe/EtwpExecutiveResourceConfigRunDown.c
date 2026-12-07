/*
 * XREFs of EtwpExecutiveResourceConfigRunDown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

__int64 __fastcall EtwpExecutiveResourceConfigRunDown(int *a1, char a2)
{
  int v2; // r8d
  bool v3; // cf
  __int64 v4; // rdx
  _DWORD v6[4]; // [rsp+30h] [rbp-38h] BYREF
  _DWORD *v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]

  v9 = 0;
  v2 = *a1;
  v3 = a2 != 0;
  v4 = *((_QWORD *)a1 + 170);
  v6[0] = EtwpExecutiveResourceReleaseSampleRate;
  v6[1] = EtwpExecutiveResourceContentionSampleRate;
  v6[2] = EtwpExecutiveResourceTimeout;
  v7 = v6;
  v8 = 12;
  return EtwpLogKernelEvent((unsigned int)&v7, v4, v2, 1, 3918 - v3, 5249282);
}
