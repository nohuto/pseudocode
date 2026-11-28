/*
 * XREFs of IppAllocateAndCopyHeaderIncludeHeader @ 0x14004FE90
 * Callers:
 *     IppProcessRawData @ 0x14004FB60 (IppProcessRawData.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x14004EE50 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x14005FD20 (Ipv6pSkipNetworkLayerHeaders.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

__int64 __fastcall IppAllocateAndCopyHeaderIncludeHeader(
        __int64 a1,
        __int64 a2,
        void *a3,
        void *a4,
        _DWORD *a5,
        _BYTE *a6,
        _QWORD *a7,
        __int64 a8)
{
  _BYTE *v8; // rbx
  __int64 v10; // rax
  struct _NET_BUFFER *v11; // rsi
  __int64 v12; // r8
  __int64 v13; // r9
  _BYTE *Pool3; // r15
  __int64 (__usercall *v15)@<rax>(PNET_BUFFER@<rcx>, __int64, __int64, __int64, __int64, __int64, __int64, int); // rax
  int v16; // eax
  int v17; // edi
  ULONG v18; // r12d
  _DWORD *v19; // rax
  __int64 v21; // r8
  struct _NET_BUFFER *v22; // rcx
  __int64 v23; // rax
  __int64 (__usercall *v24)@<rax>(PNET_BUFFER@<rcx>, __int64, __int64, __int64, __int64, __int64, __int64, int); // rax
  int v25; // eax
  const wchar_t *v26; // r9
  _BYTE v27[4]; // [rsp+60h] [rbp-91h] BYREF
  ULONG v28; // [rsp+64h] [rbp-8Dh] BYREF
  unsigned __int16 v29; // [rsp+68h] [rbp-89h]
  unsigned int NetBuffer[3]; // [rsp+6Ch] [rbp-85h] BYREF
  void *Buf2; // [rsp+78h] [rbp-79h]
  void *v32; // [rsp+80h] [rbp-71h]
  void *v33; // [rsp+88h] [rbp-69h]
  _QWORD v34[2]; // [rsp+90h] [rbp-61h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-51h]
  __int64 v36; // [rsp+B0h] [rbp-41h]
  __int128 Buf1; // [rsp+B8h] [rbp-39h] BYREF
  __int64 v38[2]; // [rsp+C8h] [rbp-29h] BYREF
  __int64 v39[2]; // [rsp+D8h] [rbp-19h] BYREF

  v8 = 0LL;
  v36 = a8;
  v10 = *(_QWORD *)(a2 + 8);
  v32 = a4;
  Buf2 = a3;
  *(_QWORD *)&NetBuffer[1] = a2;
  v11 = *(struct _NET_BUFFER **)(v10 + 8);
  v35 = a1;
  v27[0] = 0;
  NetBuffer[0] = 0;
  v28 = 0;
  v34[1] = 0LL;
  v34[0] = 1LL;
  v33 = a5;
  Pool3 = (_BYTE *)ExAllocatePool3(64LL, 128LL, 1735290953LL, v34, 1);
  if ( !Pool3 )
  {
    if ( byte_1402338A3 < 0 )
    {
      v26 = L"IPv6 header-include header (IPNG)";
      goto LABEL_33;
    }
    return 3221225626LL;
  }
  v15 = *(__int64 (__usercall **)@<rax>(PNET_BUFFER@<rcx>, __int64, __int64, __int64, __int64, __int64, __int64, int))(a1 + 264);
  LOBYTE(v13) = 1;
  if ( (char *)v15 == (char *)Ipv4pSkipNetworkLayerHeaders )
  {
    v16 = Ipv4pSkipNetworkLayerHeaders(v11, 1, 0, 1, Buf2, v32, a5, a6, &v28, Pool3, 0x80u);
  }
  else if ( v15 == Ipv6pSkipNetworkLayerHeaders )
  {
    v16 = Ipv6pSkipNetworkLayerHeaders(
            v11,
            (__int64)Buf2,
            (__int64)v32,
            (__int64)a5,
            (__int64)a6,
            (__int64)&v28,
            (__int64)Pool3,
            128);
  }
  else
  {
    v16 = ((__int64 (__fastcall *)(struct _NET_BUFFER *, __int64, _QWORD, __int64, void *, void *, _DWORD *, _BYTE *, ULONG *))v15)(
            v11,
            1LL,
            0LL,
            v13,
            Buf2,
            v32,
            a5,
            a6,
            &v28);
  }
  v17 = v16;
  if ( v16 >= 0 )
    goto LABEL_5;
  if ( v16 != -2147483643 )
    goto LABEL_13;
  ExFreePoolWithTag(Pool3, 0);
  Pool3 = (_BYTE *)ExAllocatePool3(64LL, v28, 1735290953LL, v34, 1);
  if ( !Pool3 )
  {
    if ( byte_1402338A3 < 0 )
    {
      v26 = L"IPv6 header-include header 2 (IPNG)";
LABEL_33:
      McTemplateK0z_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v12,
        v26);
      return 3221225626LL;
    }
    return 3221225626LL;
  }
  NetioRetreatNetBuffer(v11, v28, 0);
  v17 = (*(__int64 (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD))(a1 + 264))(v11, 1LL, 0LL);
  if ( v17 < 0 )
    goto LABEL_13;
LABEL_5:
  if ( !Pool3[*(unsigned __int16 *)(a1 + 44)] )
  {
    if ( (*(unsigned int (__fastcall **)(void *))(a1 + 176))(v33) == 3 )
    {
      *(_BYTE *)(*(_QWORD *)&NetBuffer[1] + 186LL) |= 0x10u;
    }
    else if ( (*(unsigned int (__fastcall **)(void *))(a1 + 176))(v33) == 4 )
    {
      *(_BYTE *)(*(_QWORD *)&NetBuffer[1] + 186LL) |= 0x20u;
    }
  }
  v18 = v28;
  *(_QWORD *)&NetBuffer[1] = v11->Link.Alignment;
  NetBuffer[0] = v28;
  if ( *(_QWORD *)&NetBuffer[1] )
  {
    v8 = (_BYTE *)ExAllocatePool3(64LL, v28, 1735290953LL, v34, 1);
    if ( !v8 )
    {
      if ( byte_1402338A3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v21,
          L"net buffer for IPv6 header (IPNG)");
      v17 = -1073741670;
      goto LABEL_13;
    }
    v18 = v28;
    v22 = *(struct _NET_BUFFER **)&NetBuffer[1];
    while ( v22 )
    {
      *(_OWORD *)v38 = 0LL;
      v23 = *(_QWORD *)(v35 + 16);
      *(_OWORD *)v39 = 0LL;
      Buf1 = 0LL;
      v29 = *(_WORD *)(v23 + 6);
      v24 = *(__int64 (__usercall **)@<rax>(PNET_BUFFER@<rcx>, __int64, __int64, __int64, __int64, __int64, __int64, int))(v35 + 264);
      if ( (char *)v24 == (char *)Ipv4pSkipNetworkLayerHeaders )
      {
        v25 = Ipv4pSkipNetworkLayerHeaders(v22, 1, 0, 1, &Buf1, v38, v39, v27, NetBuffer, v8, NetBuffer[0]);
      }
      else if ( v24 == Ipv6pSkipNetworkLayerHeaders )
      {
        v25 = Ipv6pSkipNetworkLayerHeaders(
                v22,
                (__int64)&Buf1,
                (__int64)v38,
                (__int64)v39,
                (__int64)v27,
                (__int64)NetBuffer,
                (__int64)v8,
                NetBuffer[0]);
      }
      else
      {
        v25 = ((__int64 (__fastcall *)(struct _NET_BUFFER *, __int64, _QWORD))v24)(v22, 1LL, 0LL);
      }
      v17 = v25;
      if ( v25 < 0
        || (v18 = v28, NetBuffer[0] != v28)
        || v27[0] != *a6
        || memcmp(&Buf1, Buf2, v29)
        || memcmp(v38, v32, v29)
        || memcmp(v39, v33, v29) )
      {
        v17 = -1073741285;
        goto LABEL_13;
      }
      v22 = **(struct _NET_BUFFER ***)&NetBuffer[1];
      *(_QWORD *)&NetBuffer[1] = **(_QWORD **)&NetBuffer[1];
    }
  }
  if ( v17 < 0 )
  {
LABEL_13:
    ExFreePoolWithTag(Pool3, 0);
    goto LABEL_9;
  }
  v19 = (_DWORD *)v36;
  *a7 = Pool3;
  *v19 = v18;
LABEL_9:
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  return (unsigned int)v17;
}
