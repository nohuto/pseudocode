/*
 * XREFs of BiGetRegistryValue
 * Callers:
 *     BcdGetElementDataWithFlags
 *     BiGetObjectDescription
 *     BiGetSavedBootEntry
 *     BiIsPortableWorkspaceBoot
 *     BiIsSystemStore
 *     BiIsSystemStoreCandidate
 *     BiIsWinPEBoot
 *     BiMarkTreatAsSystemStore
 *     BiUnloadHiveByHandle
 *     BiUpdateBcdObject
 *     BiWasFirmwareModified
 * Callees:
 *     BiLogMessage
 *     BiOpenKey
 *     BiSanitizeHandle
 *     BiZwQueryValueKey
 *     CmSiCloseSection
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeString
 */

__int64 __fastcall BiGetRegistryValue(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int a4,
        _QWORD *a5,
        _DWORD *a6)
{
  const WCHAR *v7; // rbx
  const WCHAR *v8; // rax
  unsigned int i; // r12d
  _DWORD *Pool2; // r14
  unsigned __int64 v12; // rax
  __int64 v13; // r8
  int v14; // ebx
  void *v15; // rsi
  __int64 v16; // r8
  PVOID v17; // rax
  ULONG NumberOfBytes; // [rsp+30h] [rbp-68h] BYREF
  int NumberOfBytes_4; // [rsp+34h] [rbp-64h]
  ULONG v21; // [rsp+38h] [rbp-60h] BYREF
  int v22[2]; // [rsp+40h] [rbp-58h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-50h] BYREF

  v7 = a3;
  v8 = a2;
  v21 = 0;
  NumberOfBytes = 0;
  DestinationString = 0LL;
  for ( i = 0; ; ++i )
  {
    Pool2 = 0LL;
    *(_QWORD *)v22 = 0LL;
    *a5 = 0LL;
    *a6 = 0;
    RtlInitUnicodeString(&DestinationString, v8);
    v12 = BiSanitizeHandle(a1);
    a1 = v12;
    if ( v7 )
    {
      v14 = BiOpenKey(v12, v7, 0x20019u, v22);
      NumberOfBytes_4 = v14;
      v15 = *(void **)v22;
      if ( v14 < 0 )
      {
        goto LABEL_11;
      }
    }
    else
    {
      v15 = (void *)v12;
    }
    v14 = BiZwQueryValueKey(v15, &DestinationString, v13, 0LL, 0, &NumberOfBytes);
    NumberOfBytes_4 = v14;
    if ( v14 == -1073741789 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, NumberOfBytes, 'KDCB');
      if ( !Pool2 )
      {
        goto LABEL_19;
      }
      v14 = BiZwQueryValueKey(v15, &DestinationString, v16, Pool2, NumberOfBytes, &v21);
      NumberOfBytes_4 = v14;
      if ( v14 >= 0 )
      {
        if ( Pool2[1] == a4 )
        {
          NumberOfBytes -= 12;
          v17 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, NumberOfBytes, 'KDCB');
          *a5 = v17;
          if ( v17 )
          {
            memmove(v17, Pool2 + 3, NumberOfBytes);
            *a6 = NumberOfBytes;
            v14 = 0;
          }
          else
          {
LABEL_19:
            v14 = -1073741670;
          }
        }
        else
        {
          BiLogMessage(4LL, (__int64)L"Unexpected type for BCD element. Expected type: 0x%x Actual type: 0x%x", a4);
          v14 = -1073741788;
        }
        NumberOfBytes_4 = v14;
      }
    }
LABEL_11:
    if ( v15 != (void *)a1 && v15 )
    {
      CmSiCloseSection(v15);
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'KDCB');
    }
    if ( v14 != -1073741443 )
    {
      break;
    }
    __debugbreak();
    if ( i >= 5 )
    {
      break;
    }
    v7 = a3;
    v8 = a2;
  }
  return (unsigned int)v14;
}
