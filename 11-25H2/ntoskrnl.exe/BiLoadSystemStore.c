/*
 * XREFs of BiLoadSystemStore
 * Callers:
 *     BiOpenSystemStore
 * Callees:
 *     BcdCloseStore
 *     BcdGetSystemStorePath
 *     BiAddStoreFromFile
 *     BiIsSystemStore
 *     BiLogFileOwnerProcess
 *     BiLogMessage
 *     BiMarkTreatAsSystemStore
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeString
 */

__int64 __fastcall BiLoadSystemStore(_QWORD *a1)
{
  void *v2; // rdi
  NTSTATUS SystemStorePath; // eax
  void *v4; // rbp
  unsigned int v5; // ebx
  __int64 v6; // rbx
  unsigned int v7; // ebx
  _DWORD *Pool2; // rax
  __int64 v9; // r14
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  HANDLE v13; // rsi
  int v14; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-38h] BYREF
  void *Src; // [rsp+68h] [rbp+10h] BYREF
  HANDLE BcdStoreHandle; // [rsp+70h] [rbp+18h] BYREF

  BcdStoreHandle = 0LL;
  Src = 0LL;
  DestinationString = 0LL;
  v2 = 0LL;
  SystemStorePath = BcdGetSystemStorePath((PWSTR *)&Src);
  v4 = Src;
  v5 = SystemStorePath;
  if ( SystemStorePath >= 0 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( *((_WORD *)Src + v6) );
    v7 = v6 + 1;
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 2 * v7 + 12, 'KDCB');
    v2 = Pool2;
    if ( Pool2 )
    {
      v9 = (__int64)(Pool2 + 3);
      *Pool2 = 1;
      Pool2[1] = 2 * v7 + 12;
      Pool2[2] = 3;
      memmove(Pool2 + 3, v4, 2LL * v7);
      v10 = BiAddStoreFromFile((__int64)v2, 0, &BcdStoreHandle);
      v5 = v10;
      if ( v10 >= 0 )
      {
        v13 = BcdStoreHandle;
        v14 = BiMarkTreatAsSystemStore((__int64)BcdStoreHandle, 1);
        v5 = v14;
        if ( v14 >= 0 )
        {
          if ( BiIsSystemStore((__int64)v13) )
          {
            *a1 = v13;
          }
          else
          {
            BiLogMessage(
              4LL,
              (__int64)L"File is not system store. File: %ws Status: %x",
              v9,
              v5,
              *(_QWORD *)&DestinationString.Length,
              DestinationString.Buffer);
            BcdCloseStore(v13);
            v5 = -1073741672;
          }
        }
        else
        {
          BiLogMessage(
            4LL,
            (__int64)L"Failed to mark system store. File: %ws Status: %x",
            v9,
            (unsigned int)v14,
            *(_QWORD *)&DestinationString.Length,
            DestinationString.Buffer);
          BcdCloseStore(v13);
        }
      }
      else
      {
        BiLogMessage(
          4LL,
          (__int64)L"Failed to add system store from file. File: %ws Status: %x",
          v9,
          (unsigned int)v10,
          *(_QWORD *)&DestinationString.Length,
          DestinationString.Buffer);
        if ( v5 == -1073741757 )
        {
          RtlInitUnicodeString(&DestinationString, (PCWSTR)v4);
          BiLogFileOwnerProcess((__int64)&DestinationString, v11, v12);
        }
      }
    }
    else
    {
      v5 = -1073741670;
    }
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'KDCB');
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'KDCB');
  }
  return v5;
}
