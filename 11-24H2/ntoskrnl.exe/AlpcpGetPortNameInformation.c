/*
 * XREFs of AlpcpGetPortNameInformation
 * Callers:
 *     AlpcpLogWaitForNewMessage
 *     AlpcpPortQueryServerInfo
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObQueryNameStringMode
 */

__int64 __fastcall AlpcpGetPortNameInformation(struct _FILE_OBJECT *a1, _QWORD *a2, unsigned int *a3)
{
  unsigned int v3; // edi
  int NameStringMode; // ebx
  PVOID Pool2; // rax
  void *v9; // rdi
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp+18h] BYREF

  v3 = *a3;
  LODWORD(NumberOfBytes) = 0;
  NameStringMode = ObQueryNameStringMode(a1, 0LL, 0, (ULONG *)&NumberOfBytes, 0);
  if ( NameStringMode == -1073741820 )
  {
    if ( (unsigned int)NumberOfBytes <= v3 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'CPLA');
      v9 = Pool2;
      if ( Pool2 )
      {
        NameStringMode = ObQueryNameStringMode(a1, (__int64)Pool2, NumberOfBytes, (ULONG *)&NumberOfBytes, 0);
        if ( NameStringMode < 0 )
        {
          ExFreePoolWithTag(v9, 0);
        }
        else
        {
          *a2 = v9;
        }
      }
      else
      {
        NameStringMode = -1073741801;
      }
    }
    *a3 = NumberOfBytes;
  }
  return (unsigned int)NameStringMode;
}
