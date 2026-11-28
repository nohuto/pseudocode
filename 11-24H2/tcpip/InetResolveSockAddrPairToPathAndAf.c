/*
 * XREFs of InetResolveSockAddrPairToPathAndAf @ 0x1400E04E0
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x14001F330 (TcpResolveConnectRequestToPathAndAf.c)
 * Callees:
 *     InetResolveSockAddrToAf @ 0x140022E20 (InetResolveSockAddrToAf.c)
 *     INETADDR_ISV4MAPPED @ 0x14002357C (INETADDR_ISV4MAPPED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetFindAndReferenceAf @ 0x14008A5F0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     InetJoinPathAf @ 0x1400E0860 (InetJoinPathAf.c)
 */

__int64 __fastcall InetResolveSockAddrPairToPathAndAf(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        SOCKADDR_IN6 *a,
        __int64 a7,
        __int64 a8,
        __int64 *a9,
        _QWORD *a10,
        __int64 a11,
        __int64 a12,
        __int64 *a13,
        __int64 a14)
{
  __int64 v14; // r15
  __int16 *v15; // rbx
  _BYTE *v16; // r12
  SOCKADDR_IN6 *v17; // rbp
  __int64 result; // rax
  __int64 v19; // r11
  __int16 v20; // ax
  __int16 v21; // dx
  _QWORD *v22; // rbx
  __int64 *v23; // r14
  _QWORD *v24; // r10
  __int64 p_sin6_addr; // r9
  __int64 v26; // rdi
  __int64 v27; // rax
  int v28; // edi
  __int64 v29; // r8
  int v30; // ecx
  ULONG sin6_scope_id; // eax
  int v32; // edi
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // [rsp+80h] [rbp-48h] BYREF
  __int64 v36; // [rsp+88h] [rbp-40h]
  __int64 v38; // [rsp+D8h] [rbp+10h] BYREF
  _QWORD *v39; // [rsp+E0h] [rbp+18h]
  _DWORD *v40; // [rsp+E8h] [rbp+20h]

  v40 = (_DWORD *)a4;
  v39 = (_QWORD *)a3;
  v38 = a2;
  v14 = a7;
  LOBYTE(v38) = 0;
  v36 = 0LL;
  v35 = 0LL;
  if ( !a4 )
    return 3221225488LL;
  v15 = (__int16 *)a11;
  v16 = (_BYTE *)a12;
  v17 = a;
  result = InetResolveSockAddrToAf((__int64)&TcpInetTransport, a3, a4, a5, a, (bool *)a12, &v38, (_WORD *)a11, &v35);
  v19 = 0LL;
  if ( (int)result >= 0 )
  {
    v20 = *v15;
    if ( !*v15 || (_BYTE)v38 )
    {
      v21 = *(_WORD *)v14;
      if ( *(_WORD *)v14 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v14 + 8)) )
      {
        v26 = 20LL;
        v22 = (_QWORD *)v35;
        v27 = 16LL;
        if ( (_BYTE)v38 == (_BYTE)v19 )
        {
          v34 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
          v23 = a13;
          v19 = 0LL;
          v24 = (_QWORD *)v34;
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
              v33 = 16LL;
            p_sin6_addr = (__int64)v17 + v33;
          }
          else
          {
            p_sin6_addr = v19;
          }
          v24 = v22;
        }
LABEL_16:
        if ( *(_WORD *)v14 != 23 )
          v26 = v27;
        v35 = v14 + v26;
        if ( v24 )
        {
          v28 = (int)v40;
          if ( (_BYTE)v38 != (_BYTE)v19 || v22 != v24 )
            v28 = v19;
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
            else if ( v24 == (_QWORD *)a9[3] )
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
          if ( *(_WORD *)v14 == 23 )
            v30 = *(_DWORD *)(v14 + 24);
          else
            v30 = v19;
          if ( v17->sin6_family == 23 )
            sin6_scope_id = v17->sin6_scope_id;
          else
            sin6_scope_id = 0;
          v32 = InetJoinPathAf(
                  a1,
                  (_DWORD)v24,
                  v28,
                  *v40,
                  0LL,
                  p_sin6_addr,
                  v17->sin6_port,
                  sin6_scope_id,
                  v35,
                  *(_WORD *)(v14 + 2),
                  v30,
                  dword_140233270,
                  v29,
                  0LL,
                  0,
                  a14);
          if ( v32 < 0 )
          {
            if ( (_QWORD *)*v23 != v22 )
              InetDereferenceAf((_QWORD *)*v23);
            if ( v22 != v39 )
              InetDereferenceAf(v22);
          }
          return (unsigned int)v32;
        }
LABEL_7:
        if ( v22 != v39 )
          InetDereferenceAf(v22);
        return 3221225991LL;
      }
      v22 = (_QWORD *)v35;
      if ( (_BYTE)v38 != (_BYTE)v19 || *(_WORD *)(v35 + 24) != v21 )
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
          p_sin6_addr = (__int64)&v17->sin6_flowinfo;
      }
      else
      {
        p_sin6_addr = v19;
      }
      v24 = v22;
    }
    else
    {
      v22 = (_QWORD *)v35;
      if ( v20 != *(_WORD *)v14 || v20 == 23 && INETADDR_ISV4MAPPED(v14) )
      {
        v23 = a13;
        v24 = (_QWORD *)v19;
        *a13 = v19;
      }
      else
      {
        v23 = a13;
        v24 = v22;
        *a13 = (__int64)v22;
      }
      if ( *v16 == (_BYTE)v19 )
      {
        p_sin6_addr = (__int64)&v17->sin6_addr;
        if ( v17->sin6_family != 23 )
          p_sin6_addr = (__int64)&v17->sin6_flowinfo;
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
