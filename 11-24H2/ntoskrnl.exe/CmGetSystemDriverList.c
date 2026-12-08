/*
 * XREFs of CmGetSystemDriverList
 * Callers:
 *     IopInitializeSystemDrivers
 * Callees:
 *     __security_check_cookie
 *     CmpAcquireShutdownRundown
 *     CmpAcquireSystemDriverHiveContext
 *     CmpAllocatePool
 *     CmpAttachToRegistryProcess
 *     CmpCloseSystemDriverHiveContext
 *     CmpDetachFromRegistryProcess
 *     CmpFindDrivers
 *     CmpFreeDriverList
 *     CmpInitializeThreadInfo
 *     CmpLockRegistryExclusive
 *     CmpOpenSystemDriverHiveContext
 *     CmpReleaseShutdownRundown
 *     CmpSortDriverList
 *     CmpUnlockRegistry
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     memset_0
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenDirectoryObject
 *     ZwOpenKey
 *     ZwQueryDirectoryObject
 */

HANDLE *__fastcall CmGetSystemDriverList(__int64 a1)
{
  char v1; // r13
  UNICODE_STRING *Pool; // rsi
  HANDLE *Pool2; // r14
  char v4; // r15
  BOOLEAN v5; // r12
  int v6; // eax
  BOOLEAN RestartScan; // al
  NTSTATUS v8; // eax
  const UNICODE_STRING *i; // rdi
  _DWORD *v10; // rax
  _DWORD *v11; // rbx
  PVOID *v12; // rax
  PVOID *j; // rbx
  _OWORD *v14; // rax
  wchar_t *Buffer; // rcx
  int v16; // ebx
  __int64 *v17; // rax
  int k; // edx
  __int64 v19; // rdi
  NTSTATUS v20; // eax
  int v21; // ecx
  PVOID **v22; // rdi
  PVOID *v23; // rbx
  UNICODE_STRING *v24; // rcx
  UNICODE_STRING *v25; // rbx
  HANDLE *result; // rax
  unsigned int Context; // [rsp+30h] [rbp-D8h]
  PULONG ReturnLength; // [rsp+38h] [rbp-D0h]
  int v29; // [rsp+40h] [rbp-C8h]
  __int64 v30; // [rsp+50h] [rbp-B8h]
  __int64 v31; // [rsp+60h] [rbp-A8h]
  __int64 v32[2]; // [rsp+68h] [rbp-A0h] BYREF
  PVOID P; // [rsp+78h] [rbp-90h] BYREF
  PVOID *p_P; // [rsp+80h] [rbp-88h]
  UNICODE_STRING v35; // [rsp+88h] [rbp-80h] BYREF
  ULONG v36; // [rsp+98h] [rbp-70h] BYREF
  ULONG v37; // [rsp+9Ch] [rbp-6Ch] BYREF
  HANDLE DirectoryHandle; // [rsp+A0h] [rbp-68h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-30h]
  UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v42; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v43; // [rsp+100h] [rbp-8h]
  _BYTE v44[48]; // [rsp+108h] [rbp+0h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+138h] [rbp+30h]
  unsigned int v46; // [rsp+140h] [rbp+38h]
  _BYTE v47[32]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v48; // [rsp+168h] [rbp+60h]
  ULONG_PTR v49; // [rsp+178h] [rbp+70h]
  unsigned int v50; // [rsp+180h] [rbp+78h]
  _KAPC_STATE ApcState; // [rsp+188h] [rbp+80h] BYREF

  v40 = a1;
  v43 = 0LL;
  v42 = 0LL;
  v37 = 0;
  DestinationString = 0LL;
  v36 = 0;
  v1 = 0;
  memset(&ObjectAttributes, 0, 44);
  memset(&ApcState, 0, sizeof(ApcState));
  memset_0(v44, 0, 0x40uLL);
  v46 = -1;
  memset_0(v47, 0, 0x40uLL);
  v50 = -1;
  p_P = &P;
  DirectoryHandle = 0LL;
  P = &P;
  Pool = 0LL;
  Pool2 = 0LL;
  v35.Buffer = (wchar_t *)&v35;
  v4 = 0;
  v5 = 0;
  *(_QWORD *)&v35.Length = &v35;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v42);
  v32[1] = (__int64)v32;
  v32[0] = (__int64)v32;
  if ( (int)CmpOpenSystemDriverHiveContext(&CmpSystemHiveNameString, (__int64)v44) >= 0 )
  {
    if ( !CmStateSeparationEnabled
      || (v6 = CmpOpenSystemDriverHiveContext(&CmpDevicesHiveNameString, (__int64)v47), (int)(v6 + 0x80000000) < 0)
      || v6 == -1073741772 )
    {
      RtlInitUnicodeString(&DestinationString, L"\\DriverStore\\Nodes");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwOpenDirectoryObject(&DirectoryHandle, 1u, &ObjectAttributes) >= 0 )
      {
        Pool = (UNICODE_STRING *)CmpAllocatePool(POOL_FLAG_PAGED, 0x400uLL, 0x20204D43u);
        if ( Pool )
        {
          for ( RestartScan = 1; ; RestartScan = 0 )
          {
            v8 = ZwQueryDirectoryObject(DirectoryHandle, Pool, 0x400u, 1u, RestartScan, &v37, &v36);
            if ( v8 == STATUS_NO_MORE_ENTRIES )
            {
              break;
            }
            if ( v8 < 0 )
            {
              goto LABEL_44;
            }
            for ( i = Pool; i->Length; i += 2 )
            {
              if ( !RtlEqualUnicodeString(i, &CmpSystemFileName, 1u) )
              {
                v10 = CmpAllocatePool(POOL_FLAG_PAGED, 0x40uLL, 0x20204D43u);
                v11 = v10;
                if ( !v10 )
                {
                  goto LABEL_44;
                }
                memset_0(v10, 0, 0x40uLL);
                v11[14] = -1;
                if ( (int)CmpOpenSystemDriverHiveContext(i, (__int64)v11) >= 0 )
                {
                  v12 = p_P;
                  if ( *p_P != &P )
                  {
                    goto LABEL_31;
                  }
                  *((_QWORD *)v11 + 1) = p_P;
                  *(_QWORD *)v11 = &P;
                  *v12 = v11;
                  p_P = (PVOID *)v11;
                }
                else
                {
                  ExFreePoolWithTag(v11, 0);
                }
              }
            }
          }
          v5 = CmpAcquireShutdownRundown();
          if ( v5 )
          {
            CmpAttachToRegistryProcess(&ApcState);
            v1 = 1;
            CmpLockRegistryExclusive();
            v4 = 1;
            if ( (int)CmpAcquireSystemDriverHiveContext((__int64)v44) >= 0
              && (!v48 || (int)CmpAcquireSystemDriverHiveContext((__int64)v47) >= 0) )
            {
              for ( j = (PVOID *)P; j != &P; j = (PVOID *)*j )
              {
                if ( (int)CmpAcquireSystemDriverHiveContext((__int64)j) >= 0 )
                {
                  v14 = CmpAllocatePool(POOL_FLAG_PAGED, 0x30uLL, 0x20204D43u);
                  if ( !v14 )
                  {
                    goto LABEL_44;
                  }
                  v14[1] = *((_OWORD *)j + 1);
                  *((_QWORD *)v14 + 4) = j[6];
                  *((_DWORD *)v14 + 10) = *((_DWORD *)j + 14);
                  Buffer = v35.Buffer;
                  if ( *(UNICODE_STRING **)v35.Buffer != &v35 )
                  {
LABEL_31:
                    __fastfail(3u);
                  }
                  *((_QWORD *)v14 + 1) = v35.Buffer;
                  *(_QWORD *)v14 = &v35;
                  *(_QWORD *)Buffer = v14;
                  v35.Buffer = (wchar_t *)v14;
                }
              }
              v16 = 0;
              if ( CmpFindDrivers(
                     BugCheckParameter3,
                     v46,
                     v49,
                     v50,
                     &v35,
                     Context,
                     (__int64)ReturnLength,
                     v29,
                     v32,
                     v30,
                     (const WCHAR *)v40,
                     v31)
                && CmpSortDriverList(BugCheckParameter3, v46, (__int64 **)v32) )
              {
                CmpUnlockRegistry();
                v17 = (__int64 *)v32[0];
                v4 = 0;
                for ( k = 0; v17 != v32; ++k )
                {
                  v17 = (__int64 *)*v17;
                }
                Pool2 = (HANDLE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)(k + 1), '28MC');
                if ( !Pool2 )
                {
                  KeBugCheckEx(0x67u, 2uLL, 1uLL, 0LL, 0LL);
                }
                v19 = v32[0];
                while ( (__int64 *)v19 != v32 )
                {
                  ObjectAttributes.RootDirectory = 0LL;
                  ObjectAttributes.ObjectName = (PUNICODE_STRING)(v19 + 32);
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                  v20 = ZwOpenKey(&Pool2[v16], 0x2001Fu, &ObjectAttributes);
                  v19 = *(_QWORD *)v19;
                  v21 = v16 + 1;
                  if ( v20 < 0 )
                  {
                    v21 = v16;
                  }
                  v16 = v21;
                }
                Pool2[v16] = 0LL;
              }
            }
          }
        }
      }
    }
  }
