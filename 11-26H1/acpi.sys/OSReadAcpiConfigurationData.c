/*
 * XREFs of OSReadAcpiConfigurationData
 * Callers:
 *     ACPIInitializeAMLI
 * Callees:
 *     __security_check_cookie
 *     OSCloseHandle
 *     OSGetRegistryValue
 *     OSOpenUnicodeHandle
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_SL
 */

__int64 __fastcall OSReadAcpiConfigurationData(_QWORD *a1)
{
  int v2; // eax
  int v3; // ebx
  ULONG v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  HANDLE v9; // rcx
  __int64 v10; // rcx
  wchar_t *v11; // r8
  unsigned int v12; // eax
  unsigned int v13; // ecx
  __int64 v14; // rdx
  BOOLEAN v15; // bl
  NTSTATUS v16; // ebx
  int MessageGuid; // [rsp+20h] [rbp-29h]
  HANDLE KeyHandle; // [rsp+40h] [rbp-9h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-1h] BYREF
  HANDLE v20; // [rsp+58h] [rbp+Fh] BYREF
  UNICODE_STRING String2; // [rsp+60h] [rbp+17h] BYREF
  UNICODE_STRING String1; // [rsp+70h] [rbp+27h] BYREF
  char v23; // [rsp+80h] [rbp+37h] BYREF

  *a1 = 0LL;
  KeyHandle = 0LL;
  v20 = 0LL;
  String1 = 0LL;
  DestinationString = 0LL;
  String2 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\Hardware\\Description\\System\\MultiFunctionAdapter");
  v2 = OSOpenUnicodeHandle(&DestinationString, 0LL, &v20);
  v3 = v2;
  if ( v2 >= 0 )
  {
    RtlInitUnicodeString(&String1, L"ACPI BIOS");
    v5 = 0;
    DestinationString.Buffer = (wchar_t *)&v23;
    DestinationString.MaximumLength = 8;
    while ( 1 )
    {
      if ( v5 >= 0x3E7 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x16u,
            0x12u,
            (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids);
        }
        return 3221225524LL;
      }
      DestinationString.Length = 0;
      RtlIntegerToUnicodeString(v5, 0xAu, &DestinationString);
      v3 = OSOpenUnicodeHandle(&DestinationString, v20, &KeyHandle);
      if ( v3 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_SL(WPP_GLOBAL_Control->AutoLogContext, v6, v7, v8, MessageGuid, DestinationString.Buffer);
        }
        goto LABEL_20;
      }
      if ( OSGetRegistryValue(KeyHandle, L"Identifier", a1) < 0 )
      {
        break;
      }
      v10 = *a1;
      v11 = (wchar_t *)(*a1 + 8LL);
      String2.Buffer = v11;
      String2.MaximumLength = *(_WORD *)(v10 + 4);
      v12 = *(_DWORD *)(v10 + 4);
      v13 = v12 >> 1;
      if ( v12 >= 2 )
      {
        do
        {
          v14 = v13 - 1;
          if ( v11[v14] )
          {
            break;
          }
          --v13;
        }
        while ( (_DWORD)v14 );
      }
      String2.Length = 2 * v13;
      v15 = RtlEqualUnicodeString(&String1, &String2, 1u);
      ExFreePoolWithTag((PVOID)*a1, 0);
      v9 = KeyHandle;
      if ( !v15 )
      {
        goto LABEL_10;
      }
      v16 = OSGetRegistryValue(KeyHandle, L"Configuration Data", a1);
      OSCloseHandle(KeyHandle);
      if ( v16 >= 0 )
      {
        v3 = 0;
LABEL_20:
        OSCloseHandle(v20);
        return (unsigned int)v3;
      }
LABEL_16:
      ++v5;
    }
    v9 = KeyHandle;
LABEL_10:
    OSCloseHandle(v9);
    goto LABEL_16;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_L(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      0x10u,
      (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
      v2);
  }
  return (unsigned int)v3;
}
