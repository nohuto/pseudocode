/*
 * XREFs of IppAllocateAndCopyHeaderIncludeHeader
 * Callers:
 *     IppProcessRawData
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Ipv4pSkipNetworkLayerHeaders
 *     Ipv6pSkipNetworkLayerHeaders
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 *     NetioRetreatNetBuffer
 */

__int64 __fastcall IppAllocateAndCopyHeaderIncludeHeader(
        __int64 a1,
        __int64 a2,
        void *a3,
        void *a4,
        _OWORD *a5,
        unsigned __int8 *a6,
        _QWORD *a7,
        __int64 a8)
{
  _BYTE *v8; // rbx
  __int64 v10; // rax
  _NET_BUFFER *v11; // rsi
  __int64 v12; // r8
  __int64 v13; // r9
  _BYTE *v14; // r15
  __int64 (__fastcall *v15)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rax
  int v16; // eax
  int v17; // edi
  ULONG v18; // r12d
  _DWORD *v19; // rax
  __int64 v21; // r8
  _NET_BUFFER *v22; // rcx
  __int64 v23; // rax
  __int64 (__fastcall *v24)(_NET_BUFFER *, __int64, _QWORD); // rax
  int v25; // eax
  const wchar_t *v26; // r9
  unsigned __int8 v27[4]; // [rsp+60h] [rbp-91h] BYREF
  ULONG v28; // [rsp+64h] [rbp-8Dh] BYREF
  unsigned __int16 v29; // [rsp+68h] [rbp-89h]
  unsigned int NetBuffer[3]; // [rsp+6Ch] [rbp-85h] BYREF
  void *Buf2; // [rsp+78h] [rbp-79h]
  void *v32; // [rsp+80h] [rbp-71h]
  void *v33; // [rsp+88h] [rbp-69h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+90h] [rbp-61h] BYREF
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
  v11 = *(_NET_BUFFER **)(v10 + 8);
  v35 = a1;
  v27[0] = 0;
  NetBuffer[0] = 0;
  v28 = 0;
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v33 = a5;
  v14 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x80uLL, 'gnpI', &ExtendedParameters, 1u);
  if ( !v14 )
  {
    if ( unk_1402339C3 < 0 )
    {
      v26 = L"IPv6 header-include header (IPNG)";
      goto LABEL_33;
    }
    return 3221225626LL;
  }
  v15 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(a1 + 264);
  LOBYTE(v13) = 1;
  if ( (char *)v15 == (char *)Ipv4pSkipNetworkLayerHeaders )
  {
    v16 = Ipv4pSkipNetworkLayerHeaders(v11, 1, 0, 1, Buf2, v32, a5, a6, &v28, v14, 0x80u);
  }
  else if ( (char *)v15 == (char *)Ipv6pSkipNetworkLayerHeaders )
  {
    v16 = Ipv6pSkipNetworkLayerHeaders(v11, 1, 0, 1, Buf2, v32, a5, a6, &v28, v14, 0x80u);
  }
  else
  {
    v16 = v15(v11, 1LL, 0LL, v13, Buf2, v32, a5, a6, &v28);
  }
  v17 = v16;
  if ( v16 >= 0 )
  {
    goto LABEL_5;
  }
  if ( v16 != -2147483643 )
  {
    goto LABEL_13;
  }
  ExFreePoolWithTag(v14, 0);
  v14 = ExAllocatePool3(POOL_FLAG_NON_PAGED, v28, 'gnpI', &ExtendedParameters, 1u);
  if ( !v14 )
  {
    if ( unk_1402339C3 < 0 )
    {
      v26 = L"IPv6 header-include header 2 (IPNG)";
LABEL_33:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v12, v26);
      return 3221225626LL;
    }
    return 3221225626LL;
  }
  NetioRetreatNetBuffer(v11, v28, 0);
  v17 = (*(__int64 (__fastcall **)(_NET_BUFFER *, __int64, _QWORD))(a1 + 264))(v11, 1LL, 0LL);
  if ( v17 < 0 )
  {
    goto LABEL_13;
  }
LABEL_5:
  if ( !v14[*(unsigned __int16 *)(a1 + 44)] )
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
    v8 = ExAllocatePool3(POOL_FLAG_NON_PAGED, v28, 'gnpI', &ExtendedParameters, 1u);
    if ( !v8 )
    {
      if ( unk_1402339C3 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v21,
          L"net buffer for IPv6 header (IPNG)");
      }
      v17 = -1073741670;
      goto LABEL_13;
    }
    v18 = v28;
    v22 = *(_NET_BUFFER **)&NetBuffer[1];
    while ( v22 )
    {
      *(_OWORD *)v38 = 0LL;
      v23 = *(_QWORD *)(v35 + 16);
      *(_OWORD *)v39 = 0LL;
      Buf1 = 0LL;
      v29 = *(_WORD *)(v23 + 6);
      v24 = *(__int64 (__fastcall **)(_NET_BUFFER *, __int64, _QWORD))(v35 + 264);
      if ( (char *)v24 == (char *)Ipv4pSkipNetworkLayerHeaders )
      {
        v25 = Ipv4pSkipNetworkLayerHeaders(v22, 1, 0, 1, &Buf1, v38, v39, v27, NetBuffer, v8, NetBuffer[0]);
      }
      else if ( (char *)v24 == (char *)Ipv6pSkipNetworkLayerHeaders )
      {
        v25 = Ipv6pSkipNetworkLayerHeaders(v22, 1, 0, 1, &Buf1, v38, v39, v27, NetBuffer, v8, NetBuffer[0]);
      }
      else
      {
        v25 = v24(v22, 1LL, 0LL);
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
      v22 = **(_NET_BUFFER ***)&NetBuffer[1];
      *(_QWORD *)&NetBuffer[1] = **(_QWORD **)&NetBuffer[1];
    }
  }
  if ( v17 < 0 )
  {
LABEL_13:
    ExFreePoolWithTag(v14, 0);
    goto LABEL_9;
  }
  v19 = (_DWORD *)v36;
  *a7 = v14;
  *v19 = v18;
LABEL_9:
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)v17;
}
