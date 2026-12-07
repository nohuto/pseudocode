/*
 * XREFs of InetResolveLocalAddressAndSockAddrToPathAndAf
 * Callers:
 *     RawSetDestinationEndpoint
 *     TcpResolveConnectRequestToPathAndAf
 * Callees:
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     _IppReferencePath
 *     IN6_IS_ADDR_V4MAPPED
 *     INETADDR_ISV4MAPPED
 *     InetFindAndReferenceAf
 *     IppJoinPath
 *     memset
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
        SOCKADDR *a,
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
  CHAR *v21; // r15
  __int64 v22; // r14
  int v23; // ebx
  int v24; // r13d
  __int64 v25; // rdx
  __int64 *v26; // r8
  __int64 v27; // rax
  __int64 (__fastcall *v28)(__int64 *, __int64); // rax
  int v29; // eax
  ADDRESS_FAMILY sa_family; // dx
  __int64 v32; // r15
  _QWORD v33[27]; // [rsp+20h] [rbp-D8h] BYREF
  int v35; // [rsp+118h] [rbp+20h]

  v15 = a4;
  if ( a4 )
  {
    v17 = 0;
    if ( !a3 || a8 )
    {
      sa_family = a->sa_family;
      v21 = &a->sa_data[6];
      if ( a->sa_family == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)&a->sa_data[6]) )
      {
        if ( a8 )
        {
          v18 = a5;
        }
        else
        {
          v18 = InetFindAndReferenceAf(a2, 2u);
        }
        v32 = 20LL;
        v20 = v18;
        *a14 = v18;
        if ( a->sa_family != 23 )
        {
          v32 = 16LL;
        }
        v21 = (char *)a + v32;
      }
      else
      {
        if ( a8 || *(_WORD *)(a5 + 24) != sa_family )
        {
          *a14 = 0LL;
          return 3221225991LL;
        }
        *a14 = a5;
        if ( a->sa_family != 23 )
        {
          v21 = &a->sa_data[2];
        }
        v18 = a5;
        v20 = a5;
      }
    }
    else
    {
      if ( a3 != a->sa_family || a3 == 23 && INETADDR_ISV4MAPPED(a) )
      {
        v18 = 0LL;
      }
      else
      {
        v18 = a5;
      }
      v19 = 8LL;
      v20 = v18;
      *a14 = v18;
      if ( a->sa_family != 23 )
      {
        v19 = 4LL;
      }
      v21 = (char *)a + v19;
    }
    if ( v18 )
    {
      v35 = *v15;
      if ( a8 || a5 != v20 )
      {
        v15 = 0LL;
      }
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
      if ( a->sa_family == 23 )
      {
        v23 = *(_DWORD *)&a[1].sa_data[6];
      }
      else
      {
        v23 = 0;
      }
      v24 = *(_DWORD *)(a2 + 16);
      memset(v33, 0, 0xA0uLL);
      v33[2] = v22;
      LODWORD(v33[3]) = 0;
      v33[4] = 0LL;
      LODWORD(v33[7]) = v23;
      v33[8] = v21;
      if ( v15 )
      {
        v33[0] = v15;
      }
      else
      {
        LODWORD(v33[1]) = v35;
      }
      if ( a6 )
      {
        v33[9] = a6;
      }
      else
      {
        v33[11] = 0LL;
        LODWORD(v33[10]) = scopeid_unspecified;
      }
      v26 = *(__int64 **)(v20 + 40);
      WORD2(v33[19]) = a7;
      HIWORD(v33[19]) = a10;
      v33[16] = a1;
      v27 = *(_QWORD *)(v20 + 48);
      LODWORD(v33[19]) = v24;
      v28 = *(__int64 (__fastcall **)(__int64 *, __int64))(v27 + 64);
      if ( v28 == IpNlpJoinPath )
      {
        if ( v33[15] )
        {
          IppReferencePath(v33[15], v25, v26);
          *a15 = v33[15];
          return v17;
        }
        v29 = IppJoinPath(*v26, (__int64)v33);
      }
      else
      {
        v29 = v28(v26, (__int64)v33);
      }
      v17 = v29;
      *a15 = v33[15];
      if ( v29 < 0 && *a14 != a5 )
      {
        InetDereferenceAf(*a14);
      }
      return v17;
    }
    return 3221225991LL;
  }
  return 3221225488LL;
}
