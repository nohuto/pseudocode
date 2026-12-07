/*
 * XREFs of SdbResolveDatabaseEx
 * Callers:
 *     SdbpOpenLocalDatabaseEx
 * Callees:
 *     AslFree
 *     AslGuidToString_UStr
 *     AslLogCallPrintf
 *     AslRegistryGetUInt32_UStr
 *     AslRegistryOpenKey_UStr
 *     AslUnicodeStringFree
 *     SdbGetPathCustomSdb
 *     SdbGetPathSystemSdb
 *     SdbGuestTargetPlatformFlagsToRuntimePlatformFlags
 */

__int64 __fastcall SdbResolveDatabaseEx(__int64 a1, __int64 a2, int *a3, int *a4, _WORD *a5, int a6)
{
  __int64 v11; // rbx
  WCHAR *v12; // r15
  GUID **v13; // rdx
  unsigned int i; // ecx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // r12d
  int v19; // eax
  int v20; // eax
  int v22; // eax
  unsigned int v23; // r12d
  WCHAR *Heap; // rax
  NTSTATUS v25; // eax
  __int64 v26; // rdx
  int UInt32_UStr; // eax
  int v28; // eax
  int v29; // [rsp+30h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-28h] BYREF
  _UNICODE_STRING Destination; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING Source; // [rsp+50h] [rbp-10h] BYREF
  int v34; // [rsp+B0h] [rbp+50h]

  a6 = 0;
  v29 = 0;
  Handle = 0LL;
  LODWORD(v11) = 0;
  v12 = 0LL;
  Destination = 0LL;
  Source = 0LL;
  if ( !a5 )
  {
    return 0LL;
  }
  *a5 = 0;
  v13 = &off_1800E23B0;
  for ( i = 0; i < 6; ++i )
  {
    v15 = *(_QWORD *)&(*v13)->Data1 - *(_QWORD *)a2;
    if ( !v15 )
    {
      v15 = *(_QWORD *)(*v13)->Data4 - *(_QWORD *)(a2 + 8);
    }
    if ( !v15 )
    {
      v16 = 3LL * (int)i;
      v17 = *((_DWORD *)&off_1800E23B0 + 2 * v16 + 4);
      v18 = *((_DWORD *)&off_1800E23B0 + 2 * v16 + 2);
      v19 = *((_DWORD *)&off_1800E23B0 + 2 * v16 + 3);
      a6 = v18;
      v34 = v19;
      if ( v17 )
      {
        if ( SdbGetPathSystemSdb(a5, (__int64)v13, v17, a1 + 584) )
        {
          v11 = -1LL;
          do
          {
            ++v11;
          }
          while ( a5[v11] );
        }
        else
        {
          AslLogCallPrintf(1LL, (__int64)"SdbResolveDatabaseEx", 2365LL, (__int64)"SdbGetPathSystemSdb failed.");
        }
        if ( a3 )
        {
          *a3 = v18;
        }
        if ( a4 )
        {
          v20 = SdbGuestTargetPlatformFlagsToRuntimePlatformFlags(31);
          *a4 = v20;
          if ( v34 )
          {
            *a4 = v20 & 0x1B;
          }
        }
        return (unsigned int)v11;
      }
      break;
    }
    v13 += 3;
  }
  v22 = AslGuidToString_UStr((__int64)&Source, (unsigned int *)a2);
  if ( v22 < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbResolveDatabaseEx",
      2388LL,
      (__int64)"Failed to convert guid to string [%x]",
      v22);
    goto LABEL_38;
  }
  v23 = Source.Length + 184;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v23);
  v12 = Heap;
  if ( !Heap )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbResolveDatabaseEx",
      2409LL,
      (__int64)"Failed to allocate %ld bytes for key path",
      v23);
    goto LABEL_38;
  }
  Destination.MaximumLength = v23;
  Destination.Buffer = Heap;
  Destination.Length = 0;
  RtlAppendUnicodeToString(
    &Destination,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\InstalledSDB");
  RtlAppendUnicodeToString(&Destination, L"\\");
  RtlAppendUnicodeStringToString(&Destination, &Source);
  v25 = AslRegistryOpenKey_UStr(&Handle, &Destination);
  if ( v25 < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbResolveDatabaseEx",
      2425LL,
      (__int64)"Failed to open Key \"%ws\" [%x]",
      Destination.Buffer,
      v25);
    goto LABEL_38;
  }
  if ( a3 )
  {
    UInt32_UStr = AslRegistryGetUInt32_UStr(&a6, Handle, (_UNICODE_STRING *)&g_ustrDatabaseType);
    if ( UInt32_UStr < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbResolveDatabaseEx",
        2437LL,
        (__int64)"Failed to get database type [%x]",
        UInt32_UStr);
      *a3 = 0;
      goto LABEL_38;
    }
    *a3 = a6 & 0x7FFFFFFF;
  }
  if ( a4 )
  {
    v28 = AslRegistryGetUInt32_UStr(&v29, Handle, (_UNICODE_STRING *)L".0");
    if ( v28 < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbResolveDatabaseEx",
        2453LL,
        (__int64)"Failed to get runtime platform [%x]",
        v28);
      *a4 = 0;
      goto LABEL_38;
    }
    *a4 = v29;
  }
  if ( SdbGetPathCustomSdb(a5, v26, (unsigned int *)a2, a1 + 584) )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( a5[v11] );
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbResolveDatabaseEx",
      2462LL,
      (__int64)"SdbGetPathCustomSdb failed to get the database path.");
  }
LABEL_38:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v12 )
  {
    AslFree(NtCurrentPeb()->ProcessHeap, v12);
  }
  if ( Source.Buffer )
  {
    AslUnicodeStringFree((__int64)&Source);
  }
  return (unsigned int)v11;
}
