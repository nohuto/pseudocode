/*
 * XREFs of InetResolveSockAddrToLocalAddressAndAf @ 0x140022FC0
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x140063E60 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpSetConnectionObject @ 0x1400C11B0 (TcpSetConnectionObject.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1400F1140 (RawBindEndpointRequestInspectComplete.c)
 *     TcpGetTcbConnectionParameters @ 0x14014A3E8 (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 *     IpNlpReferenceLocalAddress @ 0x14004F870 (IpNlpReferenceLocalAddress.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x140065454 (IN6ADDR_ISUNSPECIFIED.c)
 *     InetFindAndReferenceAf @ 0x14008A9B0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetResolveSockAddrToLocalAddressAndAf(
        __int64 a1,
        __int64 a2,
        int *a3,
        char a4,
        SOCKADDR_IN6 *a,
        _WORD *a6,
        _BYTE *a7,
        __int64 *a8,
        _QWORD *a9)
{
  _QWORD *v9; // rsi
  __int16 v12; // ax
  ADDRESS_FAMILY sin6_family; // dx
  __int64 v14; // r13
  __int64 v15; // r10
  char v16; // cl
  __int64 v17; // rdx
  _WORD *v18; // r15
  __int64 v19; // r8
  __int64 *v20; // r12
  __int64 v22; // r8
  ADDRESS_FAMILY v23; // dx
  ULONG sin6_scope_id; // eax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 (__fastcall *v27)(__int64 *); // rdx
  int v28; // eax
  unsigned int v29; // edi
  __int64 v30; // rcx
  bool v31; // zf
  int v32; // edx
  ULONG v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 (__fastcall *v36)(__int64 *); // rdx
  int v37; // eax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v42[24]; // [rsp+28h] [rbp-28h]
  ULONG v43; // [rsp+40h] [rbp-10h]
  int v44; // [rsp+44h] [rbp-Ch]
  char *v45; // [rsp+48h] [rbp-8h]

  v9 = a9;
  *a9 = 0LL;
  v12 = *(_WORD *)(a2 + 24);
  sin6_family = a->sin6_family;
  if ( v12 != a->sin6_family && (sin6_family || a4) )
  {
    v20 = a8;
    v29 = -1073741305;
    *a8 = 0LL;
    goto LABEL_29;
  }
  v14 = 20LL;
  v15 = 16LL;
  if ( v12 != 23 || a4 )
  {
    if ( sin6_family == 23 )
      v16 = IN6ADDR_ISUNSPECIFIED(a);
    else
      v16 = a->sin6_flowinfo == 0;
    v17 = a2;
    v18 = a6;
    v19 = a2;
    *a7 = 0;
    goto LABEL_6;
  }
  if ( !IN6_IS_ADDR_V4MAPPED(&a->sin6_addr) )
  {
    v18 = a6;
    v31 = IN6ADDR_ISUNSPECIFIED(a) == 0;
    v17 = a2;
    v19 = a2;
    *a7 = 0;
    if ( !v31 )
    {
      v16 = 1;
      *a6 = 0;
      goto LABEL_7;
    }
    v16 = 0;
LABEL_6:
    *v18 = *(_WORD *)(a2 + 24);
LABEL_7:
    v20 = a8;
    *a8 = a2;
    goto LABEL_8;
  }
  v18 = a6;
  *a7 = 1;
  *a6 = 2;
  v20 = a8;
  v17 = InetFindAndReferenceAf(v22, 2LL);
  v15 = 16LL;
  v19 = v17;
  *a8 = v17;
  v38 = 20LL;
  if ( a->sin6_family != 23 )
    v38 = 16LL;
  v16 = *(_DWORD *)((char *)&a->sin6_family + v38) == 0;
LABEL_8:
  if ( !v17 )
  {
LABEL_61:
    v29 = -1073741808;
    *v20 = 0LL;
    goto LABEL_29;
  }
  if ( !a3 && *v18 )
  {
    if ( v17 != a2 )
      InetDereferenceAf(v17);
    goto LABEL_61;
  }
  if ( v16 )
  {
    *v9 = 0LL;
    return 0LL;
  }
  if ( v19 == a2 )
  {
    v23 = a->sin6_family;
    if ( a->sin6_family == 23 )
      sin6_scope_id = a->sin6_scope_id;
    else
      sin6_scope_id = 0;
    *(_QWORD *)&v42[16] = 0LL;
    v25 = 8LL;
    v44 = 0;
    if ( v23 != 23 )
      v25 = 4LL;
    *(_OWORD *)v42 = 0LL;
    v41 = *(_QWORD *)(v19 + 40);
    if ( a3 )
      *(_QWORD *)v42 = a3;
    v43 = sin6_scope_id;
    v26 = *(_QWORD *)(v19 + 48);
    v45 = (char *)a + v25;
    v27 = *(__int64 (__fastcall **)(__int64 *))(v26 + 144);
    if ( (char *)v27 == (char *)IpNlpReferenceLocalAddress )
      v28 = IpNlpReferenceLocalAddress(&v41);
    else
      v28 = v27(&v41);
    if ( v28 >= 0 )
    {
      v39 = *(_QWORD *)&v42[16];
      *v9 = *(_QWORD *)&v42[16];
      if ( v39 )
        return 0LL;
    }
    else
    {
      *v9 = 0LL;
    }
  }
  else
  {
    v31 = a->sin6_family == 23;
    v32 = *a3;
    if ( a->sin6_family != 23 )
      v14 = v15;
    LODWORD(a9) = *(_DWORD *)((char *)&a->sin6_family + v14);
    if ( v31 )
      v33 = a->sin6_scope_id;
    else
      v33 = 0;
    v34 = *(_QWORD *)(v19 + 40);
    v43 = v33;
    v35 = *(_QWORD *)(v19 + 48);
    v41 = v34;
    v45 = (char *)&a9;
    *(_QWORD *)v42 = 0LL;
    *(_QWORD *)&v42[12] = 0LL;
    *(_DWORD *)&v42[20] = 0;
    v44 = 0;
    *(_DWORD *)&v42[8] = v32;
    v36 = *(__int64 (__fastcall **)(__int64 *))(v35 + 144);
    if ( (char *)v36 == (char *)IpNlpReferenceLocalAddress )
      v37 = IpNlpReferenceLocalAddress(&v41);
    else
      v37 = v36(&v41);
    if ( v37 >= 0 )
    {
      v40 = *(_QWORD *)&v42[16];
      *v9 = *(_QWORD *)&v42[16];
      if ( v40 )
        return 0LL;
    }
    else
    {
      *v9 = 0LL;
    }
  }
  v29 = -1073741305;
LABEL_29:
  v30 = *v20;
  if ( *v20 )
  {
    if ( v30 != a2 )
      InetDereferenceAf(v30);
    *v20 = 0LL;
  }
  return v29;
}
