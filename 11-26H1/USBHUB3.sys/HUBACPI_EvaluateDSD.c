/*
 * XREFs of HUBACPI_EvaluateDSD
 * Callers:
 *     HUBACPI_GetAcpiPortAttributes
 * Callees:
 *     _guard_dispatch_icall
 *     HUBACPI_EvalAcpiMethodEx
 *     RtlUnicodeStringPrintf
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dD
 */

__int64 __fastcall HUBACPI_EvaluateDSD(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int16 a6,
        __int64 a7)
{
  int v8; // eax
  NTSTATUS v9; // esi
  __int64 v10; // rax
  __int64 v11; // r15
  unsigned int v12; // r14d
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rcx
  unsigned __int64 v16; // r12
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rax
  USHORT v20; // r9
  ULONG v21; // r8d
  unsigned __int16 v22; // si
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-31h] BYREF
  __int128 v25; // [rsp+58h] [rbp-21h] BYREF
  __int128 v26; // [rsp+68h] [rbp-11h]
  __int128 v27; // [rsp+78h] [rbp-1h]
  __int64 v28; // [rsp+88h] [rbp+Fh]

  *(_QWORD *)&DestinationString.Length = 0LL;
  LODWORD(v28) = 0;
  v25 = 0LL;
  DestinationString.Buffer = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v8 = HUBACPI_EvalAcpiMethodEx(a1, a2, 1146307679, a5);
  v9 = v8;
  if ( v8 < 0 )
  {
    if ( v8 != -1073741772 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dD(*(PVOID *)(a1 + 2536), 2u, 3u, 0x1Du, &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids, a6, v8);
    }
    goto LABEL_46;
  }
  v9 = STATUS_UNSUCCESSFUL;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
          WdfDriverGlobals,
          a5,
          0LL);
  v11 = v10;
  if ( !*(_DWORD *)(v10 + 8) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 2u, 6u, 0x1Eu, &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids);
    }
    goto LABEL_46;
  }
  v12 = 0;
  v13 = v10 + 12;
  v14 = 4LL;
  while ( 1 )
  {
    if ( (v12 & 1) == 0
      && *(_DWORD *)v13 == 1048578
      && RtlCompareMemory((const void *)(v13 + 4), &ACPI_DEVICE_PROPERTIES_DSD_GUID, 0x10uLL) == 16 )
    {
      v15 = 4LL;
      if ( *(_WORD *)(v13 + 2) >= 4u )
      {
        v15 = *(unsigned __int16 *)(v13 + 2);
      }
      v16 = v13 + v15 + *(unsigned __int16 *)(v15 + v13 + 6) + 4LL;
      if ( *(_WORD *)(v15 + v13 + 4) == 3 )
      {
        break;
      }
    }
    v17 = *(unsigned __int16 *)(v13 + 2);
    if ( (unsigned __int16)v17 < 4u )
    {
      v17 = 4LL;
    }
    ++v12;
    v13 += v17 + 4;
    if ( v12 >= *(_DWORD *)(v11 + 8) )
    {
      goto LABEL_46;
    }
  }
  v18 = v15 + v13 + 8;
  if ( v18 + 8 >= v16 )
  {
    goto LABEL_46;
  }
  while ( 1 )
  {
    v19 = *(unsigned __int16 *)(v18 + 2);
    if ( *(_WORD *)v18 != 3 || (unsigned __int16)v19 < 0x10u )
    {
      if ( (unsigned __int16)v19 < 4u )
      {
        v19 = 4LL;
      }
      goto LABEL_29;
    }
    if ( *(_WORD *)(v18 + 4) == 1 && *(_WORD *)(v18 + 6) == 20 )
    {
      break;
    }
LABEL_29:
    v18 += v19 + 4;
    if ( v18 + 8 >= v16 )
    {
      goto LABEL_46;
    }
  }
  if ( strncmp((const char *)(v18 + 8), "usb4-host-interface", 0x13uLL) )
  {
    v19 = *(unsigned __int16 *)(v18 + 2);
    if ( (unsigned __int16)v19 < 4u )
    {
      v19 = 4LL;
    }
    goto LABEL_29;
  }
  if ( *(_WORD *)(v18 + 6) >= 4u )
  {
    v14 = *(unsigned __int16 *)(v18 + 6);
  }
  if ( v18 + v14 + 16 <= v16 )
  {
    if ( *(_WORD *)(v14 + v18 + 8) == 1 )
    {
      v22 = 2 * *(_WORD *)(v14 + v18 + 10);
      DestinationString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v22, 'p3HU');
      if ( DestinationString.Buffer )
      {
        DestinationString.MaximumLength = v22;
        v9 = RtlUnicodeStringPrintf(&DestinationString, L"%S", v14 + v18 + 12);
        if ( v9 >= 0 )
        {
          v28 = 0LL;
          *(_QWORD *)&v26 = 0LL;
          *((_QWORD *)&v26 + 1) = 0x100000001LL;
          v27 = 0LL;
          *(_QWORD *)&v27 = *(_QWORD *)(a1 + 16);
          v25 = 0LL;
          LODWORD(v25) = 56;
          v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, UNICODE_STRING *, __int128 *, __int64))(WdfFunctions_01015 + 2464))(
                 WdfDriverGlobals,
                 &DestinationString,
                 &v25,
                 a7);
        }
        goto LABEL_46;
      }
      v9 = STATUS_INSUFFICIENT_RESOURCES;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_46;
      }
      v20 = 33;
      v21 = 3;
    }
    else
    {
      v9 = STATUS_ACPI_INVALID_ARGTYPE;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_46;
      }
      v20 = 32;
LABEL_36:
      v21 = 6;
    }
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 2u, v21, v20, &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids);
    goto LABEL_46;
  }
  v9 = STATUS_ACPI_INVALID_ARGUMENT;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = 31;
    goto LABEL_36;
  }
LABEL_46:
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 'p3HU');
  }
  return (unsigned int)v9;
}
