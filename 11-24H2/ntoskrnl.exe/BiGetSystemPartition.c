/*
 * XREFs of BiGetSystemPartition
 * Callers:
 *     BcdGetSystemStorePath
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SyspartGetFirmwarePartition
 */

__int64 __fastcall BiGetSystemPartition(_QWORD *a1)
{
  int FirmwarePartition; // eax
  int v3; // ebx
  PVOID Pool2; // rax
  void *v5; // rdi
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(NumberOfBytes) = 0;
  FirmwarePartition = SyspartGetFirmwarePartition(0LL, 0, (unsigned int *)&NumberOfBytes);
  v3 = FirmwarePartition;
  if ( FirmwarePartition == -1073741789 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'KDCB');
    v5 = Pool2;
    if ( Pool2 )
    {
      v3 = SyspartGetFirmwarePartition(Pool2, NumberOfBytes, (unsigned int *)&NumberOfBytes);
      if ( v3 >= 0 )
      {
        *a1 = v5;
      }
      else
      {
        ExFreePoolWithTag(v5, 'KDCB');
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else if ( FirmwarePartition >= 0 )
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v3;
}
