/*
 * XREFs of KdpPromptString
 * Callers:
 *     KdpPrompt
 * Callees:
 *     __security_check_cookie
 *     KdpCopyMemoryChunks
 */

char __fastcall KdpPromptString(unsigned __int16 *a1, __int64 a2)
{
  unsigned int v2; // r8d
  char *v3; // rcx
  int v5; // eax
  unsigned int v6; // r8d
  __int64 v8; // [rsp+30h] [rbp-40h] BYREF
  __int128 v9; // [rsp+38h] [rbp-38h] BYREF
  __int128 v10; // [rsp+48h] [rbp-28h] BYREF
  int v11; // [rsp+58h] [rbp-18h] BYREF
  __int16 v12; // [rsp+5Ch] [rbp-14h]
  __int16 Number; // [rsp+5Eh] [rbp-12h]
  int v14; // [rsp+60h] [rbp-10h]
  int v15; // [rsp+64h] [rbp-Ch]

  v2 = *a1;
  v3 = (char *)*((_QWORD *)a1 + 1);
  LODWORD(v8) = 0;
  v9 = 0LL;
  v10 = 0LL;
  KdpCopyMemoryChunks(v3, KdpMessageBuffer, v2, 0, 4, &v8);
  if ( (unsigned __int64)(unsigned int)v8 + 16 > (unsigned int)KdTransportMaxPacketSize )
  {
    LODWORD(v8) = KdTransportMaxPacketSize - 16;
  }
  v12 = KeProcessorLevel;
  v11 = 12849;
  Number = KeGetPcr()->Prcb.Number;
  v15 = *(unsigned __int16 *)(a2 + 2);
  v14 = v8;
  LOWORD(v9) = v8;
  *((_QWORD *)&v10 + 1) = &v11;
  LOWORD(v10) = 16;
  *((_QWORD *)&v9 + 1) = KdpMessageBuffer;
  KdSendPacket(3LL, (__int64)&v10, (__int64)&v9, (__int64)&KdDebuggerNotPresent + 4);
  WORD1(v10) = 16;
  WORD1(v9) = 12288;
  do
  {
    v5 = KdReceivePacket(3LL, (__int64)&v10, (__int64)&v9, (__int64)&v8, (__int64)&KdDebuggerNotPresent + 4);
    if ( v5 == 2 )
    {
      return 1;
    }
  }
  while ( v5 );
  v6 = v8;
  if ( (unsigned int)v8 > *(unsigned __int16 *)(a2 + 2) )
  {
    v6 = *(unsigned __int16 *)(a2 + 2);
    LODWORD(v8) = v6;
  }
  KdpCopyMemoryChunks(*(char **)(a2 + 8), KdpMessageBuffer, v6, 0, 5, &v8);
  *(_WORD *)a2 = v8;
  return 0;
}