LABEL_44:
  if ( (__int64 *)v32[0] != v32 )
  {
    CmpFreeDriverList(BugCheckParameter3, (_QWORD **)v32);
  }
  if ( v4 )
  {
    CmpUnlockRegistry();
  }
  if ( v1 )
  {
    CmpDetachFromRegistryProcess((__int64)&ApcState);
  }
  if ( v5 )
  {
    CmpReleaseShutdownRundown();
  }
  CmpCloseSystemDriverHiveContext((__int64)v44);
  if ( v48 )
  {
    CmpCloseSystemDriverHiveContext((__int64)v47);
  }
  if ( DirectoryHandle )
  {
    ZwClose(DirectoryHandle);
  }
  if ( Pool )
  {
    ExFreePoolWithTag(Pool, 0);
  }
  v22 = (PVOID **)P;
  if ( P != &P )
  {
    do
    {
      v23 = *v22;
      CmpCloseSystemDriverHiveContext((__int64)v22);
      ExFreePoolWithTag(v22, 0);
      v22 = (PVOID **)v23;
    }
    while ( v23 != &P );
  }
  v24 = *(UNICODE_STRING **)&v35.Length;
  if ( *(UNICODE_STRING **)&v35.Length != &v35 )
  {
    do
    {
      v25 = *(UNICODE_STRING **)&v24->Length;
      ExFreePoolWithTag(v24, 0);
      v24 = v25;
    }
    while ( v25 != &v35 );
  }
  result = Pool2;
  KeGetCurrentThread()[1].UserAffinity = (_KAFFINITY_EX *)v42;
  return result;
}
