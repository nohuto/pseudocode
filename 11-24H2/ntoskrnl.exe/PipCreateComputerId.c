/*
 * XREFs of PipCreateComputerId
 * Callers:
 *     PipInitComputerIds
 * Callees:
 *     __security_check_cookie
 *     _PnpStringFromGuid
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlGenerateClass5Guid
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfExW
 *     ZwSetValueKey
 */

__int64 __fastcall PipCreateComputerId(void *a1, void *a2, unsigned __int16 **a3, unsigned int a4, GUID *Guid)
{
  unsigned int v5; // ebp
  unsigned __int16 v9; // bx
  unsigned int v10; // r8d
  unsigned __int16 **v11; // rdx
  unsigned __int16 *v12; // rax
  unsigned __int16 v13; // cx
  unsigned __int16 v14; // bx
  PVOID Pool2; // rax
  void *Data; // rsi
  NTSTATUS Class5Guid; // ebx
  _WORD *v18; // rdi
  ULONG DataSize; // edi
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-118h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-108h]
  WCHAR SourceString[40]; // [rsp+60h] [rbp-F8h] BYREF
  wchar_t pszDest[48]; // [rsp+B0h] [rbp-A8h] BYREF

  v5 = 0;
  KeyHandle = a1;
  v9 = 0;
  v10 = 0;
  DestinationString = 0LL;
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v11 = a3;
  do
  {
    v12 = *v11;
    v13 = v9 + 2;
    ++v11;
    if ( !v10 )
    {
      v13 = v9;
    }
    ++v10;
    v9 = *v12 + v13;
  }
  while ( v10 < a4 );
  if ( v9 > 2u )
  {
    v14 = v9 + 2;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v14, 'nipP');
    Data = Pool2;
    if ( Pool2 )
    {
      v18 = Pool2;
      do
      {
        if ( v5 )
        {
          *v18++ = 38;
        }
        if ( **a3 )
        {
          memmove(v18, *((const void **)*a3 + 1), **a3);
          v18 += (unsigned __int64)**a3 >> 1;
        }
        ++v5;
        ++a3;
      }
      while ( v5 < a4 );
      *v18 = 0;
      DataSize = v14;
      Class5Guid = RtlGenerateClass5Guid(&NamespaceGuid, Data, v14 - 2, Guid);
      if ( Class5Guid >= 0 )
      {
        Class5Guid = PnpStringFromGuid(Guid, SourceString);
        if ( Class5Guid >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, SourceString);
          Class5Guid = ZwSetValueKey(KeyHandle, &DestinationString, 0, 1u, Data, DataSize);
          if ( Class5Guid >= 0 )
          {
            if ( a2 )
            {
              Class5Guid = RtlStringCbPrintfExW(
                             pszDest,
                             0x5CuLL,
                             0LL,
                             0LL,
                             0x800u,
                             L"%ws_%ws",
                             SourceString,
                             L"amd64",
                             *(_QWORD *)&DestinationString.Length,
                             DestinationString.Buffer);
              if ( Class5Guid >= 0 )
              {
                RtlInitUnicodeString(&DestinationString, pszDest);
                Class5Guid = ZwSetValueKey(a2, &DestinationString, 0, 1u, 0LL, 0);
              }
            }
          }
        }
      }
      ExFreePoolWithTag(Data, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)Class5Guid;
}
