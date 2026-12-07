/*
 * XREFs of IppSortDestinationAddresses
 * Callers:
 *     IpNlpSetSessionInfo
 * Callees:
 *     IppCreateSortedAddressPairs
 *     IppFlattenAddressList
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IppSortDestinationAddresses(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 result; // rax
  unsigned int v5; // edi
  PVOID Pool2; // rax
  void *v10; // rsi
  int v11; // r14d
  unsigned __int64 v12; // rbx
  char *v13; // rax
  char *v14; // rbx
  int v15; // edi
  unsigned int v16; // ecx
  PVOID v17; // rdi
  _DWORD *v18; // rax
  __int64 v19; // r9
  unsigned int *v20; // r8
  __int64 v21; // rdx
  const wchar_t *v22; // r9
  unsigned int v23; // [rsp+40h] [rbp-48h] BYREF
  PVOID P; // [rsp+48h] [rbp-40h] BYREF
  PVOID v25; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v26; // [rsp+A0h] [rbp+18h] BYREF

  result = 0LL;
  v5 = a3;
  P = 0LL;
  v25 = 0LL;
  v23 = 0;
  v26 = 0;
  if ( !(_DWORD)a3 )
  {
    *a4 = 0;
    return result;
  }
  if ( 28 * (unsigned __int64)(unsigned int)a3 > 0xFFFFFFFF
    || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(28 * a3), 'sapI'), (v10 = Pool2) == 0LL) )
  {
    if ( unk_1402339C3 >= 0 )
    {
      return 3221225626LL;
    }
    v22 = L"input flat address list (IPNG)";
    goto LABEL_25;
  }
  v11 = IppFlattenAddressList(a2, v5, (__int64)Pool2);
  if ( v11 < 0 )
  {
    ExFreePoolWithTag(v10, 0);
    return (unsigned int)v11;
  }
  v12 = 16LL * v5;
  if ( v12 > 0xFFFFFFFF
    || (v13 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, (unsigned int)v12, 'sapI'),
        (v14 = v13) == 0LL) )
  {
    ExFreePoolWithTag(v10, 0);
    if ( unk_1402339C3 >= 0 )
    {
      return 3221225626LL;
    }
    v22 = L"input address list copy (IPNG)";
LABEL_25:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, a3, v22);
    return 3221225626LL;
  }
  memmove(v13, (const void *)(a2 + 8), 16 * v5);
  v15 = IppCreateSortedAddressPairs(a1, &P, &v23, (__int64)v10, v5, (unsigned int **)&v25, &v26);
  if ( v15 < 0 )
  {
    ExFreePoolWithTag(v10, 0);
    ExFreePoolWithTag(v14, 0);
    return (unsigned int)v15;
  }
  else
  {
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v16 = v26;
    v17 = v25;
    if ( v26 )
    {
      v18 = a4 + 2;
      v19 = v26;
      v20 = (unsigned int *)((char *)v25 + 4);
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
    {
      ExFreePoolWithTag(v17, 0);
    }
    return 0LL;
  }
}
