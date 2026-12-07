/*
 * XREFs of PopBcdReadElement
 * Callers:
 *     PopBcdCopyLoaderObjectSettings
 *     PopBcdGetApplicationPathFromResumeObject
 *     PopBcdRegenerateResumeObject
 *     PopBcdSetDefaultResumeObjectElements
 * Callees:
 *     BcdGetElementData
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall PopBcdReadElement(HANDLE BcdObjectHandle, ULONG BcdElement, _QWORD *a3, _DWORD *a4)
{
  NTSTATUS ElementData; // ebx
  PVOID Pool2; // rax
  void *v10; // rdi
  ULONG NumberOfBytes[6]; // [rsp+20h] [rbp-18h] BYREF

  NumberOfBytes[0] = 0;
  if ( BcdGetElementData(BcdObjectHandle, BcdElement, 0LL, NumberOfBytes) == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes[0], 'dcBP');
    v10 = Pool2;
    if ( Pool2 )
    {
      ElementData = BcdGetElementData(BcdObjectHandle, BcdElement, Pool2, NumberOfBytes);
      if ( ElementData < 0 )
      {
        ExFreePoolWithTag(v10, 0);
      }
      else
      {
        ElementData = 0;
        *a4 = NumberOfBytes[0];
        *a3 = v10;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)ElementData;
}
