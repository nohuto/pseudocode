/*
 * XREFs of ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z @ 0x14000FA9C
 * Callers:
 *     ?ScExtractDeviceStrings@@YAJPEAU_STORAGE_DEVICE_DESCRIPTOR@@PEAU_UNICODE_STRING@@111@Z @ 0x14000FB80 (-ScExtractDeviceStrings@@YAJPEAU_STORAGE_DEVICE_DESCRIPTOR@@PEAU_UNICODE_STRING@@111@Z.c)
 *     ?ScExtractFirmwareRevision@@YAJPEAU_STORAGE_HW_FIRMWARE_INFO@@PEAU_UNICODE_STRING@@@Z @ 0x14000FC38 (-ScExtractFirmwareRevision@@YAJPEAU_STORAGE_HW_FIRMWARE_INFO@@PEAU_UNICODE_STRING@@@Z.c)
 *     ?GetStoragePropertyPost@SC_DISK@@MEAAJW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z @ 0x1400102D0 (-GetStoragePropertyPost@SC_DISK@@MEAAJW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z.c)
 * Callees:
 *     ?ScTrimString@@YAXPEAD@Z @ 0x140004998 (-ScTrimString@@YAXPEAD@Z.c)
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z @ 0x140006E04 (-Allocate@SC_ENV@@SAPEAX_KKEK@Z.c)
 */

__int64 __fastcall ScAnsiToUnicodeString(char *SourceString, struct _UNICODE_STRING *a2)
{
  ULONG v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  WCHAR *Buffer; // rax
  NTSTATUS v8; // ebx
  PWCH v9; // rcx
  _UNICODE_STRING v10; // xmm0
  _UNICODE_STRING v12; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  *(_QWORD *)&v12.Length = 0LL;
  ScTrimString(SourceString);
  RtlInitAnsiString(&DestinationString, SourceString);
  v4 = RtlxAnsiStringToUnicodeSize(&DestinationString);
  v12.MaximumLength = v4;
  Buffer = (WCHAR *)SC_ENV::Allocate(v4, v5, v6, 0);
  v12.Buffer = Buffer;
  if ( Buffer )
  {
    v8 = RtlAnsiStringToUnicodeString(&v12, &DestinationString, 0);
    if ( v8 < 0 )
    {
      Buffer = v12.Buffer;
    }
    else
    {
      v9 = a2->Buffer;
      if ( v9 )
        ExFreePoolWithTag(v9, 0);
      v10 = v12;
      Buffer = 0LL;
      v12.Buffer = 0LL;
      *a2 = v10;
    }
  }
  else
  {
    v8 = -1073741670;
  }
  if ( Buffer )
    ExFreePoolWithTag(Buffer, 0);
  return (unsigned int)v8;
}
