/*
 * XREFs of SdbResolveDatabaseEx
 * Callers:
 *     SdbpOpenLocalDatabaseEx
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslGuidToString_UStr
 *     AslLogCallPrintf
 *     AslRegistryGetUInt32_UStr
 *     AslRegistryOpenKey_UStr
 *     AslUnicodeStringFree
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     SdbGetPathCustomSdb
 *     SdbGetPathSystemSdb
 *     SdbGuestTargetPlatformFlagsToRuntimePlatformFlags
 *     ZwClose
 */

__int64 __fastcall SdbResolveDatabaseEx(__int64 a1, __int64 a2, int *a3, int *a4, _WORD *a5, int a6)
{
  __int64 v11; // rbx
  wchar_t *v12; // r12
  GUID **v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // esi
  int v17; // r8d
  int v18; // ecx
  int v19; // eax
  int v21; // eax
  __int64 v22; // rcx
  unsigned int v23; // esi
  wchar_t *v24; // rax
  NTSTATUS v25; // eax
  __int64 v26; // rdx
  int UInt32_UStr; // eax
  int v28; // eax
  HANDLE v29; // rcx
  int v30; // [rsp+30h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-28h] BYREF
  UNICODE_STRING Destination; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING Source; // [rsp+50h] [rbp-10h] BYREF
  int v35; // [rsp+B0h] [rbp+50h]

  a6 = 0;
  v30 = 0;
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
  v13 = &off_140E0A170;
  v14 = 0LL;
  while ( (unsigned __int64)(int)v14 < 6 )
  {
    v15 = *(_QWORD *)&(*v13)->Data1 - *(_QWORD *)a2;
    if ( !v15 )
    {
      v15 = *(_QWORD *)(*v13)->Data4 - *(_QWORD *)(a2 + 8);
    }
    if ( !v15 )
    {
      v16 = *((_DWORD *)&off_140E0A170 + 6 * (int)v14 + 2);
      v17 = *((_DWORD *)&off_140E0A170 + 6 * (int)v14 + 4);
      v35 = *((_DWORD *)&off_140E0A170 + 6 * (int)v14 + 3);
      a6 = v16;
      if ( v17 )
      {
        if ( SdbGetPathSystemSdb(a5, v14, v17, a1 + 584) )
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
          if ( v35 )
          {
            *a4 = v19 & 0x1B;
          }
        }
        return (unsigned int)v11;
      }
      break;
    }
    v14 = (unsigned int)(v14 + 1);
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
  v23 = Source.Length + 184;
  v24 = (wchar_t *)AslAlloc(v22, v23);
  v12 = v24;
  if ( !v24 )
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
  Destination.Buffer = v24;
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
    UInt32_UStr = AslRegistryGetUInt32_UStr(&a6, Handle, (UNICODE_STRING *)&g_ustrDatabaseType);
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
    v28 = AslRegistryGetUInt32_UStr(&v30, Handle, (UNICODE_STRING *)L".0");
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
    *a4 = v30;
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
  v29 = Handle;
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v12 )
  {
    AslFree((__int64)v29, v12);
  }
  if ( Source.Buffer )
  {
    AslUnicodeStringFree((__int64)&Source);
  }
  return (unsigned int)v11;
}
