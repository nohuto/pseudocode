/*
 * XREFs of ACPIBusIrpQueryDeviceId
 * Callers:
 *     ACPIBusIrpQueryId
 * Callees:
 *     ACPIAllocateBuffer
 *     ACPIGet
 *     ACPIValidateStringVendorDeviceIdFormat
 *     AMLIGetNSObjectType
 *     memmove
 *     RtlStringCbPrintfExW
 *     RtlStringCbPrintfW
 *     WPP_RECORDER_SF_qdLqss
 */

__int64 __fastcall ACPIBusIrpQueryDeviceId(wchar_t **a1, SIZE_T *a2, __int64 a3)
{
  void *v6; // r12
  wchar_t *v7; // rax
  SIZE_T v8; // rdi
  NTSTRSAFE_PWSTR v9; // r14
  int v10; // ebx
  __int64 v11; // rcx
  size_t v12; // rdx
  __int64 v13; // r15
  __int64 v14; // rax
  SIZE_T v15; // rdx
  PVOID v16; // rax
  SIZE_T v17; // r8
  char *v18; // rdx
  PVOID v19; // rax
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // rax
  PVOID Pool2; // rax
  int v24; // eax
  const char *v25; // rax
  __int64 v26; // r8
  const char *v27; // rcx
  __int64 v28; // rdx
  int dwFlags; // [rsp+20h] [rbp-58h]
  int pszFormat; // [rsp+28h] [rbp-50h]
  int v32; // [rsp+30h] [rbp-48h]
  size_t pcbRemaining; // [rsp+60h] [rbp-18h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd[2]; // [rsp+68h] [rbp-10h] BYREF
  size_t Size; // [rsp+C0h] [rbp+48h] BYREF
  SIZE_T NumberOfBytes; // [rsp+C8h] [rbp+50h] BYREF
  PVOID P; // [rsp+D0h] [rbp+58h] BYREF
  void *Src; // [rsp+D8h] [rbp+60h] BYREF

  Src = 0LL;
  Size = 0LL;
  P = 0LL;
  NumberOfBytes = 0LL;
  v6 = 0LL;
  v7 = (wchar_t *)ACPIAllocateBuffer(a2, a3, 0x294uLL);
  v8 = *a2;
  v9 = v7;
  pcbRemaining = v8;
  *a1 = v7;
  ppszDestEnd[0] = v7;
  if ( !v7 )
  {
    goto LABEL_2;
  }
  v11 = *(_QWORD *)(a3 + 760);
  if ( v11 && (unsigned int)AMLIGetNSObjectType(v11) == 12 )
  {
    v10 = ACPIGet((__int64 *)a3, 1145653343, 268959798, 0LL, 0, 0LL, 0LL, (__int64)&Src, (__int64)&Size);
    if ( v10 >= 0 )
    {
      if ( v8 >= Size )
      {
        memmove(v9, Src, Size);
        v12 = Size;
        if ( v8 < Size )
        {
          goto LABEL_47;
        }
LABEL_36:
        v24 = RtlStringCbPrintfExW(
                &v9[v12 >> 1],
                v8 - v12,
                ppszDestEnd,
                &pcbRemaining,
                0,
                (NTSTRSAFE_PCWSTR)&cchOriginalDestLength);
        goto LABEL_37;
      }
      goto LABEL_2;
    }
LABEL_39:
    v25 = byte_140073290;
    v26 = 0LL;
    v27 = byte_140073290;
    if ( a3 )
    {
      v28 = *(_QWORD *)(a3 + 8);
      v26 = a3;
      if ( (v28 & 0x200000000000LL) != 0 )
      {
        v25 = *(const char **)(a3 + 608);
        if ( (v28 & 0x400000000000LL) != 0 )
        {
          v27 = *(const char **)(a3 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qdLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)&WPP_RECORDER_INITIALIZED,
        v26,
        0x28u,
        dwFlags,
        pszFormat,
        v32,
        v10,
        v26,
        v25,
        v27);
    }
LABEL_45:
    if ( !v6 )
    {
      goto LABEL_47;
    }
    goto LABEL_46;
  }
  v13 = -1LL;
  if ( (*(_BYTE *)(a3 + 1008) & 0x18) != 0x18 )
  {
LABEL_26:
    v21 = ACPIGet((__int64 *)a3, 1145653343, 268959798, 0LL, 0, 0LL, 0LL, (__int64)&Src, (__int64)&Size);
    v10 = v21;
    if ( v21 == -1073741661 )
    {
      v22 = *(_QWORD *)(a3 + 608);
      if ( !v22 )
      {
        goto LABEL_39;
      }
      do
      {
        ++v13;
      }
      while ( *(_BYTE *)(v22 + v13) );
      Size = 2 * v13 + 2;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Size, 'SpcA');
      Src = Pool2;
      if ( !Pool2 )
      {
        goto LABEL_2;
      }
      RtlStringCbPrintfW((NTSTRSAFE_PWSTR)Pool2, Size, L"%S", *(_QWORD *)(a3 + 608));
      v10 = 0;
    }
    else if ( v21 < 0 )
    {
      goto LABEL_39;
    }
    if ( v8 >= Size )
    {
      memmove(v9, Src, Size);
      if ( !v9 || (v12 = Size, v8 < Size) )
      {
LABEL_38:
        if ( v10 >= 0 )
        {
          goto LABEL_45;
        }
        goto LABEL_39;
      }
      goto LABEL_36;
    }
LABEL_2:
    v10 = -1073741670;
    goto LABEL_39;
  }
  v14 = *(_QWORD *)(a3 + 608);
  if ( !v14 )
  {
    v24 = ACPIGet((__int64 *)a3, 1145653343, 268959782, 0LL, 0, 0LL, 0LL, (__int64)&P, (__int64)&NumberOfBytes);
LABEL_37:
    v10 = v24;
    goto LABEL_38;
  }
  v10 = 0;
  v15 = -1LL;
  do
  {
    ++v15;
  }
  while ( *(_BYTE *)(v14 + v15) );
  NumberOfBytes = v15;
  v16 = ExAllocatePool2(POOL_FLAG_PAGED, v15, 'BpcA');
  P = v16;
  if ( v16 )
  {
    v17 = NumberOfBytes;
    v18 = *(char **)(a3 + 608);
    if ( NumberOfBytes >= 5 )
    {
      v17 = NumberOfBytes - 5;
      NumberOfBytes -= 5LL;
      v18 += 5;
    }
    memmove(v16, v18, v17);
    if ( !ACPIValidateStringVendorDeviceIdFormat((unsigned __int64)P, NumberOfBytes) )
    {
      goto LABEL_26;
    }
    v19 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'BpcA');
    v6 = v19;
    if ( !v19 )
    {
      goto LABEL_47;
    }
    if ( NumberOfBytes == 7 )
    {
      v20 = 3LL;
    }
    else
    {
      v20 = 4LL;
      if ( NumberOfBytes <= 4 )
      {
LABEL_22:
        v32 = (int)P;
        v10 = RtlStringCbPrintfExW(v9, v8, ppszDestEnd, &pcbRemaining, 0, L"ACPI\\VEN_%S&DEV_%S&SUBSYS_%S&REV_%04X");
        if ( v10 < 0 )
        {
          goto LABEL_39;
        }
        if ( !ppszDestEnd[0] || pcbRemaining < 2 )
        {
LABEL_46:
          ExFreePoolWithTag(v6, 'SpcA');
          goto LABEL_47;
        }
        v9 = ppszDestEnd[0] + 1;
        v8 = pcbRemaining - 2;
        goto LABEL_26;
      }
    }
    memmove(v19, (char *)P + v20, NumberOfBytes - v20);
    *((_BYTE *)P + v20) = 0;
    goto LABEL_22;
  }
LABEL_47:
  if ( P )
  {
    ExFreePoolWithTag(P, 'SpcA');
  }
  if ( Src )
  {
    ExFreePoolWithTag(Src, 'SpcA');
  }
  return (unsigned int)v10;
}
