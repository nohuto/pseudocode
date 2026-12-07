/*
 * XREFs of InetResolveSockAddrPairToPathAndAf
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf
 * Callees:
 *     _InetDereferenceAf
 *     IN6_IS_ADDR_V4MAPPED
 *     INETADDR_ISV4MAPPED
 *     InetFindAndReferenceAf
 *     InetJoinPathAf
 *     InetResolveSockAddrToAf
 */

__int64 __fastcall InetResolveSockAddrPairToPathAndAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        SOCKADDR_IN6 *a6,
        SOCKADDR *a,
        __int64 a8,
        __int64 *a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 *a13,
        _QWORD *a14)
{
  SOCKADDR *v14; // r15
  __int16 *v15; // rbx
  _BYTE *v16; // r12
  SOCKADDR_IN6 *v17; // rbp
  __int64 result; // rax
  __int64 v19; // r11
  __int16 v20; // ax
  ADDRESS_FAMILY sa_family; // dx
  __int64 v22; // rbx
  __int64 *v23; // r14
  __int64 v24; // r10
  __int64 p_sin6_addr; // r9
  __int64 v26; // rdi
  __int64 v27; // rax
  __int64 v28; // rdi
  __int64 v29; // r8
  int v30; // ecx
  int sin6_scope_id; // eax
  int v32; // edi
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // [rsp+80h] [rbp-48h] BYREF
  __int64 v36; // [rsp+88h] [rbp-40h]
  __int64 v38; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v39; // [rsp+E0h] [rbp+18h]
  int *v40; // [rsp+E8h] [rbp+20h]

  v40 = (int *)a4;
  v39 = a3;
  v38 = a2;
  v14 = a;
  LOBYTE(v38) = 0;
  v36 = 0LL;
  v35 = 0LL;
  if ( !a4 )
  {
    return 3221225488LL;
  }
  v15 = (__int16 *)a11;
  v16 = (_BYTE *)a12;
  v17 = a6;
  result = InetResolveSockAddrToAf((__int64)&TcpInetTransport, a3, a4, a5, a6, (bool *)a12, &v38, (_WORD *)a11, &v35);
  v19 = 0LL;
  if ( (int)result >= 0 )
  {
    v20 = *v15;
    if ( !*v15 || (_BYTE)v38 )
    {
      sa_family = v14->sa_family;
      if ( v14->sa_family == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)&v14->sa_data[6]) )
      {
        v26 = 20LL;
        v22 = v35;
        v27 = 16LL;
        if ( (_BYTE)v38 == (_BYTE)v19 )
        {
          v34 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
          v23 = a13;
          v19 = 0LL;
          v24 = v34;
          p_sin6_addr = 0LL;
          *a13 = v34;
          v27 = 16LL;
        }
        else
        {
          v23 = a13;
          *a13 = v35;
          if ( *v16 == (_BYTE)v19 )
          {
            v33 = 20LL;
            if ( v17->sin6_family != 23 )
            {
              v33 = 16LL;
            }
            p_sin6_addr = (__int64)v17 + v33;
          }
          else
          {
            p_sin6_addr = v19;
          }
          v24 = v22;
        }
LABEL_16:
        if ( v14->sa_family != 23 )
        {
          v26 = v27;
        }
        v35 = (__int64)v14 + v26;
        if ( v24 )
        {
          v28 = (__int64)v40;
          if ( (_BYTE)v38 != (_BYTE)v19 || v22 != v24 )
          {
            v28 = v19;
          }
          if ( a8 )
          {
            if ( v22 == v24 )
            {
              v29 = a8;
            }
            else if ( a10 == v24 )
            {
              v29 = *a9;
            }
            else if ( v24 == a9[3] )
            {
              v29 = a9[2];
            }
            else
            {
              v29 = v19;
            }
          }
          else
          {
            v29 = v36;
          }
          if ( v14->sa_family == 23 )
          {
            v30 = *(_DWORD *)&v14[1].sa_data[6];
          }
          else
          {
            v30 = v19;
          }
          if ( v17->sin6_family == 23 )
          {
            sin6_scope_id = v17->sin6_scope_id;
          }
          else
          {
            sin6_scope_id = 0;
          }
          v32 = InetJoinPathAf(
                  a1,
                  v24,
                  v28,
                  *v40,
                  0LL,
                  p_sin6_addr,
                  v17->sin6_port,
                  sin6_scope_id,
                  v35,
                  *(_WORD *)v14->sa_data,
                  v30,
                  dword_140233150,
                  v29,
                  0LL,
                  0,
                  a14);
          if ( v32 < 0 )
          {
            if ( *v23 != v22 )
            {
              InetDereferenceAf(*v23);
            }
            if ( v22 != v39 )
            {
              InetDereferenceAf(v22);
            }
          }
          return (unsigned int)v32;
        }
LABEL_7:
        if ( v22 != v39 )
        {
          InetDereferenceAf(v22);
        }
        return 3221225991LL;
      }
      v22 = v35;
      if ( (_BYTE)v38 != (_BYTE)v19 || *(_WORD *)(v35 + 24) != sa_family )
      {
        *a13 = v19;
        goto LABEL_7;
      }
      v23 = a13;
      *a13 = v35;
      if ( *v16 == (_BYTE)v19 )
      {
        p_sin6_addr = (__int64)&v17->sin6_addr;
        if ( v17->sin6_family != 23 )
        {
          p_sin6_addr = (__int64)&v17->sin6_flowinfo;
        }
      }
      else
      {
        p_sin6_addr = v19;
      }
      v24 = v22;
    }
    else
    {
      v22 = v35;
      if ( v20 != v14->sa_family || v20 == 23 && INETADDR_ISV4MAPPED(v14) )
      {
        v23 = a13;
        v24 = v19;
        *a13 = v19;
      }
      else
      {
        v23 = a13;
        v24 = v22;
        *a13 = v22;
      }
      if ( *v16 == (_BYTE)v19 )
      {
        p_sin6_addr = (__int64)&v17->sin6_addr;
        if ( v17->sin6_family != 23 )
        {
          p_sin6_addr = (__int64)&v17->sin6_flowinfo;
        }
      }
      else
      {
        p_sin6_addr = v19;
      }
    }
    v26 = 8LL;
    v27 = 4LL;
    goto LABEL_16;
  }
  return result;
}
