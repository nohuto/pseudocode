/*
 * XREFs of BiGetElement
 * Callers:
 *     BiAddBootEntryToEfiBootManagerDisplayOrder
 *     BiCreateBootEntry
 *     BiExportEfiBootManager
 *     BiHandleFirmwareDefaultEntry
 *     BiUpdateEfiEntry
 * Callees:
 *     BcdGetElementData
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall BiGetElement(HANDLE BcdObjectHandle, ULONG BcdElement, _QWORD *a3, _DWORD *a4)
{
  NTSTATUS ElementData; // ebx
  PVOID Pool2; // rax
  void *v10; // rdi
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  LODWORD(NumberOfBytes) = 0;
  ElementData = BcdGetElementData(BcdObjectHandle, BcdElement, 0LL, (PULONG)&NumberOfBytes);
  if ( ElementData == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'KDCB');
    v10 = Pool2;
    if ( Pool2 )
    {
      ElementData = BcdGetElementData(BcdObjectHandle, BcdElement, Pool2, (PULONG)&NumberOfBytes);
      if ( ElementData >= 0 )
      {
        *a4 = NumberOfBytes;
        *a3 = v10;
      }
      else
      {
        ExFreePoolWithTag(v10, 'KDCB');
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)ElementData;
}
