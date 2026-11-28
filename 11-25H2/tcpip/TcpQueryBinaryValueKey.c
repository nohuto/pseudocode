/*
 * XREFs of TcpQueryBinaryValueKey @ 0x14014AEAC
 * Callers:
 *     TcpQueryGlobalObjectSecurity @ 0x14014B014 (TcpQueryGlobalObjectSecurity.c)
 * Callees:
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall TcpQueryBinaryValueKey(HANDLE KeyHandle, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // r14
  NTSTATUS v7; // eax
  NTSTATUS v8; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v10; // rdi
  unsigned int v11; // eax
  void *v12; // rax
  _UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp+20h] BYREF

  v5 = a5;
  ResultLength = 0;
  ValueName = 0LL;
  *a5 = 0LL;
  RtlInitUnicodeString(&ValueName, L"TcpGlobalObject");
  v7 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
  v8 = v7;
  if ( v7 == -2147483643 || v7 == -1073741789 )
  {
    Pool2 = (_DWORD *)ExAllocatePool2(64LL, ResultLength, 1315988308LL);
    v10 = Pool2;
    if ( Pool2 )
    {
      v8 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, ResultLength, &ResultLength);
      if ( v8 >= 0 )
      {
        if ( v10[1] == 3 )
        {
          v11 = v10[2];
          if ( v11 )
          {
            v12 = (void *)ExAllocatePool2(64LL, v11, 1315988308LL);
            *v5 = v12;
            if ( v12 )
              memmove(v12, v10 + 3, (unsigned int)v10[2]);
            else
              v8 = -1073741801;
          }
        }
        else
        {
          v8 = -1073741788;
        }
      }
      ExFreePoolWithTag(v10, 0x4E706354u);
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v8;
}
