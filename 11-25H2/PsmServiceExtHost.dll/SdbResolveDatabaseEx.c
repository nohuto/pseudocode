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
  WCHAR *v12; // r12
  GUID **v13; // rdx
  int i; // ecx
  __int64 v15; // rax
  int v16; // r15d
  int v17; // r8d
  int v18; // ecx
  int v19; // eax
  int v21; // eax
  unsigned int v22; // r15d
  WCHAR *Heap; // rax
  NTSTATUS v24; // eax
  __int64 v25; // rdx
  int UInt32_UStr; // eax
  int v27; // eax
  int v28; // [rsp+30h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-28h] BYREF
  _UNICODE_STRING Destination; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING Source; // [rsp+50h] [rbp-10h] BYREF
  int v33; // [rsp+B0h] [rbp+50h]

  a6 = 0;
  v28 = 0;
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
  v13 = &off_1800E83B0;
  for ( i = 0; (unsigned __int64)i < 6; ++i )
  {
    v15 = *(_QWORD *)&(*v13)->Data1 - *(_QWORD *)a2;
    if ( !v15 )
    {
      v15 = *(_QWORD *)(*v13)->Data4 - *(_QWORD *)(a2 + 8);
    }
    if ( !v15 )
    {
      v16 = *((_DWORD *)&off_1800E83B0 + 6 * i + 2);
      v17 = *((_DWORD *)&off_1800E83B0 + 6 * i + 4);
      v33 = *((_DWORD *)&off_1800E83B0 + 6 * i + 3);
      a6 = v16;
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
          *a3 = v16;
        }
        if ( a4 )
        {
          v19 = SdbGuestTargetPlatformFlagsToRuntimePlatformFlags(v18);
          *a4 = v19;
          if ( v33 )
          {
            *a4 = v19 & 0x1B;
          }
        }
        return (unsigned int)v11;
      }
      break;
    }
    v13 += 3;
  }
  v21 = AslGuidToString_UStr((__int64)&Source, (unsigned int *)a2);
  if ( v21 < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbResolveDatabaseEx",
      2388LL,
      (__int64)"Failed to convert guid to string [%x]",
      v21);
    goto LABEL_38;
  }
  v22 = Source.Length + 184;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v22);
  v12 = Heap;
  if ( !Heap )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbResolveDatabaseEx",
      2409LL,
      (__int64)"Failed to allocate %ld bytes for key path",
      v22);
    goto LABEL_38;
  }
  Destination.MaximumLength = v22;
  Destination.Buffer = Heap;
  Destination.Length = 0;
  RtlAppendUnicodeToString(
    &Destination,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\InstalledSDB");
  RtlAppendUnicodeToString(&Destination, L"\\");
  RtlAppendUnicodeStringToString(&Destination, &Source);
  v24 = AslRegistryOpenKey_UStr(&Handle, &Destination);
  if ( v24 < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbResolveDatabaseEx",
      2425LL,
      (__int64)"Failed to open Key \"%ws\" [%x]",
      Destination.Buffer,
      v24);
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
    v27 = AslRegistryGetUInt32_UStr(&v28, Handle, (_UNICODE_STRING *)L".0");
    if ( v27 < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbResolveDatabaseEx",
        2453LL,
        (__int64)"Failed to get runtime platform [%x]",
        v27);
      *a4 = 0;
      goto LABEL_38;
    }
    *a4 = v28;
  }
  if ( SdbGetPathCustomSdb(a5, v25, (unsigned int *)a2, a1 + 584) )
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
