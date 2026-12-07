/*
 * XREFs of TcpHandleServerSideFastopenOption
 * Callers:
 *     TcpApplySynOptionsToTcb
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     TcpGenerateFastopenCookie
 *     TcpGetPartitionFromKey
 *     TcpTcbChangeFastopenState
 */

void __fastcall TcpHandleServerSideFastopenOption(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        UCHAR *a4,
        ULONG a5,
        unsigned int a6)
{
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  _BYTE *v11; // rax
  PVOID Pool2; // rax
  int v13; // [rsp+20h] [rbp-58h]
  __int128 Source1; // [rsp+30h] [rbp-48h] BYREF
  char v15; // [rsp+40h] [rbp-38h]
  unsigned __int128 v16; // [rsp+48h] [rbp-30h] BYREF

  if ( *(_BYTE *)(*(_QWORD *)(a2 + 32) + 1LL) <= 2u )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x11uLL, 'CFcT');
    *(_QWORD *)(a1 + 680) = Pool2;
    if ( !Pool2 )
    {
      return;
    }
    if ( (int)TcpGenerateFastopenCookie((__int64)Pool2, a4, a5, a6) < 0 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 680), 'CFcT');
      *(_QWORD *)(a1 + 680) = 0LL;
      return;
    }
LABEL_17:
    TcpTcbChangeFastopenState(a1, 2);
    return;
  }
  v9 = *(_QWORD *)(a1 + 64);
  Source1 = 0LL;
  v15 = 0;
  if ( *((_DWORD *)TcpGetPartitionFromKey(v9) + 39) > (unsigned int)SynRcvdLimit )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
    {
      v16 = 0LL;
      if ( (unk_1402339CB & 2) != 0 )
      {
        v13 = SynRcvdLimit;
        v16 = (unsigned __int64)a1;
        McTemplateK0pq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_FASTOPEN_SYN_RCVD_LIMIT,
          (const GUID *)&v16,
          a1,
          v13);
      }
    }
    ++*(_DWORD *)(192LL * a6 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 112);
    return;
  }
  if ( (int)TcpGenerateFastopenCookie((__int64)&Source1, a4, a5, a6) < 0 )
  {
    return;
  }
  v10 = *(_QWORD *)(a2 + 32);
  if ( *(_BYTE *)(v10 + 1) == 10 && RtlCompareMemory((char *)&Source1 + 1, (const void *)(v10 + 2), 8uLL) == 8 )
  {
    TcpTcbChangeFastopenState(a1, 1);
    ++*(_DWORD *)(192LL * a6 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 108);
    return;
  }
  v11 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x11uLL, 'CFcT');
  *(_QWORD *)(a1 + 680) = v11;
  if ( v11 )
  {
    *(_OWORD *)v11 = Source1;
    v11[16] = v15;
    goto LABEL_17;
  }
}
