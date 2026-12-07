/*
 * XREFs of PopAdaptiveGetSystemInitiatedRebootTargetBootEntry
 * Callers:
 *     PopAdaptivePersistSystemInitatedRebootState
 * Callees:
 *     BcdCloseObject
 *     BcdGetElementData
 *     BcdOpenObject
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall PopAdaptiveGetSystemInitiatedRebootTargetBootEntry(void *a1, GUID *a2)
{
  GUID *v3; // rdi
  NTSTATUS ElementData; // ebx
  GUID *Pool2; // rax
  GUID v6; // xmm0
  ULONG BufferSize; // [rsp+40h] [rbp+18h] BYREF
  HANDLE BcdObjectHandle; // [rsp+48h] [rbp+20h] BYREF

  BcdObjectHandle = (HANDLE)-1LL;
  v3 = 0LL;
  ElementData = BcdOpenObject(a1, &GUID_WINDOWS_BOOTMGR, &BcdObjectHandle);
  if ( ElementData >= 0 )
  {
    BufferSize = 0;
    ElementData = BcdGetElementData(BcdObjectHandle, 0x24000002u, 0LL, &BufferSize);
    if ( ElementData == STATUS_BUFFER_TOO_SMALL )
    {
      Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, BufferSize, 'gidP');
      v3 = Pool2;
      if ( !Pool2 )
      {
        ElementData = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_12;
      }
      ElementData = BcdGetElementData(BcdObjectHandle, 0x24000002u, Pool2, &BufferSize);
    }
    if ( ElementData == STATUS_NOT_FOUND )
    {
      goto LABEL_10;
    }
    if ( ElementData < 0 )
    {
      goto LABEL_12;
    }
    if ( !BufferSize )
    {
LABEL_10:
      v6 = GUID_DEFAULT_BOOT_ENTRY;
    }
    else
    {
      v6 = *v3;
    }
    *a2 = v6;
    ElementData = 0;
  }
LABEL_12:
  if ( BcdObjectHandle != (HANDLE)-1LL )
  {
    BcdCloseObject(BcdObjectHandle);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'gidP');
  }
  return (unsigned int)ElementData;
}
