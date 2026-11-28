/*
 * XREFs of TcpMppEvaluateFootprint @ 0x14015327C
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1400B64B0 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppCheckNewEpisode @ 0x1400EDD40 (TcpMppCheckNewEpisode.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x14008A9B0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     WPP_SF_DDIIII @ 0x1401545F0 (WPP_SF_DDIIII.c)
 */

bool TcpMppEvaluateFootprint()
{
  __int64 v0; // r15
  __int64 v1; // r12
  __int64 v2; // r14
  _QWORD *v3; // rbp
  _QWORD *v4; // rdi
  ULONG ActiveProcessorCount; // eax
  __int64 v6; // rdx
  char v7; // si
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // r8
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rtt
  unsigned int v19; // edi
  signed __int32 v20; // eax
  unsigned __int64 v21; // rbx

  v0 = 0LL;
  v1 = 0LL;
  v2 = 0LL;
  v3 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v4 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v6 = ActiveProcessorCount;
  v7 = 1;
  if ( v3 && ActiveProcessorCount )
  {
    v8 = 0LL;
    v9 = ActiveProcessorCount;
    do
    {
      v0 += *(_QWORD *)(v3[16] + v8 + 80);
      v2 += *(int *)(v3[16] + v8 + 16);
      v10 = *(_QWORD *)(v3[16] + v8 + 88);
      v8 += 192LL;
      v1 += v10;
      --v9;
    }
    while ( v9 );
  }
  if ( v4 && (_DWORD)v6 )
  {
    v11 = 0LL;
    v12 = v6;
    do
    {
      v0 += *(_QWORD *)(v11 + v4[16] + 80);
      v2 += *(int *)(v11 + v4[16] + 16);
      v13 = *(_QWORD *)(v11 + v4[16] + 88);
      v11 += 192LL;
      v1 += v13;
      --v12;
    }
    while ( v12 );
  }
  if ( v3 )
    InetDereferenceAf(v3);
  if ( v4 )
    InetDereferenceAf(v4);
  v14 = (unsigned int)_InterlockedExchangeAdd(&dword_140232A68, 0);
  if ( (_DWORD)v14 )
  {
    v15 = v0 + v1 + 1208 * v2 + _InterlockedExchangeAdd64(&ReassemblySize, 0LL);
    v18 = 0xFFFF * ((v15 >> 12) + ((v15 & 0xFFF) != 0));
    v16 = v18 / (unsigned int)v14;
    v17 = v18 % (unsigned int)v14;
    v19 = v16;
    if ( v16 >= 0xFFFF )
      v19 = 0xFFFF;
    v20 = _InterlockedExchangeAdd(&dword_140232A58, 0);
    if ( v20 == -1 )
    {
      v17 = 0x63FF9C00uLL % (unsigned int)v14;
      v21 = 0x63FF9C00uLL / (unsigned int)v14;
    }
    else
    {
      v21 = (unsigned int)(v20 - _InterlockedExchangeAdd(&dword_140232A54, 0));
    }
    if ( v21 >= 0xFFFF )
      LODWORD(v21) = 0xFFFF;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDIIII(*((_QWORD *)WPP_GLOBAL_Control + 3), v17, v14, v19, v21, 1208 * v2, v1, v0);
    }
    return v19 > (unsigned int)v21;
  }
  return v7;
}
