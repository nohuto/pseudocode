/*
 * XREFs of DrvDbCreateDatabaseNode
 * Callers:
 *     DrvDbOpenContext
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbRegisterDatabase
 * Callees:
 *     DrvDbDestroyDatabaseNode
 *     DrvDbOpenObjectRegKey
 *     DrvDbSetDriverDatabaseMappedProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite
 *     RtlCreateUnicodeString
 *     RtlStringCchPrintfExW
 *     ZwClose
 */

__int64 __fastcall DrvDbCreateDatabaseNode(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        int a4,
        PCWSTR SourceString,
        int a6,
        __int64 a7,
        wchar_t *a8,
        UNICODE_STRING **a9)
{
  __int64 v11; // rbx
  UNICODE_STRING *v13; // rdi
  int v14; // ebx
  __int64 v15; // rcx
  WCHAR *v16; // r14
  __int64 v17; // rax
  SIZE_T v18; // rbx
  UNICODE_STRING *Pool2; // rax
  _ERESOURCE *v21; // rax
  UNICODE_STRING **v22; // rcx
  const UNICODE_STRING *v23; // rdx
  ULONG v24; // [rsp+50h] [rbp-38h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-30h] BYREF

  Handle = 0LL;
  v11 = a3;
  v24 = 0;
  v13 = 0LL;
  *a9 = 0LL;
  if ( (a6 & 0x30) == 0x30
    || (a6 & 1) != 0 && *(_QWORD *)(a1 + 32)
    || (a6 & 0x20) != 0 && (v15 = *(_QWORD *)(a1 + 40)) != 0 && v15 != *(_QWORD *)(a1 + 32) )
  {
    return (unsigned int)-1073741811;
  }
  if ( SourceString )
  {
    v16 = (WCHAR *)SourceString;
LABEL_24:
    Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0xA8uLL, 'BDDP');
    v13 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)(&Pool2[4].MaximumLength + 1) = *(_DWORD *)(a1 + 8);
      *(_QWORD *)&Pool2[5].Length = a7;
      Pool2[5].Buffer = a8;
      LODWORD(Pool2[4].Buffer) = 0x10000;
      *(_DWORD *)&Pool2[4].Length = a6;
      LODWORD(Pool2[2].Buffer) = a4;
      *(_QWORD *)&Pool2[2].Length = v11;
      if ( RtlCreateUnicodeString(Pool2 + 1, a2)
        && RtlCreateUnicodeString(v13 + 3, v16)
        && (v21 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'BDDP'),
            (v13[9].Buffer = (wchar_t *)v21) != 0LL) )
      {
        v14 = ExInitializeResourceLite(v21);
        if ( v14 >= 0 )
        {
          if ( (a6 & 0x20) == 0 )
          {
            v22 = *(UNICODE_STRING ***)(a1 + 24);
            if ( *v22 != (UNICODE_STRING *)(a1 + 16) )
            {
              __fastfail(3u);
            }
            *(_QWORD *)&v13->Length = a1 + 16;
            v13->Buffer = (wchar_t *)v22;
            *v22 = v13;
            *(_QWORD *)(a1 + 24) = v13;
          }
          if ( (a6 & 0x10) == 0
            || (v23 = *(const UNICODE_STRING **)(a1 + 40)) == 0LL
            || (v14 = DrvDbOpenObjectRegKey((__int64 *)a1, v23, 1u, (__int64)a2, 0x2000000u, 1, &Handle, &v24, 0LL),
                v14 >= 0)
            && (v24 != 1
             || (v14 = DrvDbSetDriverDatabaseMappedProperty(
                         a1,
                         a2,
                         Handle,
                         &DEVPKEY_DriverDatabase_RegistryPath,
                         18,
                         v13[3].Buffer,
                         (unsigned int)v13[3].Length + 2),
                 v14 >= 0)) )
          {
            if ( (a6 & 0x20) != 0 )
            {
              *(_QWORD *)(a1 + 40) = v13;
            }
            if ( (a6 & 1) != 0 )
            {
              *(_QWORD *)(a1 + 32) = v13;
              if ( !*(_QWORD *)(a1 + 40) )
              {
                *(_QWORD *)(a1 + 40) = v13;
              }
            }
            *a9 = v13;
            v13 = 0LL;
          }
        }
        else
        {
          ExFreePoolWithTag(v13[9].Buffer, 0);
          v13[9].Buffer = 0LL;
        }
      }
      else
      {
        v14 = -1073741670;
      }
      goto LABEL_14;
    }
    goto LABEL_13;
  }
  v17 = -1LL;
  do
  {
    ++v17;
  }
  while ( a2[v17] );
  v18 = (unsigned int)(2 * v17 + 68);
  v16 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v18, 'BDDP');
  if ( v16 )
  {
    v14 = RtlStringCchPrintfExW(
            v16,
            v18 >> 1,
            0LL,
            0LL,
            0x800u,
            L"%ws\\%ws\\%ws",
            L"\\REGISTRY\\MACHINE",
            a2,
            L"DriverDatabase");
    if ( v14 < 0 )
    {
      goto LABEL_14;
    }
    v11 = a3;
    goto LABEL_24;
  }
LABEL_13:
  v14 = -1073741801;
LABEL_14:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v13 )
  {
    *(_QWORD *)&v13[5].Length = 0LL;
    DrvDbDestroyDatabaseNode(a1, v13);
  }
  if ( v16 && v16 != SourceString )
  {
    ExFreePoolWithTag(v16, 0);
  }
  return (unsigned int)v14;
}
