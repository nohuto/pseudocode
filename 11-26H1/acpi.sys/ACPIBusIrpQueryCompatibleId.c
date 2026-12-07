/*
 * XREFs of ACPIBusIrpQueryCompatibleId
 * Callers:
 *     ACPIBusIrpQueryId
 * Callees:
 *     ACPIAllocateBuffer
 *     ACPIGet
 *     ACPIValidateStringVendorDeviceIdFormat
 *     AMLIGetNSObjectType
 *     memmove
 *     memset
 *     RtlStringCbPrintfExW
 *     WPP_RECORDER_SF_qdLqss
 */

__int64 __fastcall ACPIBusIrpQueryCompatibleId(wchar_t **a1, SIZE_T *a2, __int64 a3)
{
  void *v6; // r15
  wchar_t *v7; // rax
  wchar_t *v8; // rsi
  size_t v9; // rbx
  __int64 v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rax
  SIZE_T v14; // rdx
  PVOID Pool2; // rax
  SIZE_T v16; // r8
  char *v17; // rdx
  __int64 v18; // rax
  PVOID v19; // rax
  unsigned __int64 v20; // rdi
  __int64 v21; // rax
  int v22; // eax
  const char *v23; // rax
  __int64 v24; // rdx
  const char *v25; // rcx
  __int64 v26; // r8
  int dwFlags; // [rsp+20h] [rbp-58h]
  int pszFormat; // [rsp+28h] [rbp-50h]
  int v30; // [rsp+30h] [rbp-48h]
  size_t Size; // [rsp+60h] [rbp-18h] BYREF
  void *Src[2]; // [rsp+68h] [rbp-10h] BYREF
  size_t pcbRemaining; // [rsp+C0h] [rbp+48h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+C8h] [rbp+50h] BYREF
  PVOID P; // [rsp+D0h] [rbp+58h] BYREF
  SIZE_T NumberOfBytes; // [rsp+D8h] [rbp+60h] BYREF

  NumberOfBytes = 0LL;
  P = 0LL;
  Src[0] = 0LL;
  Size = 0LL;
  v6 = 0LL;
  v7 = (wchar_t *)ACPIAllocateBuffer(a2, a3, 0x294uLL);
  *a1 = v7;
  v8 = v7;
  v9 = *a2;
  v10 = 0x200000000000LL;
  pcbRemaining = *a2;
  ppszDestEnd = v7;
  if ( !v7 )
  {
    LODWORD(v11) = -1073741670;
    goto LABEL_57;
  }
  v12 = *(_QWORD *)(a3 + 760);
  if ( !v12 || (unsigned int)AMLIGetNSObjectType(v12) != 12 )
  {
    if ( (*(_QWORD *)(a3 + 8) & 0xA00000000000LL) == v10 )
    {
      v13 = *(_QWORD *)(a3 + 608);
      if ( !v13 )
      {
        v22 = ACPIGet((__int64 *)a3, 1145653343, 268959782, 0LL, 0, 0LL, 0LL, (__int64)&P, (__int64)&NumberOfBytes);
        goto LABEL_55;
      }
      v11 = 0LL;
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( *(_BYTE *)(v13 + v14) );
      NumberOfBytes = v14;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v14, 'BpcA');
      P = Pool2;
      if ( !Pool2 )
      {
        goto LABEL_63;
      }
      v16 = NumberOfBytes;
      v17 = *(char **)(a3 + 608);
      if ( NumberOfBytes >= 5 )
      {
        v16 = NumberOfBytes - 5;
        NumberOfBytes -= 5LL;
        v17 += 5;
      }
      memmove(Pool2, v17, v16);
      if ( !ACPIValidateStringVendorDeviceIdFormat((unsigned __int64)P, NumberOfBytes) )
      {
        v18 = *(_QWORD *)(a3 + 1008);
        if ( (v18 & 0x18) == 0 && (v18 & 4) == 0 )
        {
          goto LABEL_49;
        }
      }
      v19 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'BpcA');
      v6 = v19;
      if ( !v19 )
      {
        goto LABEL_63;
      }
      LOBYTE(v11) = NumberOfBytes != 7;
      v20 = v11 + 3;
      memset(v19, 0, NumberOfBytes);
      if ( NumberOfBytes > v20 )
      {
        memmove(v6, (char *)P + v20, NumberOfBytes - v20);
        *((_BYTE *)P + v20) = 0;
      }
      v21 = *(_QWORD *)(a3 + 1008);
      if ( (v21 & 0x10) != 0 )
      {
        if ( (v21 & 8) != 0 )
        {
          v30 = (int)P;
          LODWORD(v11) = RtlStringCbPrintfExW(v8, v9, &ppszDestEnd, &pcbRemaining, 0, L"ACPI\\VEN_%S&DEV_%S&REV_%04X");
          if ( (int)v11 < 0 )
          {
            goto LABEL_56;
          }
          if ( !ppszDestEnd || pcbRemaining < 2 )
          {
            goto LABEL_63;
          }
          v8 = ppszDestEnd + 1;
          v9 = pcbRemaining - 2;
          ++ppszDestEnd;
          pcbRemaining -= 2LL;
        }
        v30 = (int)P;
        LODWORD(v11) = RtlStringCbPrintfExW(v8, v9, &ppszDestEnd, &pcbRemaining, 0, L"ACPI\\VEN_%S&DEV_%S");
        if ( (int)v11 < 0 )
        {
LABEL_56:
          if ( (_DWORD)v11 == -1073741772 )
          {
            goto LABEL_63;
          }
          goto LABEL_57;
        }
        if ( !ppszDestEnd || pcbRemaining < 2 )
        {
          goto LABEL_63;
        }
        v8 = ppszDestEnd + 1;
        v9 = pcbRemaining - 2;
        ++ppszDestEnd;
        pcbRemaining -= 2LL;
      }
    }
    if ( (*(_BYTE *)(a3 + 1008) & 4) != 0 )
    {
      v30 = (int)P;
      LODWORD(v11) = RtlStringCbPrintfExW(
                       v8,
                       v9,
                       &ppszDestEnd,
                       &pcbRemaining,
                       0,
                       L"ACPI\\VEN_%S&CLS_%04I64X&SUBCLS_%04I64X&PI_%02I64X");
      if ( (int)v11 < 0 )
      {
        goto LABEL_56;
      }
      if ( !ppszDestEnd || pcbRemaining < 2 )
      {
        goto LABEL_63;
      }
      v30 = (int)P;
      ++ppszDestEnd;
      pcbRemaining -= 2LL;
      LODWORD(v11) = RtlStringCbPrintfExW(
                       ppszDestEnd,
                       pcbRemaining,
                       &ppszDestEnd,
                       &pcbRemaining,
                       0,
                       L"ACPI\\VEN_%S&CLS_%04I64X&SUBCLS_%04I64X");
      if ( (int)v11 < 0 )
      {
        goto LABEL_56;
      }
      if ( !ppszDestEnd || pcbRemaining < 2 )
      {
        goto LABEL_63;
      }
      v30 = (int)P;
      ++ppszDestEnd;
      pcbRemaining -= 2LL;
      LODWORD(v11) = RtlStringCbPrintfExW(ppszDestEnd, pcbRemaining, &ppszDestEnd, &pcbRemaining, 0, L"ACPI\\VEN_%S");
      if ( (int)v11 < 0 )
      {
        goto LABEL_56;
      }
      if ( !ppszDestEnd || pcbRemaining < 2 )
      {
        goto LABEL_63;
      }
      v30 = *(unsigned __int16 *)(a3 + 646);
      ++ppszDestEnd;
      pcbRemaining -= 2LL;
      LODWORD(v11) = RtlStringCbPrintfExW(
                       ppszDestEnd,
                       pcbRemaining,
                       &ppszDestEnd,
                       &pcbRemaining,
                       0,
                       L"ACPI\\CLS_%04I64X&SUBCLS_%04I64X&PI_%02I64X");
      if ( (int)v11 < 0 )
      {
        goto LABEL_56;
      }
      if ( !ppszDestEnd || pcbRemaining < 2 )
      {
        goto LABEL_63;
      }
      v30 = *(unsigned __int16 *)(a3 + 646);
      ++ppszDestEnd;
      pcbRemaining -= 2LL;
      LODWORD(v11) = RtlStringCbPrintfExW(
                       ppszDestEnd,
                       pcbRemaining,
                       &ppszDestEnd,
                       &pcbRemaining,
                       0,
                       L"ACPI\\CLS_%04I64X&SUBCLS_%04I64X");
      if ( (int)v11 < 0 )
      {
        goto LABEL_56;
      }
      if ( !ppszDestEnd || pcbRemaining < 2 )
      {
        goto LABEL_63;
      }
      v8 = ppszDestEnd + 1;
      v9 = pcbRemaining - 2;
    }
