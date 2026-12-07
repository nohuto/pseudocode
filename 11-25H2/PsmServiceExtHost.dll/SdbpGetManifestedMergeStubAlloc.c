/*
 * XREFs of SdbpGetManifestedMergeStubAlloc
 * Callers:
 *     SdbGetMergeStubPath
 *     SdbpGetMergeRedirectPathInternal
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     AslPathToSystemPath
 *     AslRegistryGetKey
 *     AslStringDuplicate
 *     RtlDownlevelGetNtSystemRoot
 *     SdbpGetMergeSdbsDisabled
 *     SdbpGetMergeSdbsSupported
 */

__int64 __fastcall SdbpGetManifestedMergeStubAlloc(_QWORD *a1, const wchar_t *a2)
{
  ULONG v2; // r12d
  wchar_t *Heap; // r13
  wchar_t *v5; // r14
  int v7; // ebx
  int MergeSdbsDisabled; // eax
  int Key; // eax
  const wchar_t **v10; // rbx
  int v11; // esi
  __int64 v12; // rsi
  __int64 v13; // rax
  ULONG Length; // ebx
  const char *v15; // r9
  __int64 v16; // r8
  NTSTATUS v17; // eax
  __int64 v18; // rax
  ULONG v19; // ebx
  unsigned __int64 v20; // r15
  const wchar_t *NtSystemRoot; // rax
  const wchar_t *v22; // rbx
  size_t v23; // r8
  void *v24; // rax
  void *v25; // [rsp+30h] [rbp-10h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-8h] BYREF
  ULONG ResultLength; // [rsp+90h] [rbp+50h] BYREF
  ULONG v29; // [rsp+98h] [rbp+58h] BYREF

  v2 = 0;
  v29 = 0;
  Heap = 0LL;
  ResultLength = 0;
  v5 = 0LL;
  v25 = 0LL;
  KeyHandle = 0LL;
  if ( !a1 )
  {
    return 3221225711LL;
  }
  *a1 = 0LL;
  if ( (unsigned int)SdbpGetMergeSdbsSupported() )
  {
    MergeSdbsDisabled = SdbpGetMergeSdbsDisabled(&v29);
    v7 = MergeSdbsDisabled;
    if ( MergeSdbsDisabled < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetManifestedMergeStubAlloc",
        1155LL,
        (__int64)"SdbpGetMergeSdbsDisabled failed [%x]",
        MergeSdbsDisabled);
      return (unsigned int)v7;
    }
    if ( !v29 )
    {
      Key = AslRegistryGetKey(
              &KeyHandle,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\SdbUpdates\\ManifestedMergeStubSdbs",
              0x80000100);
      v7 = Key;
      if ( Key >= 0 )
      {
        v10 = (const wchar_t **)&off_1800BB1D8;
        v11 = 1;
        do
        {
          if ( !_wcsicmp(a2, *v10) )
          {
            break;
          }
          ++v11;
          v10 += 4;
        }
        while ( (__int64)v10 < (__int64)&qword_1800BB2F8 );
        v5 = 0LL;
        if ( v11 >= 10 )
        {
LABEL_47:
          v7 = -1073741772;
        }
        else
        {
          v12 = -1LL;
          v13 = -1LL;
          do
          {
            ++v13;
          }
          while ( a2[v13] );
          Length = 2 * v13 + 18;
          v29 = Length;
          Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Length);
          if ( Heap )
          {
            while ( 1 )
            {
              v17 = ZwEnumerateValueKey(KeyHandle, v2, KeyValuePartialInformation, Heap, Length, &ResultLength);
              v7 = v17;
              if ( v17 != STATUS_BUFFER_OVERFLOW && v17 != STATUS_BUFFER_TOO_SMALL )
              {
                if ( v17 == STATUS_NO_MORE_ENTRIES )
                {
                  goto LABEL_47;
                }
                if ( v17 < 0 )
                {
                  AslLogCallPrintf(
                    1LL,
                    (__int64)"SdbpGetManifestedMergeStubAlloc",
                    1210LL,
                    (__int64)"Failed to query partial info.");
                  goto LABEL_48;
                }
                if ( *((_DWORD *)Heap + 1) == 1 && !_wcsicmp(a2, Heap + 6) )
                {
                  break;
                }
              }
              Length = v29;
              ++v2;
            }
            v18 = -1LL;
            do
            {
              ++v18;
            }
            while ( a2[v18] );
            v19 = 2 * v18 + 538;
            v20 = v19;
            v5 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v19);
            if ( !v5 )
            {
              v7 = -1073741801;
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbpGetManifestedMergeStubAlloc",
                1227LL,
                (__int64)"Failed to allocate basic info.");
              goto LABEL_48;
            }
            v7 = ZwEnumerateValueKey(KeyHandle, v2, KeyValueBasicInformation, v5, v19, &ResultLength);
            if ( v7 < 0 )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbpGetManifestedMergeStubAlloc",
                1238LL,
                (__int64)"Failed to query basic info.");
              goto LABEL_48;
            }
            if ( (unsigned __int64)ResultLength + 2 > v20 )
            {
              v7 = -1073741789;
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbpGetManifestedMergeStubAlloc",
                1243LL,
                (__int64)"Buffer too small to query basic info.");
              goto LABEL_48;
            }
            NtSystemRoot = (const wchar_t *)RtlDownlevelGetNtSystemRoot();
            v22 = NtSystemRoot;
            v23 = -1LL;
            do
            {
              ++v23;
            }
            while ( NtSystemRoot[v23] );
            if ( _wcsnicmp(NtSystemRoot, v5 + 6, v23) )
            {
              v7 = AslStringDuplicate(&v25, v5 + 6);
              if ( v7 < 0 )
              {
                AslLogCallPrintf(
                  1LL,
                  (__int64)"SdbpGetManifestedMergeStubAlloc",
                  1270LL,
                  (__int64)"Failed to duplicate stub path.");
                goto LABEL_48;
              }
            }
            else
            {
              do
              {
                ++v12;
              }
              while ( v22[v12] );
              v7 = AslPathToSystemPath(&v25, (__int64)&v5[v12 + 6]);
              if ( v7 < 0 )
              {
                AslLogCallPrintf(
                  1LL,
                  (__int64)"SdbpGetManifestedMergeStubAlloc",
                  1263LL,
                  (__int64)"Failed to allocate or convert stub path.");
                goto LABEL_48;
              }
            }
            if ( !v25 )
            {
              v15 = "Failed to allocate stub path.";
              v16 = 1277LL;
              goto LABEL_19;
            }
            v24 = v25;
            v7 = 0;
            v25 = 0LL;
            *a1 = v24;
          }
          else
          {
            v15 = "Failed to allocate partial info.";
            v16 = 1191LL;
LABEL_19:
            v7 = -1073741801;
            AslLogCallPrintf(1LL, (__int64)"SdbpGetManifestedMergeStubAlloc", v16, (__int64)v15);
          }
        }
      }
      else if ( Key != -1073741772 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetManifestedMergeStubAlloc",
          1171LL,
          (__int64)"AslRegistryGetKey failed to open ManifestedMergeStubSdbs key [%x]",
          Key);
      }
LABEL_48:
      if ( (char *)KeyHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        ZwClose(KeyHandle);
      }
      if ( v25 )
      {
        AslFree(NtCurrentPeb()->ProcessHeap, v25);
      }
      if ( Heap )
      {
        AslFree(NtCurrentPeb()->ProcessHeap, Heap);
      }
      if ( v5 )
      {
        AslFree(NtCurrentPeb()->ProcessHeap, v5);
      }
      return (unsigned int)v7;
    }
  }
  return (unsigned int)-1073741772;
}
