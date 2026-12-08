/*
 * XREFs of ACPIBusIrpQueryHardwareId
 * Callers:
 *     ACPIBusIrpQueryId
 * Callees:
 *     ACPIAllocateBuffer
 *     ACPIGet
 *     ACPIValidateStringVendorDeviceIdFormat
 *     AMLIGetNSObjectType
 *     memmove
 *     RtlStringCbPrintfExW
 *     WPP_RECORDER_SF_qdLqss
 */

__int64 __fastcall ACPIBusIrpQueryHardwareId(wchar_t **a1, SIZE_T *a2, __int64 *a3)
{
  void *v6; // r15
  int v7; // r14d
  wchar_t *v8; // rax
  SIZE_T v9; // rbx
  NTSTRSAFE_PWSTR v10; // rdi
  const char *v11; // rax
  __int64 *v12; // rdx
  const char *v13; // rcx
  __int64 v14; // r8
  __int64 v16; // rcx
  size_t v17; // rdx
  __int64 v18; // rax
  SIZE_T v19; // rdx
  PVOID Pool2; // rax
  SIZE_T v21; // r8
  char *v22; // rdx
  __int64 v23; // rax
  PVOID v24; // rax
  __int64 v25; // r14
  __int64 v26; // rax
  NTSTATUS v27; // eax
  int v28; // eax
  int dwFlags; // [rsp+20h] [rbp-49h]
  int pszFormat; // [rsp+28h] [rbp-41h]
  int v31; // [rsp+30h] [rbp-39h]
  PVOID v32; // [rsp+60h] [rbp-9h] BYREF
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp-1h] BYREF
  size_t Size; // [rsp+70h] [rbp+7h] BYREF
  PVOID Src; // [rsp+78h] [rbp+Fh] BYREF
  PVOID P; // [rsp+80h] [rbp+17h] BYREF
  _QWORD v37[7]; // [rsp+88h] [rbp+1Fh] BYREF
  size_t pcbRemaining; // [rsp+E0h] [rbp+77h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+E8h] [rbp+7Fh] BYREF

  Src = 0LL;
  v32 = 0LL;
  P = 0LL;
  v6 = 0LL;
  NumberOfBytes = 0LL;
  Size = 0LL;
  v37[0] = 0LL;
  v7 = ACPIGet(a3, 1145653343, 268959830, 0LL, 0, 0LL, 0LL, (__int64)&Src, (__int64)&Size);
  if ( v7 < 0 )
  {
    goto LABEL_4;
  }
  v8 = (wchar_t *)ACPIAllocateBuffer(a2, (__int64)a3, Size + 660);
  v9 = *a2;
  v10 = v8;
  pcbRemaining = v9;
  *a1 = v8;
  ppszDestEnd = v8;
  if ( !v8 )
  {
    v7 = -1073741670;
    goto LABEL_4;
  }
  v16 = a3[95];
  if ( v16 && (unsigned int)AMLIGetNSObjectType(v16) == 12 )
  {
    memmove(v10, Src, Size);
    v17 = Size;
    if ( v9 < Size )
    {
      goto LABEL_10;
    }
LABEL_66:
    v28 = RtlStringCbPrintfExW(
            &v10[v17 >> 1],
            v9 - v17,
            &ppszDestEnd,
            &pcbRemaining,
            0,
            (NTSTRSAFE_PCWSTR)&cchOriginalDestLength);
LABEL_67:
    v7 = v28;
    goto LABEL_68;
  }
  if ( (a3[1] & 0xA00000000000LL) != 0x200000000000LL )
  {
    goto LABEL_63;
  }
  v18 = a3[76];
  if ( !v18 )
  {
    v28 = ACPIGet(a3, 1145653343, 268959782, 0LL, 0, 0LL, 0LL, (__int64)&v32, (__int64)&NumberOfBytes);
    goto LABEL_67;
  }
  v19 = -1LL;
  do
  {
    ++v19;
  }
  while ( *(_BYTE *)(v18 + v19) );
  NumberOfBytes = v19;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v19, 'BpcA');
  v32 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_10;
  }
  v21 = NumberOfBytes;
  v22 = (char *)a3[76];
  if ( NumberOfBytes >= 5 )
  {
    v21 = NumberOfBytes - 5;
    NumberOfBytes -= 5LL;
    v22 += 5;
  }
  memmove(Pool2, v22, v21);
  if ( !ACPIValidateStringVendorDeviceIdFormat((unsigned __int64)v32, NumberOfBytes) )
  {
    v23 = a3[126];
    if ( (v23 & 0x18) == 0 && (v23 & 4) == 0 )
    {
      goto LABEL_63;
    }
  }
  v24 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'BpcA');
  v6 = v24;
  if ( !v24 )
  {
    goto LABEL_10;
  }
  if ( NumberOfBytes == 7 )
  {
    v25 = 3LL;
  }
  else
  {
    v25 = 4LL;
    if ( NumberOfBytes <= 4 )
    {
      goto LABEL_38;
    }
  }
  memmove(v24, (char *)v32 + v25, NumberOfBytes - v25);
  *((_BYTE *)v32 + v25) = 0;
