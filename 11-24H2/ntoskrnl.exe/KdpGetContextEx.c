/*
 * XREFs of KdpGetContextEx
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KdpGetContext
 *     KdpQuickMoveMemory
 */

__int64 __fastcall KdpGetContextEx(_DWORD *a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned int v3; // esi
  unsigned int v4; // ebp
  unsigned int v7; // r9d
  unsigned int v8; // r10d
  unsigned int v9; // r9d
  int v10; // ecx
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = a1[4];
  v4 = a1[5];
  v12[0] = 56LL;
  v12[1] = a1;
  KdpGetContext((__int64)a1, (__int64)a2, a3);
  a1[6] = 0;
  if ( !a1[2] )
  {
    v7 = *a2;
    v8 = v7;
    if ( v3 < v7 )
    {
      v8 = v3;
    }
    v9 = v7 - v8;
    if ( v4 <= v9 )
    {
      v9 = v4;
    }
    if ( v8 && v9 )
    {
      KdpQuickMoveMemory(*((_QWORD *)a2 + 1), (char *)(*((_QWORD *)a2 + 1) + v8), v9);
    }
    a1[4] = v8;
    a1[5] = *a2;
    a1[6] = v9;
    v10 = *a2;
    if ( v9 == v10 || v9 && v9 + v8 == v10 )
    {
      KdpContextSent = 1;
    }
    *a2 = v9;
  }
  return KdSendPacket(2LL, (__int64)v12, (__int64)a2, (__int64)&KdDebuggerNotPresent + 4);
}
