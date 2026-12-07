/*
 * XREFs of KdpRestoreBreakPointEx
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     __security_check_cookie
 *     KdpCopyMemoryChunks
 *     KdpDeleteBreakpoint
 */

__int64 __fastcall KdpRestoreBreakPointEx(__int64 a1, char **a2)
{
  unsigned int v2; // r8d
  unsigned int v5; // edx
  int *v6; // rsi
  unsigned int v7; // edi
  __int64 v9; // [rsp+30h] [rbp-C8h] BYREF
  _QWORD v10[3]; // [rsp+38h] [rbp-C0h] BYREF
  _BYTE v11[128]; // [rsp+50h] [rbp-A8h] BYREF

  v2 = *(_DWORD *)(a1 + 16);
  LODWORD(v9) = 0;
  v10[0] = 56LL;
  v10[1] = a1;
  if ( *(unsigned __int16 *)a2 == 4LL * v2
    && (KdpCopyMemoryChunks(a2[1], v11, 4 * v2, 0, 4, &v9), v5 = *(_DWORD *)(a1 + 16), (unsigned int)v9 == 4LL * v5) )
  {
    *(_DWORD *)(a1 + 8) = 0;
    v6 = (int *)v11;
    v7 = 0;
    if ( v5 )
    {
      do
      {
        if ( !KdpDeleteBreakpoint(*v6) )
        {
          *(_DWORD *)(a1 + 8) = -1073741823;
        }
        ++v7;
        ++v6;
      }
      while ( v7 < *(_DWORD *)(a1 + 16) );
    }
  }
  else
  {
    *(_DWORD *)(a1 + 8) = -1073741823;
  }
  return KdSendPacket(2LL, (__int64)v10, (__int64)a2, (__int64)&KdDebuggerNotPresent + 4);
}
