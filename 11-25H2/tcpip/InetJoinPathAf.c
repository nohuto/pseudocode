/*
 * XREFs of InetJoinPathAf @ 0x1400DD780
 * Callers:
 *     InetResolveSockAddrPairToPathAndAf @ 0x1400DD400 (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall InetJoinPathAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        int a8,
        __int64 a9,
        __int16 a10,
        int a11,
        int a12,
        __int64 a13,
        __int64 a14,
        int a15,
        _QWORD *a16)
{
  __int64 *v20; // rcx
  __int64 v21; // rax
  __int64 (__fastcall *v22)(__int64 *, __int64); // rax
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 result; // rax
  _QWORD v26[20]; // [rsp+20h] [rbp-A8h] BYREF

  memset(v26, 0, sizeof(v26));
  v26[2] = a13;
  LODWORD(v26[3]) = a15;
  v26[4] = a14;
  LODWORD(v26[7]) = a11;
  v26[8] = a9;
  if ( a3 )
    v26[0] = a3;
  else
    LODWORD(v26[1]) = a4;
  if ( a5 )
  {
    v26[9] = a5;
  }
  else
  {
    v26[11] = a6;
    LODWORD(v26[10]) = a8;
  }
  v20 = *(__int64 **)(a2 + 40);
  WORD2(v26[19]) = a7;
  HIWORD(v26[19]) = a10;
  LODWORD(v26[19]) = a12;
  v21 = *(_QWORD *)(a2 + 48);
  v26[16] = a1;
  v22 = *(__int64 (__fastcall **)(__int64 *, __int64))(v21 + 64);
  if ( v22 == IpNlpJoinPath )
  {
    v23 = v26[15];
    if ( v26[15] )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v26[15] + 88LL)) <= 1 )
        __fastfail(0xEu);
      v24 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_DWORD *)(v23 + 104) = (v24 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v24) >> 1)) >> 8;
      result = 0LL;
    }
    else
    {
      result = IppJoinPath(*v20, (__int64)v26);
    }
  }
  else
  {
    result = v22(v20, (__int64)v26);
  }
  *a16 = v26[15];
  return result;
}
