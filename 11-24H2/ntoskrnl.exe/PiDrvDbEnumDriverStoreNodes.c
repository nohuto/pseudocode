/*
 * XREFs of PiDrvDbEnumDriverStoreNodes
 * Callers:
 *     PiDrvDbInit
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiDrvDbRegisterNodeCallback
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenDirectoryObject
 *     ZwQueryDirectoryObject
 */

__int64 __fastcall PiDrvDbEnumDriverStoreNodes(__int64 a1, int *a2)
{
  _WORD *Pool2; // rbx
  NTSTATUS v4; // edi
  BOOLEAN RestartScan; // al
  NTSTATUS v6; // eax
  PCWSTR *v7; // rdi
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG ReturnLength; // [rsp+B0h] [rbp+30h] BYREF
  int v12; // [rsp+B4h] [rbp+34h]
  ULONG Context; // [rsp+C0h] [rbp+40h] BYREF
  HANDLE DirectoryHandle; // [rsp+C8h] [rbp+48h] BYREF

  v12 = HIDWORD(a1);
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DirectoryHandle = 0LL;
  DestinationString = 0LL;
  Pool2 = 0LL;
  Context = 0;
  ReturnLength = 0;
  RtlInitUnicodeString(&DestinationString, L"\\DriverStore\\Nodes");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = ZwOpenDirectoryObject(&DirectoryHandle, 1u, &ObjectAttributes);
  if ( v4 >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x400uLL, 'bdpP');
    if ( Pool2 )
    {
      for ( RestartScan = 1; ; RestartScan = 0 )
      {
        v6 = ZwQueryDirectoryObject(DirectoryHandle, Pool2, 0x400u, 1u, RestartScan, &Context, &ReturnLength);
        v4 = v6;
        if ( v6 == STATUS_NO_MORE_ENTRIES )
        {
          break;
        }
        if ( v6 < 0 )
        {
          goto LABEL_12;
        }
        v7 = (PCWSTR *)Pool2;
        if ( *Pool2 )
        {
          do
          {
            if ( !PiDrvDbRegisterNodeCallback(v7[1], a2) )
            {
              break;
            }
            v7 += 4;
          }
          while ( *(_WORD *)v7 );
        }
      }
      v4 = 0;
    }
    else
    {
      v4 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
LABEL_12:
  if ( DirectoryHandle )
  {
    ZwClose(DirectoryHandle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v4;
}
