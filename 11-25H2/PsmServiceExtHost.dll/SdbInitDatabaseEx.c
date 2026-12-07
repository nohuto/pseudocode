/*
 * XREFs of SdbInitDatabaseEx
 * Callers:
 *     SdbInitDatabase
 * Callees:
 *     __security_check_cookie
 *     AslFree
 *     AslLogCallPrintf
 *     memset_0
 *     SdbCloseDatabaseRead
 *     SdbGetMergeStubPath
 *     SdbGetPathSystemSdb
 *     SdbOpenDatabaseEx
 *     SdbpGetBinaryRuntimePlatform
 *     SdbpInitializeMatchers
 *     ShimExceptionHandler
 */

__int64 __fastcall SdbInitDatabaseEx(__int64 a1, __int64 a2, __int16 a3)
{
  int v4; // ebx
  _WORD *Heap; // rax
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v9; // rdx
  int v10; // eax
  __int64 *v11; // r14
  __int64 v12; // rax
  int MergeStubPath; // eax
  __int64 v14; // rdx
  const wchar_t ***v15; // rax
  const wchar_t **v16; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int16 v20; // [rsp+38h] [rbp-390h] BYREF
  WCHAR *v21; // [rsp+40h] [rbp-388h] BYREF
  int v22; // [rsp+48h] [rbp-380h]
  _WORD *v23; // [rsp+50h] [rbp-378h]
  __int64 v24; // [rsp+58h] [rbp-370h]
  __int64 v25; // [rsp+60h] [rbp-368h]
  _OSVERSIONINFOW VersionInformation; // [rsp+70h] [rbp-358h] BYREF
  char v27; // [rsp+18Ah] [rbp-23Eh]
  wchar_t String2; // [rsp+190h] [rbp-238h] BYREF
  _BYTE v29[526]; // [rsp+192h] [rbp-236h] BYREF

  v4 = 0;
  String2 = 0;
  memset_0(v29, 0, 0x206uLL);
  v21 = 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x6F8uLL);
  v7 = (__int64)Heap;
  v23 = Heap;
  if ( !Heap )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbInitDatabaseEx", 536LL, (__int64)"Failed to allocate sdb context");
    return 0LL;
  }
  Heap[292] = a3;
  v20 = a3;
  if ( SdbGetPathSystemSdb(&String2, v6, 1, (__int64)&v20) )
  {
    v10 = 0;
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpResolveInitSdbPath",
      465LL,
      (__int64)"SdbGetPathSystemSdb failed to get file path for SDB_SYSTEM");
    v10 = -1073741823;
  }
  if ( v10 < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbInitDatabaseEx",
      551LL,
      (__int64)"SdbpResolveInitSdbPath failed to resolve the sdb path [%x]",
      v10);
    v11 = (__int64 *)(v7 + 8);
LABEL_22:
    if ( *v11 )
    {
      SdbCloseDatabaseRead(*v11);
    }
    v19 = *(_QWORD *)(v7 + 16);
    if ( v19 )
    {
      SdbCloseDatabaseRead(v19);
    }
    AslFree(NtCurrentPeb()->ProcessHeap, (void *)v7);
    if ( v21 )
    {
      AslFree(NtCurrentPeb()->ProcessHeap, v21);
    }
    return 0LL;
  }
  v22 = 0;
  *(_QWORD *)(v7 + 8) = SdbOpenDatabaseEx(&String2, v9, 0);
  v11 = (__int64 *)(v7 + 8);
  v25 = v7 + 8;
  v12 = *(_QWORD *)(v7 + 8);
  if ( !v12 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbInitDatabaseEx", 579LL, (__int64)"Unable to open main database %S", &String2);
    goto LABEL_22;
  }
  *(_QWORD *)(v7 + 56) = v12;
  *(_DWORD *)(v7 + 64) = 3;
  *(_OWORD *)(v7 + 40) = *(_OWORD *)(v12 + 28);
  v24 = v7 + 36;
  *(_DWORD *)(v7 + 36) |= 1u;
  MergeStubPath = SdbGetMergeStubPath(&v21, &String2);
  if ( MergeStubPath == -1073741772 )
  {
    goto LABEL_29;
  }
  if ( MergeStubPath < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbInitDatabaseEx",
      612LL,
      (__int64)"Unable to find merge stub database for %S",
      &String2);
    goto LABEL_22;
  }
  v15 = (const wchar_t ***)*v11;
  if ( *v11 && (v16 = *v15) != 0LL && *v16 && _wcsicmp(*v16, &String2) != 0 )
  {
LABEL_29:
    *(_QWORD *)(v7 + 16) = 0LL;
  }
  else
  {
    v22 = 0;
    *(_QWORD *)(v7 + 16) = SdbOpenDatabaseEx(v21, v14, 0);
    v18 = *(_QWORD *)(v7 + 16);
    if ( !v18 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbInitDatabaseEx",
        648LL,
        (__int64)"Unable to open merge stub database %S",
        &String2);
      goto LABEL_22;
    }
    *(_QWORD *)(v7 + 120) = v18;
    *(_DWORD *)(v7 + 128) = 3;
    *(_OWORD *)(v7 + 104) = *(_OWORD *)(v18 + 28);
    *(_DWORD *)(v7 + 36) |= 4u;
  }
  if ( v21 )
  {
    AslFree(NtCurrentPeb()->ProcessHeap, v21);
  }
  SdbpInitializeMatchers(v7);
  *(_DWORD *)(v7 + 552) = SdbpGetBinaryRuntimePlatform(a3);
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  RtlGetVersion(&VersionInformation);
  LOBYTE(v4) = v27 != 1;
  *(_DWORD *)(v7 + 568) = v4 + 1;
  return v7;
}
