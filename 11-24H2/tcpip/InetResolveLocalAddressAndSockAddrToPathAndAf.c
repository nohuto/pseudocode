/*
 * XREFs of InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x14001E870
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x14001F330 (TcpResolveConnectRequestToPathAndAf.c)
 *     RawSetDestinationEndpoint @ 0x1401598AC (RawSetDestinationEndpoint.c)
 * Callees:
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     _IppReferencePath @ 0x14001EEB4 (_IppReferencePath.c)
 *     INETADDR_ISV4MAPPED @ 0x14002357C (INETADDR_ISV4MAPPED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetFindAndReferenceAf @ 0x14008A5F0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall InetResolveLocalAddressAndSockAddrToPathAndAf(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        int *a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        char a8,
        __int16 *a9,
        __int16 a10,
        __int64 a11,
        __int64 *a12,
        __int64 a13,
        __int64 *a14,
        _QWORD *a15)
{
  int *v15; // r12
  unsigned int v17; // esi
  __int64 v18; // rax
  __int64 v19; // r15
  __int64 v20; // rbp
  __int16 *v21; // r15
  __int64 v22; // r14
  int v23; // ebx
  int v24; // r13d
  __int64 *v25; // r8
  __int64 v26; // rax
  __int64 (__fastcall *v27)(__int64 *, __int64); // rax
  int v28; // eax
  __int16 v30; // dx
  __int64 v31; // r15
  _QWORD v32[27]; // [rsp+20h] [rbp-D8h] BYREF
  int v34; // [rsp+118h] [rbp+20h]

  v15 = a4;
  if ( a4 )
  {
    v17 = 0;
    if ( !a3 || a8 )
    {
      v30 = *a9;
      v21 = a9 + 4;
      if ( *a9 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a9 + 4)) )
      {
        if ( a8 )
          v18 = a5;
        else
          v18 = InetFindAndReferenceAf(a2, 2LL);
        v31 = 10LL;
        v20 = v18;
        *a14 = v18;
        if ( *a9 != 23 )
          v31 = 8LL;
        v21 = &a9[v31];
      }
      else
      {
        if ( a8 || *(_WORD *)(a5 + 24) != v30 )
        {
          *a14 = 0LL;
          return 3221225991LL;
        }
        *a14 = a5;
        if ( *a9 != 23 )
          v21 = a9 + 2;
        v18 = a5;
        v20 = a5;
      }
    }
    else
    {
      if ( a3 != *a9 || a3 == 23 && (unsigned __int8)INETADDR_ISV4MAPPED(a9) )
        v18 = 0LL;
      else
        v18 = a5;
      v19 = 4LL;
      v20 = v18;
      *a14 = v18;
      if ( *a9 != 23 )
        v19 = 2LL;
      v21 = &a9[v19];
    }
    if ( v18 )
    {
      v34 = *v15;
      if ( a8 || a5 != v20 )
        v15 = 0LL;
      v22 = a11;
      if ( !a11 )
      {
        if ( a12 )
        {
          if ( a13 == v20 )
          {
            v22 = *a12;
            goto LABEL_17;
          }
          if ( v20 == a12[3] )
          {
            v22 = a12[2];
            goto LABEL_17;
          }
        }
        goto LABEL_47;
      }
      if ( a5 != v20 )
      {
        if ( a13 == v20 )
        {
          v22 = *a12;
        }
        else
        {
          if ( v20 != a12[3] )
          {
LABEL_47:
            v22 = 0LL;
            goto LABEL_17;
          }
          v22 = a12[2];
        }
      }
LABEL_17:
      if ( *a9 == 23 )
        v23 = *((_DWORD *)a9 + 6);
      else
        v23 = 0;
      v24 = *(_DWORD *)(a2 + 16);
      memset(v32, 0, 0xA0uLL);
      v32[2] = v22;
      LODWORD(v32[3]) = 0;
      v32[4] = 0LL;
      LODWORD(v32[7]) = v23;
      v32[8] = v21;
      if ( v15 )
        v32[0] = v15;
      else
        LODWORD(v32[1]) = v34;
      if ( a6 )
      {
        v32[9] = a6;
      }
      else
      {
        v32[11] = 0LL;
        LODWORD(v32[10]) = scopeid_unspecified;
      }
      v25 = *(__int64 **)(v20 + 40);
      WORD2(v32[19]) = a7;
      HIWORD(v32[19]) = a10;
      v32[16] = a1;
      v26 = *(_QWORD *)(v20 + 48);
      LODWORD(v32[19]) = v24;
      v27 = *(__int64 (__fastcall **)(__int64 *, __int64))(v26 + 64);
      if ( v27 == IpNlpJoinPath )
      {
        if ( v32[15] )
        {
          IppReferencePath(v32[15]);
          *a15 = v32[15];
          return v17;
        }
        v28 = IppJoinPath(*v25, (__int64)v32);
      }
      else
      {
        v28 = v27(v25, (__int64)v32);
      }
      v17 = v28;
      *a15 = v32[15];
      if ( v28 < 0 && *a14 != a5 )
        InetDereferenceAf();
      return v17;
    }
    return 3221225991LL;
  }
  return 3221225488LL;
}
