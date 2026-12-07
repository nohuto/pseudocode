/*
 * XREFs of KdpWriteBreakPointEx
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     __security_check_cookie
 *     KdpAddBreakpoint
 *     KdpCopyMemoryChunks
 *     KdpDeleteBreakpoint
 */

__int64 __fastcall KdpWriteBreakPointEx(_DWORD *a1, char **a2)
{
  __int64 v2; // rsi
  __int64 v5; // rdi
  __int64 v6; // r15
  unsigned int v7; // r12d
  int *v8; // rdi
  _DWORD *v9; // rdi
  unsigned __int64 v10; // rcx
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-E0h]
  __int64 v14; // [rsp+28h] [rbp-D8h]
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v16[3]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v17[8]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v18[504]; // [rsp+58h] [rbp-A8h] BYREF

  LODWORD(v15) = 0;
  v2 = (unsigned int)a1[4];
  v16[0] = 56LL;
  v16[1] = a1;
  if ( (unsigned int)v2 > 0x20 || (v5 = 16LL * (unsigned int)v2, v6 = (unsigned int)v2, *(unsigned __int16 *)a2 != v5) )
  {
    a1[2] = -1073741823;
    goto LABEL_19;
  }
  v7 = 16 * v2;
  KdpCopyMemoryChunks(a2[1], v17, 16 * v2, 0, 4, &v15);
  if ( (unsigned int)v15 != v5 )
  {
    a1[2] = -1073741823;
LABEL_19:
    KdSendPacket(2LL, (__int64)v16, (__int64)a2, (__int64)&KdDebuggerNotPresent + 4);
    return (unsigned int)a1[2];
  }
  a1[2] = 0;
  if ( (_DWORD)v2 )
  {
    v8 = (int *)v18;
    do
    {
      if ( *v8 )
      {
        if ( !KdpDeleteBreakpoint(*v8) )
        {
          a1[2] = -1073741823;
        }
        *v8 = 0;
      }
      v8 += 4;
      --v2;
    }
    while ( v2 );
    v9 = v18;
    do
    {
      v10 = *((_QWORD *)v9 - 1);
      if ( v10 )
      {
        v11 = KdpAddBreakpoint(v10, 204LL, 1u, 0, v13, v14);
        *v9 = v11;
        if ( !v11 )
        {
          a1[2] = -1073741823;
        }
      }
      v9 += 4;
      --v6;
    }
    while ( v6 );
  }
  KdpCopyMemoryChunks(a2[1], v17, v7, 0, 5, &v15);
  KdSendPacket(2LL, (__int64)v16, (__int64)a2, (__int64)&KdDebuggerNotPresent + 4);
  return (unsigned int)a1[5];
}
