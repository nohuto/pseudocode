/*
 * XREFs of RtlpExtendedHeapInformationWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtUnmapViewOfSection
 *     RtlExitUserThread
 *     RtlpHpStackLoggingEnabled
 *     RtlpHpTagQueryTags
 *     RtlQueryHeapInformation
 *     RtlSetHeapInformation
 *     ZwMapViewOfSection
 */

void __fastcall __noreturn RtlpExtendedHeapInformationWorkerThread(char *ThreadParameter)
{
  bool v2; // zf
  NTSTATUS Tags; // eax
  NTSTATUS v4; // esi
  SIZE_T CommitSize; // rcx
  int v6; // ecx
  _QWORD **v7; // r14
  int v8; // r9d
  __int64 v9; // rax
  void *v10; // rdx
  __int128 HeapInformation; // [rsp+58h] [rbp-59h] BYREF
  __int128 v12; // [rsp+68h] [rbp-49h] BYREF
  __int128 v13; // [rsp+78h] [rbp-39h]
  __int64 v14; // [rsp+88h] [rbp-29h]
  _QWORD v15[2]; // [rsp+98h] [rbp-19h] BYREF
  int v16; // [rsp+A8h] [rbp-9h]
  NTSTATUS (__fastcall *v17)(size_t *, __int64); // [rsp+B0h] [rbp-1h]
  char *v18; // [rsp+B8h] [rbp+7h]

  memset_thunk_772440563353939046(v15, 0, 0x58uLL);
  LODWORD(v14) = 0;
  v2 = *((_DWORD *)ThreadParameter + 6) == 0x10000000;
  v12 = 0LL;
  v13 = 0LL;
  HeapInformation = 0LL;
  if ( v2 )
  {
    DWORD1(HeapInformation) = 0;
    *((_QWORD *)&HeapInformation + 1) = -1LL;
    LOWORD(HeapInformation) = 1;
    WORD1(HeapInformation) = *((_WORD *)ThreadParameter + 40);
    Tags = RtlSetHeapInformation(0LL, (HEAP_INFORMATION_CLASS)5, &HeapInformation, 0x10uLL);
    v4 = Tags;
LABEL_3:
    *((_DWORD *)ThreadParameter + 7) = Tags;
    goto LABEL_22;
  }
  if ( *((_DWORD *)ThreadParameter + 6) == 0x40000000 )
  {
    CommitSize = *((_QWORD *)ThreadParameter + 1);
  }
  else
  {
    if ( *((_DWORD *)ThreadParameter + 6) == 0x8000000 )
    {
      if ( RtlpHpStackLoggingEnabled(0LL) )
      {
        *((_DWORD *)ThreadParameter + 22) |= v6 + 1;
      }
      v4 = 0;
      goto LABEL_22;
    }
    CommitSize = 0x10000LL;
  }
  v7 = (_QWORD **)(ThreadParameter + 48);
  *((_QWORD *)ThreadParameter + 7) = CommitSize;
  *((_QWORD *)ThreadParameter + 8) = 0LL;
  v4 = ZwMapViewOfSection(
         *(HANDLE *)ThreadParameter,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         (PVOID *)ThreadParameter + 6,
         0LL,
         CommitSize,
         (PLARGE_INTEGER)ThreadParameter + 8,
         (PSIZE_T)ThreadParameter + 7,
         ViewUnmap,
         0,
         4u);
  if ( v4 >= 0 )
  {
    *((_QWORD *)ThreadParameter + 9) = 0LL;
    *((_QWORD *)ThreadParameter + 4) = 0LL;
    *((_DWORD *)ThreadParameter + 10) = 0;
    *((_DWORD *)ThreadParameter + 7) = 0;
    v8 = *((_DWORD *)ThreadParameter + 6);
    if ( v8 == 0x40000000 )
    {
      (*v7)[1] = -1LL;
      Tags = RtlpHpTagQueryTags(*v7, *((_QWORD *)ThreadParameter + 7), (size_t *)ThreadParameter + 4);
      goto LABEL_3;
    }
    if ( v8 == 0x20000000 )
    {
      DWORD1(v12) = 0;
      v14 = 0LL;
      *((_DWORD *)ThreadParameter + 7) = 0;
      *(_QWORD *)&v13 = RtlpHpRemoteStackSerializeWriter;
      LODWORD(v12) = 2;
      *((_QWORD *)&v12 + 1) = -1LL;
      *((_QWORD *)&v13 + 1) = ThreadParameter;
      v4 = RtlQueryHeapInformation(0LL, (HEAP_INFORMATION_CLASS)5, &v12, 0x28uLL, 0LL);
      if ( v4 >= 0 )
      {
        v4 = *((_DWORD *)ThreadParameter + 7);
      }
      if ( (v14 & 0x100) != 0 )
      {
        *((_DWORD *)ThreadParameter + 22) |= 1u;
      }
    }
    else
    {
      v9 = *((_QWORD *)ThreadParameter + 2);
      v16 = *((_DWORD *)ThreadParameter + 6);
      v15[1] = v9;
      v15[0] = -1LL;
      v17 = RtlpExtendedHeapInformationWorkerCallback;
      v18 = ThreadParameter;
      v4 = RtlQueryHeapInformation(0LL, (HEAP_INFORMATION_CLASS)2, v15, 0x58uLL, 0LL);
      if ( v4 >= 0 && *((int *)ThreadParameter + 7) < 0 )
      {
        v4 = *((_DWORD *)ThreadParameter + 7);
      }
    }
  }
LABEL_22:
  v10 = (void *)*((_QWORD *)ThreadParameter + 6);
  if ( v10 )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v10);
  }
  if ( *(_QWORD *)ThreadParameter )
  {
    NtClose(*(HANDLE *)ThreadParameter);
  }
  *((_DWORD *)ThreadParameter + 7) = v4;
  RtlExitUserThread(0);
  JUMPOUT(0x180147DEFLL);
}
