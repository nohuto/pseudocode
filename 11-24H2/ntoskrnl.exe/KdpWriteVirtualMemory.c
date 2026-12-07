/*
 * XREFs of KdpWriteVirtualMemory
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KdpCopyMemoryChunks
 */

__int64 __fastcall KdpWriteVirtualMemory(__int64 a1, unsigned __int16 *a2)
{
  unsigned int v2; // r8d
  _DWORD *v3; // rax
  _BYTE *v4; // rdx
  char *v6; // rcx
  _QWORD v8[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *a2;
  v3 = (_DWORD *)(a1 + 28);
  v4 = (_BYTE *)*((_QWORD *)a2 + 1);
  v6 = *(char **)(a1 + 16);
  v8[0] = 0LL;
  *(_DWORD *)(a1 + 8) = KdpCopyMemoryChunks(v6, v4, v2, 0, 5, v3);
  v8[1] = a1;
  LOWORD(v8[0]) = 56;
  return KdSendPacket(2LL, (__int64)v8, 0LL, (__int64)&KdDebuggerNotPresent + 4);
}
