/*
 * XREFs of RawCreateMessageIndication
 * Callers:
 *     RawDeliverDatagrams
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetQueryAncillaryDataAf
 *     InetSetSockAddr
 *     IpNlpQueryAncillaryData
 *     McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer
 *     memset
 *     PplAllocateFromLookasideList
 *     SOCKADDR_SIZE
 */

char *__fastcall RawCreateMessageIndication(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  char *result; // rax
  char *v12; // rbx
  int *v13; // rsi
  unsigned int v14; // eax
  SIZE_T v15; // rdx
  PVOID Pool2; // rax
  void *v17; // rdi
  __int64 v18; // rax
  __int64 (__fastcall *v19)(__int64); // rax
  int AncillaryData; // eax
  ADDRESS_FAMILY *v21; // r10
  ADDRESS_FAMILY *v22; // r11
  UCHAR v23; // al
  int v24; // r8d
  __int64 v25; // r10
  __int64 v26; // r11
  __int64 v27; // [rsp+20h] [rbp-B8h]
  __int64 v28; // [rsp+28h] [rbp-B0h]
  _QWORD v29[3]; // [rsp+60h] [rbp-78h] BYREF
  int v30; // [rsp+78h] [rbp-60h]
  int v31; // [rsp+7Ch] [rbp-5Ch]
  void *v32; // [rsp+80h] [rbp-58h]
  GUID v33; // [rsp+88h] [rbp-50h] BYREF

  result = (char *)PplAllocateFromLookasideList(RawMessageIndicationPool);
  v12 = result;
  if ( !result )
  {
    return result;
  }
  NetioReferenceNetBufferList(a5);
  *((_QWORD *)v12 + 9) = a5;
  v13 = (int *)(v12 + 40);
  *(_QWORD *)v12 = 0LL;
  *((_QWORD *)v12 + 1) = *(_QWORD *)(a6 + 8);
  *((_DWORD *)v12 + 4) = *(_DWORD *)(a6 + 16);
  *((_QWORD *)v12 + 3) = *(unsigned int *)(a6 + 24);
  *((_DWORD *)v12 + 10) = a4;
  *((_QWORD *)v12 + 4) = 0LL;
  *((_QWORD *)v12 + 7) = v12 + 80;
  *((_QWORD *)v12 + 6) = v12 + 112;
  InetSetSockAddr(
    *(_WORD *)(*(_QWORD *)(a2 + 56) + 24LL),
    *(_QWORD *)(a2 + 56) != a1,
    (__int64)(v12 + 80),
    **(__int128 ***)(*(_QWORD *)(a7 + 32) + 16LL),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a7 + 32) + 16LL) + 8LL),
    0);
  InetSetSockAddr(
    *(_WORD *)(*(_QWORD *)(a2 + 56) + 24LL),
    *(_QWORD *)(a2 + 56) != a1,
    (__int64)(v12 + 112),
    *(__int128 **)(a7 + 24),
    *(_DWORD *)(a7 + 20),
    0);
  v14 = *((_DWORD *)v12 + 10);
  if ( v14 )
  {
    if ( v14 == -1 )
    {
      if ( (int)InetQueryAncillaryDataAf(a1, a3, a7, 0LL, (_DWORD *)v12 + 10) < 0 )
      {
        goto LABEL_17;
      }
      v15 = (unsigned int)*v13;
    }
    else
    {
      v15 = v14;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v15, 'DAnI');
    v17 = Pool2;
    if ( !Pool2 )
    {
LABEL_18:
      *v13 = 0;
      goto LABEL_10;
    }
    memset(Pool2, 0, (unsigned int)*v13);
    v29[0] = *(_QWORD *)(a1 + 40);
    v30 = *v13;
    v18 = *(_QWORD *)(a1 + 48);
    v31 = 0;
    v29[1] = a3;
    v29[2] = a7;
    v32 = v17;
    v19 = *(__int64 (__fastcall **)(__int64))(v18 + 40);
    if ( v19 == IpNlpQueryAncillaryData )
    {
      AncillaryData = IpNlpQueryAncillaryData((__int64)v29);
    }
    else
    {
      AncillaryData = v19((__int64)v29);
    }
    if ( AncillaryData >= 0 )
    {
      *v13 = v30;
LABEL_10:
      *((_QWORD *)v12 + 4) = v17;
      goto LABEL_11;
    }
    ExFreePoolWithTag(v17, 0);
LABEL_17:
    v17 = 0LL;
    goto LABEL_18;
  }
LABEL_11:
  if ( dword_140229424 )
  {
    if ( (unk_1402339C3 & 1) != 0 )
    {
      v21 = (ADDRESS_FAMILY *)*((_QWORD *)v12 + 6);
      *(_QWORD *)v33.Data4 = 0LL;
      *(_QWORD *)&v33.Data1 = a2;
      SOCKADDR_SIZE(*v21);
      v23 = SOCKADDR_SIZE(*v22);
      LODWORD(v28) = 0;
      LODWORD(v27) = *(_DWORD *)(a7 + 44);
      McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &RAW_ENDPOINT_RECEIVE_MESSAGES,
        &v33,
        a2,
        v27,
        v28,
        *((_DWORD *)v12 + 6),
        v23,
        v26,
        v24,
        v25);
    }
  }
  return v12;
}
