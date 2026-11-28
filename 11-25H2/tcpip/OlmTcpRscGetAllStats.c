/*
 * XREFs of OlmTcpRscGetAllStats @ 0x1400F4C94
 * Callers:
 *     TcpGetAllRscStatsParameters @ 0x1400F4C30 (TcpGetAllRscStatsParameters.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x14006884C (InetQueryInterfacePropertyAf.c)
 *     OlmFindAndReferenceInterfaceByLuid @ 0x14007FD40 (OlmFindAndReferenceInterfaceByLuid.c)
 *     RhAppendHistory @ 0x140081340 (RhAppendHistory.c)
 *     InetFindAndReferenceAf @ 0x14008A9B0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall OlmTcpRscGetAllStats(void *Source2, bool *a2)
{
  int v4; // r15d
  __int64 MaximumProcessorCount; // r12
  __int64 v6; // rbx
  _QWORD *v8; // rsi
  _QWORD *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdi
  int v16; // [rsp+40h] [rbp-40h] BYREF
  __int128 v17; // [rsp+48h] [rbp-38h] BYREF
  __int128 v18; // [rsp+58h] [rbp-28h]
  __int64 v19; // [rsp+68h] [rbp-18h]

  v16 = 40;
  v19 = 0LL;
  v17 = 0LL;
  v4 = 0;
  v18 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v6 = OlmFindAndReferenceInterfaceByLuid(Source2);
  if ( !v6 )
    return 3221226021LL;
  memset(a2, 0, 0x40uLL);
  *a2 = *(_BYTE *)(v6 + 172) != 0;
  a2[1] = *(_BYTE *)(v6 + 173) != 0;
  a2[2] = (*(_DWORD *)(v6 + 176) & 0x40) != 0;
  a2[3] = (*(_DWORD *)(v6 + 176) & 0x80) != 0;
  *((_DWORD *)a2 + 6) = *(_DWORD *)(v6 + 112);
  *((_DWORD *)a2 + 7) = *(_DWORD *)(v6 + 116);
  *((_DWORD *)a2 + 1) = *(_DWORD *)(v6 + 108);
  v8 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v9 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  if ( (_DWORD)MaximumProcessorCount )
  {
    v10 = 0LL;
    v11 = MaximumProcessorCount;
    do
    {
      if ( v8 )
      {
        *((_QWORD *)a2 + 1) += *(_QWORD *)(v10 + v8[16] + 24);
        *((_QWORD *)a2 + 2) += *(_QWORD *)(v10 + v8[16] + 32);
      }
      if ( v9 )
      {
        *((_QWORD *)a2 + 1) += *(_QWORD *)(v10 + v9[16] + 24);
        *((_QWORD *)a2 + 2) += *(_QWORD *)(v10 + v9[16] + 32);
      }
      v10 += 192LL;
      --v11;
    }
    while ( v11 );
  }
  if ( v8 )
    InetDereferenceAf(v8);
  if ( v9 )
    InetDereferenceAf(v9);
  v12 = *(_DWORD *)(v6 + 176);
  if ( (v12 & 1) != 0 && *(_BYTE *)(v6 + 172) && (v12 & 0x40) != 0 )
  {
    v13 = *(_QWORD *)(v6 + 32);
    v14 = *(_QWORD *)(v6 + 40);
  }
  else
  {
    if ( (v12 & 2) == 0 || !*(_BYTE *)(v6 + 173) || (v12 & 0x80u) == 0 )
      goto LABEL_23;
    v13 = *(_QWORD *)(v6 + 56);
    v14 = *(_QWORD *)(v6 + 64);
  }
  v4 = InetQueryInterfacePropertyAf(v13, v14, 0, 7, 131613, (int *)&v17, &v16);
  if ( v4 >= 0 )
  {
LABEL_23:
    *((_QWORD *)a2 + 4) = *((_QWORD *)&v17 + 1);
    *(_OWORD *)(a2 + 40) = v18;
    *((_QWORD *)a2 + 7) = v19;
  }
  v15 = _InterlockedDecrement64((volatile signed __int64 *)(v6 + 184));
  if ( v15 < 0 )
    KeBugCheck(0x1Cu);
  if ( OlmInterfaceHistory )
    RhAppendHistory((unsigned int *)OlmInterfaceHistory, v15, v6);
  if ( !v15 )
    ExFreePoolWithTag((PVOID)v6, 0);
  return (unsigned int)v4;
}
