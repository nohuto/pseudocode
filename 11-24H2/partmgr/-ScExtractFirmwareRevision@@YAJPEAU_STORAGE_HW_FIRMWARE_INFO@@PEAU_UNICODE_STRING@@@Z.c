/*
 * XREFs of ?ScExtractFirmwareRevision@@YAJPEAU_STORAGE_HW_FIRMWARE_INFO@@PEAU_UNICODE_STRING@@@Z @ 0x14000FC38
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140009AB4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z @ 0x14000FA9C (-ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 */

__int64 __fastcall ScExtractFirmwareRevision(struct _STORAGE_HW_FIRMWARE_INFO *a1, struct _UNICODE_STRING *a2)
{
  unsigned int SlotCount; // r10d
  unsigned int v3; // r8d
  unsigned int v5; // edx
  __int64 v7; // rcx
  CHAR SourceString[16]; // [rsp+20h] [rbp-28h] BYREF
  char v10; // [rsp+30h] [rbp-18h]

  SlotCount = a1->SlotCount;
  v3 = 0;
  v10 = 0;
  v5 = 0;
  *(_OWORD *)SourceString = 0LL;
  while ( v5 < SlotCount )
  {
    v7 = v5;
    if ( a1->Slot[v7].SlotNumber == a1->ActiveSlot )
    {
      *(_OWORD *)SourceString = *(_OWORD *)a1->Slot[v7].Revision;
      return (unsigned int)ScAnsiToUnicodeString(SourceString, a2);
    }
    ++v5;
  }
  return v3;
}