LABEL_49:
    LODWORD(v11) = ACPIGet((__int64 *)a3, 1145652063, 268960023, 0LL, 0, 0LL, 0LL, (__int64)Src, (__int64)&Size);
    if ( (int)v11 < 0 && v9 == *a2 )
    {
      goto LABEL_56;
    }
    if ( v9 < Size )
    {
      goto LABEL_7;
    }
    LODWORD(v11) = 0;
    memmove(v8, Src[0], Size);
    if ( !v8 )
    {
      goto LABEL_63;
    }
    goto LABEL_53;
  }
  LODWORD(v11) = ACPIGet((__int64 *)a3, 1145652063, 268960023, 0LL, 0, 0LL, 0LL, (__int64)Src, (__int64)&Size);
  if ( (int)v11 < 0 )
  {
    goto LABEL_56;
  }
  if ( v9 >= Size )
  {
    memmove(v8, Src[0], Size);
LABEL_53:
    if ( v9 < Size )
    {
      goto LABEL_63;
    }
    v22 = RtlStringCbPrintfExW(
            &v8[Size >> 1],
            v9 - Size,
            &ppszDestEnd,
            &pcbRemaining,
            0,
            (NTSTRSAFE_PCWSTR)&cchOriginalDestLength);
LABEL_55:
    LODWORD(v11) = v22;
    if ( v22 >= 0 )
    {
      goto LABEL_63;
    }
    goto LABEL_56;
  }
LABEL_7:
  LODWORD(v11) = -1073741670;
LABEL_57:
  v23 = byte_140073290;
  v24 = 0LL;
  v25 = byte_140073290;
  if ( a3 )
  {
    v26 = *(_QWORD *)(a3 + 8);
    v24 = a3;
    if ( (v26 & 0x200000000000LL) != 0 )
    {
      v23 = *(const char **)(a3 + 608);
      if ( (v26 & 0x400000000000LL) != 0 )
      {
        v25 = *(const char **)(a3 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      v24,
      (__int64)&WPP_RECORDER_INITIALIZED,
      0x26u,
      dwFlags,
      pszFormat,
      v30,
      v11,
      v24,
      v23,
      v25);
  }
LABEL_63:
  if ( Src[0] )
  {
    ExFreePoolWithTag(Src[0], 'SpcA');
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'SpcA');
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'SpcA');
  }
  return (unsigned int)v11;
}
