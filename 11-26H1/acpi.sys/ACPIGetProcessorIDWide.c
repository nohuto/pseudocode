/*
 * XREFs of ACPIGetProcessorIDWide
 * Callers:
 *     ACPIGetConvertToDeviceIDWide
 *     ACPIGetConvertToHardwareIDWide
 * Callees:
 *     __security_check_cookie
 *     ACPIAnsiStringToWideHelper
 *     RtlStringCchCopyNA
 *     RtlStringCchPrintfA
 *     RtlStringCchPrintfExA
 */

__int64 __fastcall ACPIGetProcessorIDWide(__int64 a1, __int64 a2, __int64 a3, int a4, char **a5, _DWORD *a6)
{
  size_t v6; // rbx
  void *v8; // rdi
  char *v9; // rax
  char *v10; // rsi
  unsigned int v11; // ebx
  char *v12; // r14
  char *v13; // rax
  char *v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rax
  int v20; // r14d
  PVOID Pool2; // rax
  ULONG i; // ecx
  char v23; // dl
  __int64 v24; // rcx
  size_t v25; // rdx
  unsigned __int64 v26; // r12
  char *v27; // r15
  size_t v28; // rdx
  char *v29; // rcx
  size_t v30; // rdx
  char *v31; // rcx
  char v33[4]; // [rsp+40h] [rbp-39h] BYREF
  ULONG ReturnLength; // [rsp+44h] [rbp-35h] BYREF
  size_t pcchRemaining; // [rsp+48h] [rbp-31h] BYREF
  NTSTRSAFE_PSTR ppszDestEnd; // [rsp+50h] [rbp-29h] BYREF
  char *v37; // [rsp+58h] [rbp-21h]
  char **v38; // [rsp+60h] [rbp-19h]
  _DWORD *v39; // [rsp+68h] [rbp-11h]
  char v40[8]; // [rsp+70h] [rbp-9h] BYREF

  v6 = (unsigned __int16)AcpiProcessorString;
  v38 = a5;
  v8 = 0LL;
  v39 = a6;
  strcpy(v40, "ACPI\\");
  *(_WORD *)v33 = 42;
  ReturnLength = 0;
  LODWORD(ppszDestEnd) = a4 & 0x40;
  pcchRemaining = (unsigned __int16)AcpiProcessorString;
  if ( (a4 & 0x40) == 0 )
  {
    v37 = 0LL;
    v10 = 0LL;
    v14 = 0LL;
    v20 = a4 & 0x20;
    if ( (a4 & 0x20) != 0 )
    {
      if ( ZwQuerySystemInformation(SystemProcessorBrandString, 0LL, 0, &ReturnLength) == STATUS_INFO_LENGTH_MISMATCH )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, ReturnLength, 'SpcA');
        v8 = Pool2;
        if ( Pool2 )
        {
          if ( ZwQuerySystemInformation(SystemProcessorBrandString, Pool2, ReturnLength, &ReturnLength) < 0 )
          {
            ExFreePoolWithTag(v8, 'SpcA');
            v8 = 0LL;
          }
          else
          {
            for ( i = 0; i < ReturnLength; ++i )
            {
              v23 = *((_BYTE *)v8 + i);
              if ( !v23 )
              {
                break;
              }
              if ( (unsigned __int8)(v23 - 32) > 0x5Fu || v23 == 44 )
              {
                *((_BYTE *)v8 + i) = 32;
              }
            }
          }
        }
      }
      v24 = -1LL;
      do
      {
        ++v24;
      }
      while ( v40[v24] );
      v6 += (unsigned int)v24;
      pcchRemaining = v6;
      v25 = v6;
      if ( !v8 )
      {
LABEL_33:
        v26 = 2 * v25;
        v27 = (char *)ExAllocatePool2(
                        (POOL_FLAGS)((-(__int64)((a4 & 0x8000000) != 0) & 0xFFFFFFFFFFFFFF40uLL) + 256),
                        2 * v25,
                        'SpcA');
        if ( !v27 )
        {
          v11 = -1073741670;
          goto LABEL_44;
        }
        if ( v20 )
        {
          if ( v8 )
          {
            RtlStringCchPrintfA(v27, v6, "%s%s - %s", v40, *((const char **)&AcpiProcessorString + 1), (const char *)v8);
          }
          else
          {
            RtlStringCchPrintfA(v27, v6, "%s%s", v40, *((_QWORD *)&AcpiProcessorString + 1));
          }
        }
        else
        {
          if ( !(_DWORD)ppszDestEnd )
          {
            goto LABEL_42;
          }
          ppszDestEnd = v27;
          RtlStringCchPrintfExA(v27, v6, &ppszDestEnd, &pcchRemaining, 0, "%s%s", v40, v10);
          RtlStringCchPrintfExA(ppszDestEnd + 1, pcchRemaining - 1, &ppszDestEnd, &pcchRemaining, 0, "%s%s", v33, v10);
          v28 = pcchRemaining - 1;
          v29 = ppszDestEnd + 1;
          *(v37 - 1) = 0;
          RtlStringCchPrintfExA(v29, v28, &ppszDestEnd, &pcchRemaining, 0, "%s%s", v40, v10);
          RtlStringCchPrintfExA(ppszDestEnd + 1, pcchRemaining - 1, &ppszDestEnd, &pcchRemaining, 0, "%s%s", v33, v10);
          v30 = pcchRemaining - 1;
          v31 = ppszDestEnd + 1;
          *(v14 - 1) = 0;
          RtlStringCchPrintfExA(v31, v30, &ppszDestEnd, &pcchRemaining, 0, "%s%s", v40, v10);
          RtlStringCchPrintfA(ppszDestEnd + 1, pcchRemaining - 1, "%s%s", v33, v10);
        }
        ACPIAnsiStringToWideHelper(v27, v26);
LABEL_42:
        v11 = 0;
        *v38 = v27;
        if ( v39 )
        {
          *v39 = v26;
        }
LABEL_44:
        if ( !v10 )
        {
          goto LABEL_46;
        }
        goto LABEL_45;
      }
      v6 += ReturnLength + 3;
      pcchRemaining = v25 + ReturnLength + 3;
    }
    else
    {
      v20 = 0;
    }
LABEL_32:
    v25 = v6;
    goto LABEL_33;
  }
  v9 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned __int16)AcpiProcessorString, 'SpcA');
  v10 = v9;
  if ( !v9 )
  {
    return (unsigned int)-1073741670;
  }
  RtlStringCchCopyNA(v9, v6, *((STRSAFE_PCNZCH *)&AcpiProcessorString + 1), (unsigned __int16)AcpiProcessorString);
  v12 = strstr(v10, "Model");
  v37 = v12;
  v13 = strstr(v10, "Family");
  v14 = v13;
  if ( v12 && v13 )
  {
    v15 = -1LL;
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( v40[v16] );
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v33[v17] );
    v18 = (unsigned int)(3 * v17);
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( v14[v19] );
    do
    {
      ++v15;
    }
    while ( v12[v15] );
    v6 = (unsigned int)(3 * v16) + v18 + 6 * v6 - (unsigned int)(2 * v15) - (unsigned int)(2 * v19) + 1;
    pcchRemaining = v6;
    v20 = a4 & 0x20;
    goto LABEL_32;
  }
  v11 = -1073741823;
LABEL_45:
  ExFreePoolWithTag(v10, 'SpcA');
LABEL_46:
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'SpcA');
  }
  return v11;
}
