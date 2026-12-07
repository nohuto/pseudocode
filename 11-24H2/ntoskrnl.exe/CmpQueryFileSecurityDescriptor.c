/*
 * XREFs of CmpQueryFileSecurityDescriptor
 * Callers:
 *     CmpInitCmRM
 *     CmpLogHiveFileInaccessible
 *     CmpOpenHiveFile
 *     CmpOpenHiveFiles
 *     CmpStartRMLog
 * Callees:
 *     CmSiAllocateMemory
 *     CmSiFreeMemory
 *     ZwQuerySecurityObject
 */

__int64 __fastcall CmpQueryFileSecurityDescriptor(HANDLE Handle, struct _PRIVILEGE_SET **a2)
{
  struct _PRIVILEGE_SET *Memory; // rdi
  NTSTATUS v5; // ebx
  __int64 result; // rax
  ULONG Length; // [rsp+48h] [rbp+10h] BYREF

  Memory = 0LL;
  Length = 0;
  v5 = ZwQuerySecurityObject(Handle, 4u, 0LL, 0, &Length);
  if ( v5 == STATUS_BUFFER_TOO_SMALL )
  {
    Memory = (struct _PRIVILEGE_SET *)CmSiAllocateMemory(Length, 'dsMC');
    if ( Memory )
    {
      v5 = ZwQuerySecurityObject(Handle, 4u, Memory, Length, &Length);
      if ( v5 < 0 )
      {
        CmSiFreeMemory(Memory);
        Memory = 0LL;
      }
    }
    else
    {
      v5 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else if ( !v5 )
  {
    v5 = STATUS_UNSUCCESSFUL;
  }
  result = (unsigned int)v5;
  *a2 = Memory;
  return result;
}
