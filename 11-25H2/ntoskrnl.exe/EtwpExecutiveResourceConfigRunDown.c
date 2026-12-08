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
  unsigned int v2; // r8d
  bool v3; // cf
  _SLIST_ENTRY *v4; // rdx
  __int64 result; // rax
  _DWORD v6[4]; // [rsp+30h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v7; // [rsp+40h] [rbp-28h] BYREF

  v7.Reserved = 0;
  v2 = *a1;
  v3 = a2 != 0;
  v4 = (_SLIST_ENTRY *)*((_QWORD *)a1 + 170);
  v6[0] = EtwpExecutiveResourceReleaseSampleRate;
  v6[1] = EtwpExecutiveResourceContentionSampleRate;
  v6[2] = EtwpExecutiveResourceTimeout;
  v7.Ptr = (ULONGLONG)v6;
  v7.Size = 12;
  EtwpLogKernelEvent(&v7, v4, v2, 1u, 3918 - v3, 5249282);
  return result;
}
