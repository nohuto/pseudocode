/*
 * XREFs of PiLastGoodRevertLastKnownDirectory
 * Callers:
 *     PpLastGoodDoBootProcessing
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopFileUtilClearAttributes
 *     IopFileUtilWalkDirectoryTreeTopDown
 *     memset_0
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     ZwClose
 *     ZwDeleteFile
 *     ZwDeleteKey
 *     ZwEnumerateValueKey
 *     ZwOpenKey
 */

void __fastcall PiLastGoodRevertLastKnownDirectory(UNICODE_STRING *a1, UNICODE_STRING *a2)
{
  __int64 v4; // rdx
  _WORD *Pool2; // rbx
  __int64 v6; // r8
  ULONG v7; // edx
  int v8; // edi
  unsigned int v9; // eax
  char *v10; // rcx
  __int64 v11; // rdx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING Destination; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING Source; // [rsp+50h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES v16; // [rsp+60h] [rbp-A0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v18[26]; // [rsp+C0h] [rbp-40h] BYREF
  char v19; // [rsp+DAh] [rbp-26h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  Destination = 0LL;
  Source = 0LL;
  memset(&v16, 0, 44);
  memset_0(v18, 0, 0x218uLL);
  ResultLength = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x21CuLL, 'gLpP');
  if ( Pool2 )
  {
    IopFileUtilWalkDirectoryTreeTopDown(a1, v4, v6, (__int64)a1);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = a2;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes) >= 0 )
    {
      v7 = 0;
      v8 = 1;
      while ( ZwEnumerateValueKey(KeyHandle, v7, KeyValueFullInformation, Pool2, 0x21Cu, &ResultLength) >= 0 )
      {
        if ( ResultLength
          && *((_DWORD *)Pool2 + 1) == 4
          && *((_DWORD *)Pool2 + 3) == 4
          && (unsigned __int8)*(_DWORD *)((char *)Pool2 + *((unsigned int *)Pool2 + 2)) == 1 )
        {
          *(_DWORD *)&Destination.Length = 35127296;
          Destination.Buffer = (wchar_t *)v18;
          Source.Buffer = Pool2 + 10;
          Source.Length = Pool2[8];
          Source.MaximumLength = Source.Length;
          RtlAppendUnicodeToString(&Destination, L"\\SystemRoot\\");
          RtlAppendUnicodeStringToString(&Destination, &Source);
          v9 = Destination.Length >> 1;
          if ( v9 > 0xD )
          {
            v10 = &v19;
            v11 = v9 - 13;
            do
            {
              if ( *(_WORD *)v10 == 47 )
              {
                *(_WORD *)v10 = 92;
              }
              v10 += 2;
              --v11;
            }
            while ( v11 );
          }
          IopFileUtilClearAttributes(&Destination);
          v16.Length = 48;
          v16.ObjectName = &Destination;
          v16.RootDirectory = 0LL;
          *(_OWORD *)&v16.SecurityDescriptor = 0LL;
          v16.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          ZwDeleteFile(&v16);
        }
        v7 = v8++;
      }
      ZwDeleteKey(KeyHandle);
      ZwClose(KeyHandle);
    }
    ExFreePoolWithTag(Pool2, 'gLpP');
  }
}