LABEL_38:
  v26 = a3[126];
  if ( (v26 & 0x10) != 0 )
  {
    v7 = ACPIGet(a3, 1112888159, 268959764, 0LL, 0, 0LL, 0LL, (__int64)&P, (__int64)v37);
    if ( v7 < 0 )
    {
      goto LABEL_4;
    }
    if ( (a3[126] & 8) != 0 )
    {
      v31 = (int)v32;
      v7 = RtlStringCbPrintfExW(v10, v9, &ppszDestEnd, &pcbRemaining, 0, L"ACPI\\VEN_%S&DEV_%S&SUBSYS_%S&REV_%04X");
      if ( v7 < 0 )
      {
        goto LABEL_4;
      }
      if ( !ppszDestEnd || pcbRemaining < 2 )
      {
        goto LABEL_10;
      }
      v10 = ppszDestEnd + 1;
      v9 = pcbRemaining - 2;
      ++ppszDestEnd;
      pcbRemaining -= 2LL;
    }
    v31 = (int)v32;
    v27 = RtlStringCbPrintfExW(v10, v9, &ppszDestEnd, &pcbRemaining, 0, L"ACPI\\VEN_%S&DEV_%S&SUBSYS_%S");
  }
  else
  {
    if ( (v26 & 8) != 0 )
    {
      v31 = (int)v32;
      v7 = RtlStringCbPrintfExW(v10, v9, &ppszDestEnd, &pcbRemaining, 0, L"ACPI\\VEN_%S&DEV_%S&REV_%04X");
      if ( v7 < 0 )
      {
        goto LABEL_4;
      }
      if ( !ppszDestEnd || pcbRemaining < 2 )
      {
        goto LABEL_10;
      }
      v10 = ppszDestEnd + 1;
      v9 = pcbRemaining - 2;
      ++ppszDestEnd;
      pcbRemaining -= 2LL;
    }
    v31 = (int)v32;
    v27 = RtlStringCbPrintfExW(v10, v9, &ppszDestEnd, &pcbRemaining, 0, L"ACPI\\VEN_%S&DEV_%S");
  }
  v7 = v27;
  if ( v27 >= 0 )
  {
    if ( !ppszDestEnd || pcbRemaining < 2 )
    {
      goto LABEL_10;
    }
    v9 = pcbRemaining - 2;
    v10 = ++ppszDestEnd;
    pcbRemaining -= 2LL;
    if ( (a3[126] & 4) != 0 )
    {
      v31 = (int)v32;
      v7 = RtlStringCbPrintfExW(
             v10,
             v9,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"ACPI\\VEN_%S&DEV_%S&CLS_%04I64X&SUBCLS_%04I64X&PI_%02I64X");
      if ( v7 < 0 )
      {
        goto LABEL_4;
      }
      if ( !ppszDestEnd || pcbRemaining < 2 )
      {
        goto LABEL_10;
      }
      v31 = (int)v32;
      ++ppszDestEnd;
      pcbRemaining -= 2LL;
      v7 = RtlStringCbPrintfExW(
             ppszDestEnd,
             pcbRemaining,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"ACPI\\VEN_%S&DEV_%S&CLS_%04I64X&SUBCLS_%04I64X");
      if ( v7 < 0 )
      {
        goto LABEL_4;
      }
      if ( !ppszDestEnd || pcbRemaining < 2 )
      {
        goto LABEL_10;
      }
      v10 = ppszDestEnd + 1;
      v9 = pcbRemaining - 2;
    }
LABEL_63:
    if ( v9 > Size )
    {
      memmove(v10, Src, Size);
      if ( !v10 || (v17 = Size, v9 < Size) )
      {
LABEL_68:
        if ( v7 >= 0 )
        {
          goto LABEL_10;
        }
        goto LABEL_4;
      }
      goto LABEL_66;
    }
    v7 = -1073741670;
  }
LABEL_4:
  v11 = byte_140073290;
  v12 = 0LL;
  v13 = byte_140073290;
  if ( a3 )
  {
    v14 = a3[1];
    v12 = a3;
    if ( (v14 & 0x200000000000LL) != 0 )
    {
      v11 = (const char *)a3[76];
      if ( (v14 & 0x400000000000LL) != 0 )
      {
        v13 = (const char *)a3[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v12,
      (__int64)&WPP_RECORDER_INITIALIZED,
      0x29u,
      dwFlags,
      pszFormat,
      v31,
      v7,
      (char)v12,
      v11,
      v13);
  }
LABEL_10:
  if ( P )
  {
    ExFreePoolWithTag(P, 'SpcA');
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'SpcA');
  }
  if ( v32 )
  {
    ExFreePoolWithTag(v32, 'SpcA');
  }
  if ( Src )
  {
    ExFreePoolWithTag(Src, 'SpcA');
  }
  return (unsigned int)v7;
}
