/*
 * XREFs of EtwpSpinLockConfigRunDown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

__int64 __fastcall EtwpSpinLockConfigRunDown(int *a1, char a2)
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
  v6[0] = EtwpSpinLockSpinThreshold;
  v6[2] = EtwpSpinLockAcquireSampleRate;
  v6[1] = EtwpSpinLockContentionSampleRate;
  v6[3] = EtwpSpinLockHoldThreshold;
  v7 = v6;
  v8 = 16;
  return EtwpLogKernelEvent((unsigned int)&v7, v4, v2, 1, 3916 - v3, 6297859);
}
