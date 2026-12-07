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
  WCHAR *v5; // r14
  _WORD *Heap; // rax
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v10; // rdx
  int v11; // eax
  __int64 *v12; // r15
  __int64 v13; // rax
  int MergeStubPath; // eax
  __int64 v15; // rdx
  const wchar_t ***v16; // rax
  const wchar_t **v17; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int16 v21; // [rsp+38h] [rbp-390h] BYREF
  WCHAR *v22; // [rsp+40h] [rbp-388h] BYREF
  int v23; // [rsp+48h] [rbp-380h]
  _WORD *v24; // [rsp+50h] [rbp-378h]
  __int64 v25; // [rsp+58h] [rbp-370h]
  __int64 v26; // [rsp+60h] [rbp-368h]
  _OSVERSIONINFOW VersionInformation; // [rsp+70h] [rbp-358h] BYREF
  char v28; // [rsp+18Ah] [rbp-23Eh]
  wchar_t String2; // [rsp+190h] [rbp-238h] BYREF
  _BYTE v30[6]; // [rsp+192h] [rbp-236h] BYREF

  v4 = 0;
  String2 = 0;
  memset_0(v30, 0, 0x206uLL);
  v5 = 0LL;
  v22 = 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x6F8uLL);
  v8 = (__int64)Heap;
  v24 = Heap;
  if ( !Heap )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbInitDatabaseEx", 536LL, (__int64)"Failed to allocate sdb context");
    return 0LL;
  }
  Heap[292] = a3;
  v21 = a3;
  if ( SdbGetPathSystemSdb(&String2, v7, 1, (__int64)&v21) )
  {
    v11 = 0;
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpResolveInitSdbPath",
      465LL,
      (__int64)"SdbGetPathSystemSdb failed to get file path for SDB_SYSTEM");
    v11 = -1073741823;
  }
  if ( v11 < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbInitDatabaseEx",
      551LL,
      (__int64)"SdbpResolveInitSdbPath failed to resolve the sdb path [%x]",
      v11);
    v12 = (__int64 *)(v8 + 8);
LABEL_22:
    if ( *v12 )
    {
      SdbCloseDatabaseRead(*v12);
    }
    v20 = *(_QWORD *)(v8 + 16);
    if ( v20 )
    {
      SdbCloseDatabaseRead(v20);
    }
    AslFree(NtCurrentPeb()->ProcessHeap, (void *)v8);
    if ( v5 )
    {
      AslFree(NtCurrentPeb()->ProcessHeap, v5);
    }
    return 0LL;
  }
  v23 = 0;
  *(_QWORD *)(v8 + 8) = SdbOpenDatabaseEx(&String2, v10, 0);
  v12 = (__int64 *)(v8 + 8);
  v26 = v8 + 8;
  v13 = *(_QWORD *)(v8 + 8);
  if ( !v13 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbInitDatabaseEx", 579LL, (__int64)"Unable to open main database %S", &String2);
    goto LABEL_22;
  }
  *(_QWORD *)(v8 + 56) = v13;
  *(_DWORD *)(v8 + 64) = 3;
  *(_OWORD *)(v8 + 40) = *(_OWORD *)(v13 + 28);
  v25 = v8 + 36;
  *(_DWORD *)(v8 + 36) |= 1u;
  MergeStubPath = SdbGetMergeStubPath(&v22, &String2);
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
    v5 = v22;
    goto LABEL_22;
  }
  v16 = (const wchar_t ***)*v12;
  if ( *v12 && (v17 = *v16) != 0LL && *v17 && _wcsicmp(*v17, &String2) != 0 )
  {
LABEL_29:
    *(_QWORD *)(v8 + 16) = 0LL;
    v5 = v22;
  }
  else
  {
    v23 = 0;
    v5 = v22;
    *(_QWORD *)(v8 + 16) = SdbOpenDatabaseEx(v22, v15, 0);
    v19 = *(_QWORD *)(v8 + 16);
    if ( !v19 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbInitDatabaseEx",
        648LL,
        (__int64)"Unable to open merge stub database %S",
        &String2);
      goto LABEL_22;
    }
    *(_QWORD *)(v8 + 120) = v19;
    *(_DWORD *)(v8 + 128) = 3;
    *(_OWORD *)(v8 + 104) = *(_OWORD *)(v19 + 28);
    *(_DWORD *)(v8 + 36) |= 4u;
  }
  if ( v5 )
  {
    AslFree(NtCurrentPeb()->ProcessHeap, v5);
  }
  SdbpInitializeMatchers(v8);
  *(_DWORD *)(v8 + 552) = SdbpGetBinaryRuntimePlatform(a3);
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  RtlGetVersion(&VersionInformation);
  LOBYTE(v4) = v28 != 1;
  *(_DWORD *)(v8 + 568) = v4 + 1;
  return v8;
}
