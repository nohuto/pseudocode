/*
 * XREFs of SdbpGetManifestedMergeStubAlloc
 * Callers:
 *     SdbpGetMergeRedirectPathInternal
 * Callees:
 *     _wcsicmp
 *     _wcsnicmp
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     AslPathToSystemPath
 *     AslRegistryGetKey
 *     AslStringDuplicate
 *     RtlGetNtSystemRoot
 *     SdbpGetMergeSdbsDisabled
 *     ZwClose
 *     ZwEnumerateValueKey
 */

__int64 __fastcall SdbpGetManifestedMergeStubAlloc(_QWORD *a1, const wchar_t *a2)
{
  wchar_t *v3; // rsi
  wchar_t *v4; // r13
  wchar_t *v5; // r15
  int MergeSdbsDisabled; // eax
  int v8; // ebx
  int Key; // eax
  int v10; // r14d
  const wchar_t **v11; // rbx
  __int64 v12; // r14
  __int64 v13; // rax
  ULONG Length; // ebx
  ULONG v15; // eax
  const char *v16; // r9
  __int64 v17; // r8
  NTSTATUS v18; // eax
  __int64 v19; // rax
  ULONG v20; // ebx
  unsigned __int64 v21; // r12
  const wchar_t *NtSystemRoot; // rax
  const wchar_t *v23; // rbx
  size_t v24; // r8
  HANDLE v25; // rcx
  ULONG v26; // [rsp+30h] [rbp-20h]
  wchar_t *v27; // [rsp+38h] [rbp-18h] BYREF
  HANDLE KeyHandle[2]; // [rsp+40h] [rbp-10h] BYREF
  ULONG Index; // [rsp+A0h] [rbp+50h] BYREF
  ULONG ResultLength; // [rsp+A8h] [rbp+58h] BYREF

  Index = 0;
  v3 = 0LL;
  ResultLength = 0;
  v4 = 0LL;
  v5 = 0LL;
  v27 = 0LL;
  KeyHandle[0] = 0LL;
  if ( !a1 )
  {
    return 3221225711LL;
  }
  *a1 = 0LL;
  MergeSdbsDisabled = SdbpGetMergeSdbsDisabled(&Index);
  v8 = MergeSdbsDisabled;
  if ( MergeSdbsDisabled >= 0 )
  {
    if ( Index )
    {
      return (unsigned int)-1073741772;
    }
    Key = AslRegistryGetKey(
            KeyHandle,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\SdbUpdates\\ManifestedMergeStubSdbs",
            0x80000100,
            1);
    v8 = Key;
    if ( Key < 0 )
    {
      if ( Key != -1073741772 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetManifestedMergeStubAlloc",
          1171LL,
          (__int64)"AslRegistryGetKey failed to open ManifestedMergeStubSdbs key [%x]",
          Key);
      }
      goto LABEL_49;
    }
    v10 = 1;
    v11 = (const wchar_t **)&off_140009818;
    do
    {
      if ( !wcsicmp(a2, *v11) )
      {
        break;
      }
      ++v10;
      v11 += 4;
    }
    while ( (__int64)v11 < (__int64)&qword_140009938 );
    v3 = 0LL;
    v5 = 0LL;
    if ( v10 >= 10 )
    {
LABEL_48:
      v8 = -1073741772;
LABEL_49:
      v25 = KeyHandle[0];
      if ( (unsigned __int64)KeyHandle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        ZwClose(KeyHandle[0]);
      }
      if ( v3 )
      {
        AslFree((__int64)v25, v3);
      }
      if ( v4 )
      {
        AslFree((__int64)v25, v4);
      }
      if ( v5 )
      {
        AslFree((__int64)v25, v5);
      }
      return (unsigned int)v8;
    }
    v12 = -1LL;
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( a2[v13] );
    Length = 2 * v13 + 18;
    v26 = Length;
    v4 = (wchar_t *)AslAlloc(0LL, Length);
    v15 = 0;
    if ( !v4 )
    {
      v16 = "Failed to allocate partial info.";
      v17 = 1191LL;
LABEL_18:
      v8 = -1073741801;
      AslLogCallPrintf(1LL, (__int64)"SdbpGetManifestedMergeStubAlloc", v17, (__int64)v16);
      goto LABEL_49;
    }
    while ( 1 )
    {
      Index = v15;
      v18 = ZwEnumerateValueKey(KeyHandle[0], v15, KeyValuePartialInformation, v4, Length, &ResultLength);
      v8 = v18;
      if ( v18 != STATUS_BUFFER_OVERFLOW && v18 != STATUS_BUFFER_TOO_SMALL )
      {
        if ( v18 == STATUS_NO_MORE_ENTRIES )
        {
          goto LABEL_48;
        }
        if ( v18 < 0 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpGetManifestedMergeStubAlloc",
            1210LL,
            (__int64)"Failed to query partial info.");
          goto LABEL_49;
        }
        if ( *((_DWORD *)v4 + 1) == 1 && !wcsicmp(a2, v4 + 6) )
        {
          break;
        }
      }
      Length = v26;
      v15 = Index + 1;
    }
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( a2[v19] );
    v20 = 2 * v19 + 538;
    v21 = v20;
    v5 = (wchar_t *)AslAlloc(0LL, v20);
    if ( !v5 )
    {
      v16 = "Failed to allocate basic info.";
      v17 = 1227LL;
      goto LABEL_18;
    }
    v8 = ZwEnumerateValueKey(KeyHandle[0], Index, KeyValueBasicInformation, v5, v20, &ResultLength);
    if ( v8 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpGetManifestedMergeStubAlloc", 1238LL, (__int64)"Failed to query basic info.");
      goto LABEL_49;
    }
    if ( (unsigned __int64)ResultLength + 2 > v21 )
    {
      v8 = -1073741789;
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetManifestedMergeStubAlloc",
        1243LL,
        (__int64)"Buffer too small to query basic info.");
      goto LABEL_49;
    }
    NtSystemRoot = RtlGetNtSystemRoot();
    v23 = NtSystemRoot;
    v24 = -1LL;
    do
    {
      ++v24;
    }
    while ( NtSystemRoot[v24] );
    if ( wcsnicmp(NtSystemRoot, v5 + 6, v24) )
    {
      v8 = AslStringDuplicate(&v27, v5 + 6);
      if ( v8 < 0 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetManifestedMergeStubAlloc",
          1270LL,
          (__int64)"Failed to duplicate stub path.");
        goto LABEL_41;
      }
    }
    else
    {
      do
      {
        ++v12;
      }
      while ( v23[v12] );
      v8 = AslPathToSystemPath(&v27, &v5[v12 + 6]);
      if ( v8 < 0 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetManifestedMergeStubAlloc",
          1263LL,
          (__int64)"Failed to allocate or convert stub path.");
LABEL_41:
        v3 = v27;
        goto LABEL_49;
      }
    }
    v3 = v27;
    if ( v27 )
    {
      v8 = 0;
      *a1 = v27;
      v3 = 0LL;
      goto LABEL_49;
    }
    v16 = "Failed to allocate stub path.";
    v17 = 1277LL;
    goto LABEL_18;
  }
  AslLogCallPrintf(
    1LL,
    (__int64)"SdbpGetManifestedMergeStubAlloc",
    1155LL,
    (__int64)"SdbpGetMergeSdbsDisabled failed [%x]",
    MergeSdbsDisabled);
  return (unsigned int)v8;
}
