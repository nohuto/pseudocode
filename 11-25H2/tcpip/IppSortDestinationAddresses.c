/*
 * XREFs of IppSortDestinationAddresses @ 0x140001720
 * Callers:
 *     IpNlpSetSessionInfo @ 0x14008C210 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppFlattenAddressList @ 0x140001990 (IppFlattenAddressList.c)
 *     IppCreateSortedAddressPairs @ 0x140001A90 (IppCreateSortedAddressPairs.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall IppSortDestinationAddresses(int a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 result; // rax
  unsigned int v5; // edi
  __int64 Pool2; // rax
  void *v10; // rsi
  int v11; // r14d
  unsigned __int64 v12; // rbx
  char *v13; // rax
  char *v14; // rbx
  int SortedAddressPairs; // edi
  unsigned int v16; // ecx
  PVOID v17; // rdi
  _DWORD *v18; // rax
  __int64 v19; // r9
  unsigned int *v20; // r8
  __int64 v21; // rdx
  const wchar_t *v22; // r9
  int v23; // [rsp+40h] [rbp-48h] BYREF
  PVOID P; // [rsp+48h] [rbp-40h] BYREF
  PVOID v25[2]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v26; // [rsp+A0h] [rbp+18h] BYREF

  result = 0LL;
  v5 = a3;
  P = 0LL;
  v25[0] = 0LL;
  v23 = 0;
  v26 = 0;
  if ( !(_DWORD)a3 )
  {
    *a4 = 0;
    return result;
  }
  if ( 28 * (unsigned __int64)(unsigned int)a3 > 0xFFFFFFFF
    || (Pool2 = ExAllocatePool2(64LL, (unsigned int)(28 * a3), 1935765577LL), (v10 = (void *)Pool2) == 0LL) )
  {
    if ( byte_1402338A3 >= 0 )
      return 3221225626LL;
    v22 = L"input flat address list (IPNG)";
    goto LABEL_25;
  }
  v11 = IppFlattenAddressList(a2, v5, Pool2);
  if ( v11 < 0 )
  {
    ExFreePoolWithTag(v10, 0);
    return (unsigned int)v11;
  }
  v12 = 16LL * v5;
  if ( v12 > 0xFFFFFFFF || (v13 = (char *)ExAllocatePool2(66LL, (unsigned int)v12, 1935765577LL), (v14 = v13) == 0LL) )
  {
    ExFreePoolWithTag(v10, 0);
    if ( byte_1402338A3 >= 0 )
      return 3221225626LL;
    v22 = L"input address list copy (IPNG)";
LABEL_25:
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, a3, v22);
    return 3221225626LL;
  }
  memmove(v13, (const void *)(a2 + 8), 16 * v5);
  SortedAddressPairs = IppCreateSortedAddressPairs(
                         a1,
                         (unsigned int)&P,
                         (unsigned int)&v23,
                         (_DWORD)v10,
                         v5,
                         (__int64)v25,
                         (__int64)&v26);
  if ( SortedAddressPairs < 0 )
  {
    ExFreePoolWithTag(v10, 0);
    ExFreePoolWithTag(v14, 0);
    return (unsigned int)SortedAddressPairs;
  }
  else
  {
    if ( P )
      ExFreePoolWithTag(P, 0);
    v16 = v26;
    v17 = v25[0];
    if ( v26 )
    {
      v18 = a4 + 2;
      v19 = v26;
      v20 = (unsigned int *)((char *)v25[0] + 4);
      do
      {
        v18 += 4;
        v21 = 2LL * *v20;
        v20 += 2;
        *((_OWORD *)v18 - 1) = *(_OWORD *)&v14[8 * v21];
        --v19;
      }
      while ( v19 );
    }
    *a4 = v16;
    ExFreePoolWithTag(v14, 0);
    ExFreePoolWithTag(v10, 0);
    if ( v17 )
      ExFreePoolWithTag(v17, 0);
    return 0LL;
  }
}
