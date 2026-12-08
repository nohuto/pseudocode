/*
 * XREFs of RtlpChangeQueryDebugBufferTarget
 * Callers:
 *     RtlDestroyQueryDebugBuffer
 *     RtlQueryProcessDebugInformation
 *     RtlSetProcessDebugInformation
 * Callees:
 *     NtClose
 *     NtOpenProcess
 *     NtUnmapViewOfSection
 *     ZwMapViewOfSection
 */

NTSTATUS __fastcall RtlpChangeQueryDebugBufferTarget(PRTL_DEBUG_INFORMATION a1, void *a2, int a3, HANDLE *a4)
{
  HANDLE TargetProcessId; // rax
  char *v5; // rdi
  __int64 v10; // rcx
  PVOID *p_ViewBaseTarget; // rsi
  __int128 v12; // xmm0
  PVOID *p_SpecificHeap; // rbx
  NTSTATUS result; // eax
  NTSTATUS v15; // eax
  NTSTATUS v16; // esi
  int v17; // r14d
  HANDLE v18; // rdx
  HANDLE Handle; // [rsp+58h] [rbp-39h] BYREF
  ULONG_PTR ViewSize; // [rsp+60h] [rbp-31h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+68h] [rbp-29h] BYREF
  _CLIENT_ID ClientId; // [rsp+70h] [rbp-21h] BYREF
  _CLIENT_ID v23; // [rsp+80h] [rbp-11h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-1h] BYREF
  HANDLE ProcessHandle; // [rsp+F8h] [rbp+67h] BYREF

  TargetProcessId = a1->TargetProcessId;
  v5 = (char *)a1 + a1->ViewSize;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ProcessHandle = 0LL;
  Handle = 0LL;
  memset(&ObjectAttributes.RootDirectory, 0, 40);
  ClientId = 0LL;
  v23 = 0LL;
  if ( TargetProcessId )
  {
    ClientId.UniqueProcess = TargetProcessId;
    ClientId.UniqueThread = 0LL;
    result = NtOpenProcess(&ProcessHandle, PROCESS_ALL_ACCESS, &ObjectAttributes, &ClientId);
    if ( result < 0 )
    {
      return result;
    }
    v10 = (__int64)ProcessHandle;
  }
  else
  {
    v10 = -1LL;
    ProcessHandle = (HANDLE)-1LL;
  }
  if ( a2
    && (v23.UniqueProcess = a2,
        v23.UniqueThread = 0LL,
        v15 = NtOpenProcess(&Handle, PROCESS_ALL_ACCESS, &ObjectAttributes, &v23),
        v10 = (__int64)ProcessHandle,
        v16 = v15,
        v15 < 0) )
  {
    if ( ProcessHandle != (HANDLE)-1LL )
    {
      NtClose(ProcessHandle);
    }
    return v16;
  }
  else
  {
    p_ViewBaseTarget = &a1->ViewBaseTarget;
    if ( v10 == -1 )
    {
      *p_ViewBaseTarget = (char *)a1->ViewBaseClient + a1->ViewSize;
    }
    else
    {
      if ( *p_ViewBaseTarget )
      {
        NtUnmapViewOfSection((HANDLE)v10, *p_ViewBaseTarget);
        v10 = (__int64)ProcessHandle;
        *p_ViewBaseTarget = 0LL;
      }
      NtClose((HANDLE)v10);
    }
    ViewSize = a1->ViewSize;
    SectionOffset.QuadPart = ViewSize;
    if ( Handle )
    {
      v17 = ZwMapViewOfSection(
              a1->SectionHandleClient,
              Handle,
              &a1->ViewBaseTarget,
              0LL,
              0LL,
              &SectionOffset,
              &ViewSize,
              ViewUnmap,
              0,
              4u);
      if ( v17 == -1073741800 )
      {
        v18 = Handle;
        *p_ViewBaseTarget = 0LL;
        v17 = ZwMapViewOfSection(
                a1->SectionHandleClient,
                v18,
                &a1->ViewBaseTarget,
                0LL,
                0LL,
                &SectionOffset,
                &ViewSize,
                ViewUnmap,
                0,
                4u);
      }
      if ( v17 < 0 )
      {
        NtClose(Handle);
        return v17;
      }
      if ( a4 )
      {
        *a4 = Handle;
      }
      else
      {
        NtClose(Handle);
      }
    }
    a1->TargetProcessId = a2;
    a1->ViewBaseDelta = (char *)a1 - (_BYTE *)*p_ViewBaseTarget;
    if ( a3 == 1 )
    {
      *(_DWORD *)v5 = 0;
      *((_DWORD *)v5 + 1) = *(_DWORD *)p_ViewBaseTarget;
      *((_DWORD *)v5 + 2) = a1->ViewBaseTarget;
      *((_DWORD *)v5 + 3) = a1->ViewBaseDelta;
      *((_DWORD *)v5 + 4) = a1->EventPairClient;
      *((_DWORD *)v5 + 5) = a1->EventPairTarget;
      *((_DWORD *)v5 + 6) = a1->TargetProcessId;
      *((_DWORD *)v5 + 7) = a1->TargetThreadHandle;
      *((_DWORD *)v5 + 8) = a1->Flags;
      *((_DWORD *)v5 + 9) = a1->OffsetFree;
      *((_DWORD *)v5 + 10) = a1->CommitSize;
      *((_DWORD *)v5 + 11) = a1->ViewSize;
      *((_DWORD *)v5 + 20) = a1->CriticalSectionHandle;
    }
    else
    {
      *(_OWORD *)v5 = *(_OWORD *)&a1->SectionHandleClient;
      *((_OWORD *)v5 + 1) = *(_OWORD *)&a1->ViewBaseTarget;
      *((_OWORD *)v5 + 2) = *(_OWORD *)&a1->EventPairClient;
      *((_OWORD *)v5 + 3) = *(_OWORD *)&a1->TargetProcessId;
      *((_OWORD *)v5 + 4) = *(_OWORD *)&a1->Flags;
      *((_OWORD *)v5 + 5) = *(_OWORD *)&a1->CommitSize;
      *((_OWORD *)v5 + 6) = *(_OWORD *)&a1->Modules;
      v12 = *(_OWORD *)&a1->Heaps;
      p_SpecificHeap = &a1->SpecificHeap;
      *((_OWORD *)v5 + 7) = v12;
      *((_OWORD *)v5 + 8) = *(_OWORD *)p_SpecificHeap;
      *((_OWORD *)v5 + 9) = *((_OWORD *)p_SpecificHeap + 1);
      *((_OWORD *)v5 + 10) = *((_OWORD *)p_SpecificHeap + 2);
      *((_OWORD *)v5 + 11) = *((_OWORD *)p_SpecificHeap + 3);
      *((_OWORD *)v5 + 12) = *((_OWORD *)p_SpecificHeap + 4);
      *((_QWORD *)v5 + 1) = *((_QWORD *)v5 + 2);
      *(_QWORD *)v5 = 0LL;
    }
    return 0;
  }
}
