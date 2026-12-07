/*
 * XREFs of BcdEnumerateDisks
 * Callers:
 *     ExpTranslateNtPath
 * Callees:
 *     BiIsValidDiskDevice
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpDiskEnumCallback
 *     RtlInitUnicodeString
 *     swprintf_s
 *     ZwClose
 *     ZwOpenDirectoryObject
 *     ZwQueryDirectoryObject
 */

__int64 __fastcall BcdEnumerateDisks(__int64 a1, __int64 a2)
{
  NTSTATUS v3; // ebx
  ULONG i; // edi
  wchar_t **Pool2; // rsi
  wchar_t *v6; // r14
  wchar_t **v7; // rdi
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG Context; // [rsp+C0h] [rbp+40h] BYREF
  int v12; // [rsp+C4h] [rbp+44h]
  unsigned int v13; // [rsp+D0h] [rbp+50h] BYREF
  HANDLE DirectoryHandle; // [rsp+D8h] [rbp+58h] BYREF

  v12 = HIDWORD(a1);
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  Context = 0;
  DestinationString = 0LL;
  v13 = 0;
  DirectoryHandle = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = ZwOpenDirectoryObject(&DirectoryHandle, 1u, &ObjectAttributes);
  if ( v3 >= 0 )
  {
    for ( i = 4096; ; i += 4096 )
    {
      Pool2 = (wchar_t **)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, i, 'KDCB');
      if ( !Pool2 )
      {
        v3 = STATUS_NO_MEMORY;
        goto LABEL_18;
      }
      Context = 0;
      v3 = ZwQueryDirectoryObject(DirectoryHandle, Pool2, i, 0, 1u, &Context, 0LL);
      if ( v3 != STATUS_MORE_ENTRIES )
      {
        break;
      }
      ExFreePoolWithTag(Pool2, 'KDCB');
    }
    ZwClose(DirectoryHandle);
    DirectoryHandle = 0LL;
    if ( (int)(v3 + 0x80000000) < 0 || v3 == STATUS_NO_MORE_ENTRIES )
    {
      v6 = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x58uLL, 'KDCB');
      if ( v6 )
      {
        v3 = 0;
        if ( *(_WORD *)Pool2 )
        {
          v7 = Pool2 + 1;
          do
          {
            if ( BiIsValidDiskDevice(*v7, v7[2], (int *)&v13) )
            {
              swprintf_s(v6, 0x2CuLL, L"\\Device\\%s\\Partition%lu", *v7, 0LL);
              if ( ExpDiskEnumCallback(v6, v13, a2) )
              {
                break;
              }
            }
            v7 += 4;
          }
          while ( *((_WORD *)v7 - 4) );
        }
        ExFreePoolWithTag(v6, 'KDCB');
      }
      else
      {
        v3 = STATUS_NO_MEMORY;
      }
    }
    ExFreePoolWithTag(Pool2, 'KDCB');
  }
LABEL_18:
  if ( DirectoryHandle )
  {
    ZwClose(DirectoryHandle);
  }
  return (unsigned int)v3;
}
