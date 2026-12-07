/*
 * XREFs of PspQueryAndCheckCpuPartitionName
 * Callers:
 *     NtCreateCpuPartition
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObQueryNameStringMode
 *     RtlPrefixUnicodeString
 */

__int64 __fastcall PspQueryAndCheckCpuPartitionName(struct _FILE_OBJECT *a1)
{
  int NameStringMode; // ebx
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v4; // rdi
  unsigned int i; // edx
  SIZE_T NumberOfBytes; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(NumberOfBytes) = 0;
  NameStringMode = ObQueryNameStringMode(a1, 0LL, 0, (ULONG *)&NumberOfBytes, 0);
  if ( NameStringMode == -1073741820 )
  {
    Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'PpsP');
    v4 = Pool2;
    if ( Pool2 )
    {
      NameStringMode = ObQueryNameStringMode(a1, (__int64)Pool2, NumberOfBytes, (ULONG *)&NumberOfBytes, 0);
      if ( NameStringMode >= 0 )
      {
        if ( RtlPrefixUnicodeString(&PspCpuPartitionDirectoryPathString, v4, 1u) )
        {
          for ( i = 29; i < v4->Length >> 1; ++i )
          {
            if ( v4->Buffer[i] == 92 )
            {
              goto LABEL_6;
            }
          }
          NameStringMode = 0;
        }
        else
        {
LABEL_6:
          NameStringMode = -1073741811;
        }
      }
      ExFreePoolWithTag(v4, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)NameStringMode;
}
