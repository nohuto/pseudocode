/*
 * XREFs of PssNtCaptureSnapshot
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     PssNtFreeSnapshot
 *     PsspCaptureAuxiliaryPages
 *     PsspCaptureHandleInformation
 *     PsspCaptureIptTrace
 *     PsspCaptureProcessInformation
 *     PsspCaptureThreadInformation
 *     PsspCaptureVaSpaceInformation
 *     PsspSampleCounters
 *     RtlQueryPerformanceCounter
 *     ZwAllocateVirtualMemory
 *     ZwCreateProcessEx
 *     ZwQueryInformationThread
 */

NTSTATUS PssNtCaptureSnapshot(
        PHANDLE SnapshotHandle,
        HANDLE ProcessHandle,
        PSSNT_CAPTURE_FLAGS CaptureFlags,
        ULONG ThreadContextFlags)
{
  char *v4; // rdi
  __int32 v7; // r12d
  __int64 QpcFrequency; // rbx
  __int32 v9; // esi
  HANDLE v10; // rcx
  int v11; // r13d
  HANDLE v12; // rdx
  int v13; // r13d
  HANDLE v14; // r13
  NTSTATUS v15; // r12d
  NTSTATUS result; // eax
  __int64 v17; // rcx
  ULONG v18; // eax
  __int64 v19; // rcx
  HANDLE SnapshotHandlea; // [rsp+50h] [rbp-69h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+58h] [rbp-61h] BYREF
  __int64 v22; // [rsp+60h] [rbp-59h] BYREF
  LARGE_INTEGER v23; // [rsp+68h] [rbp-51h] BYREF
  ULONG i; // [rsp+70h] [rbp-49h]
  int v25; // [rsp+74h] [rbp-45h]
  __int64 v26; // [rsp+78h] [rbp-41h] BYREF
  ULONG v27; // [rsp+80h] [rbp-39h]
  ULONG_PTR RegionSize; // [rsp+88h] [rbp-31h] BYREF
  HANDLE ProcessHandlea; // [rsp+90h] [rbp-29h] BYREF
  __int64 v30; // [rsp+98h] [rbp-21h] BYREF
  LARGE_INTEGER v31; // [rsp+A0h] [rbp-19h] BYREF
  __int128 ThreadInformation; // [rsp+A8h] [rbp-11h] BYREF
  HANDLE ParentProcess[2]; // [rsp+B8h] [rbp-1h] BYREF

  v4 = 0LL;
  v27 = ThreadContextFlags;
  ParentProcess[0] = ProcessHandle;
  RegionSize = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  *(_QWORD *)&ThreadInformation = 0LL;
  ProcessHandlea = 0LL;
  if ( (CaptureFlags & 0x3FF8000) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = CaptureFlags & 0x1C000000;
  if ( (CaptureFlags & 0x1C000000) == 0x4000000 )
  {
    return STATUS_INVALID_PARAMETER_MIX;
  }
  v23.QuadPart = 0LL;
  v31.QuadPart = 0LL;
  QpcFrequency = 0LL;
  v22 = 0LL;
  v30 = 0LL;
  v9 = CaptureFlags & 0x40000000;
  if ( (CaptureFlags & 0x40000000) != 0 )
  {
    QpcFrequency = SharedUserData.QpcFrequency;
    PsspSampleCounters(&v31, &v30);
  }
  v10 = *SnapshotHandle;
  v11 = 0;
  SnapshotHandlea = v10;
  if ( !v10 )
  {
    RegionSize = 1144LL;
    result = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &SnapshotHandlea, 0LL, &RegionSize, 0x1000u, 4u);
    if ( result < 0 )
    {
      return result;
    }
    v10 = SnapshotHandlea;
    v11 = 1;
    *SnapshotHandle = SnapshotHandlea;
  }
  memset_thunk_772440563353939046(v10, 0, 0x478uLL);
  v12 = ParentProcess[0];
  *(_DWORD *)SnapshotHandlea = 1146311504;
  *((_DWORD *)SnapshotHandlea + 1) = v11;
  *((_DWORD *)SnapshotHandlea + 2) = CaptureFlags;
  v13 = PsspCaptureProcessInformation(SnapshotHandlea, v12, CaptureFlags);
  if ( v13 < 0 )
  {
    goto LABEL_20;
  }
  if ( (CaptureFlags & 2) != 0 )
  {
    if ( v9 )
    {
      PsspSampleCounters(&v23, &v22);
    }
    v26 = 2147352576LL;
    v13 = PsspCaptureAuxiliaryPages((__int64)SnapshotHandlea, ParentProcess[0], CaptureFlags, (PVOID *)&v26);
    if ( v13 < 0 )
    {
      goto LABEL_20;
    }
    if ( v9 )
    {
      PsspSampleCounters(&PerformanceCounter, &ThreadInformation);
      *((_QWORD *)SnapshotHandlea + 135) = ThreadInformation - v22;
      *((_QWORD *)SnapshotHandlea + 136) = 1000000 * (PerformanceCounter.QuadPart - v23.QuadPart) / QpcFrequency;
    }
  }
  if ( (CaptureFlags & 0x800) == 0 )
  {
    goto LABEL_9;
  }
  if ( v9 )
  {
    PsspSampleCounters(&v23, &v22);
  }
  v13 = PsspCaptureVaSpaceInformation((__int64)SnapshotHandlea, ParentProcess[0], CaptureFlags);
  if ( v13 < 0 )
  {
LABEL_20:
    PssNtFreeSnapshot(SnapshotHandlea);
    result = v13;
    *SnapshotHandle = 0LL;
    return result;
  }
  if ( v9 )
  {
    ThreadInformation = 0LL;
    RtlQueryPerformanceCounter(&PerformanceCounter);
    if ( ZwQueryInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadCycleTime, &ThreadInformation, 0x10u, 0LL) < 0 )
    {
      *(_QWORD *)&ThreadInformation = 0LL;
      v17 = 0LL;
    }
    else
    {
      v17 = ThreadInformation;
    }
    *((_QWORD *)SnapshotHandlea + 133) = v17 - v22;
    *((_QWORD *)SnapshotHandlea + 134) = 1000000 * (PerformanceCounter.QuadPart - v23.QuadPart) / QpcFrequency;
  }
LABEL_9:
  if ( (CaptureFlags & 1) != 0 )
  {
    if ( v9 )
    {
      PsspSampleCounters(&v23, &v22);
    }
    v18 = (CaptureFlags >> 31) & 0x1000;
    for ( i = v18; ; v18 = i )
    {
      v25 = v7 & 0x10000000;
      LODWORD(v26) = v7 & 0x8000000;
      if ( (v7 & 0x10000000) != 0 )
      {
        v18 |= 0x400u;
      }
      else if ( (v7 & 0x8000000) != 0 )
      {
        v18 |= 1u;
      }
      v13 = ZwCreateProcessEx(&ProcessHandlea, 0x1418u, 0LL, ParentProcess[0], v18, 0LL, 0LL, 0LL, 0);
      if ( v13 >= 0 )
      {
        break;
      }
      if ( (v7 & 0x4000000) == 0 )
      {
        goto LABEL_20;
      }
      if ( v25 )
      {
        v7 &= ~0x10000000u;
      }
      else
      {
        if ( !(_DWORD)v26 )
        {
          goto LABEL_20;
        }
        v7 &= ~0x8000000u;
      }
    }
    *((_QWORD *)SnapshotHandlea + 110) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *((_QWORD *)SnapshotHandlea + 109) = ProcessHandlea;
    if ( v9 )
    {
      ThreadInformation = 0LL;
      RtlQueryPerformanceCounter(&PerformanceCounter);
      if ( ZwQueryInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadCycleTime, &ThreadInformation, 0x10u, 0LL) < 0 )
      {
        *(_QWORD *)&ThreadInformation = 0LL;
        v19 = 0LL;
      }
      else
      {
        v19 = ThreadInformation;
      }
      *((_QWORD *)SnapshotHandlea + 131) = v19 - v22;
      *((_QWORD *)SnapshotHandlea + 132) = 1000000 * (PerformanceCounter.QuadPart - v23.QuadPart) / QpcFrequency;
    }
  }
  if ( (CaptureFlags & 4) != 0 )
  {
    if ( v9 )
    {
      PsspSampleCounters(&v23, &v22);
    }
    v14 = ParentProcess[0];
    v15 = PsspCaptureHandleInformation((__int64)SnapshotHandlea, ParentProcess[0], CaptureFlags);
    if ( v15 < 0 )
    {
      goto LABEL_14;
    }
    if ( v9 )
    {
      PsspSampleCounters(&PerformanceCounter, &ThreadInformation);
      *((_QWORD *)SnapshotHandlea + 137) = ThreadInformation - v22;
      *((_QWORD *)SnapshotHandlea + 138) = 1000000 * (PerformanceCounter.QuadPart - v23.QuadPart) / QpcFrequency;
    }
  }
  else
  {
    v14 = ParentProcess[0];
  }
  if ( (CaptureFlags & 0x80u) != 0 )
  {
    if ( v9 )
    {
      PsspSampleCounters(&v23, &v22);
    }
    v15 = PsspCaptureThreadInformation((__int64)SnapshotHandlea, v14, CaptureFlags, v27);
    if ( v15 < 0 )
    {
LABEL_14:
      PssNtFreeSnapshot(SnapshotHandlea);
      result = v15;
      *SnapshotHandle = 0LL;
      return result;
    }
    if ( !v9 )
    {
      goto LABEL_28;
    }
    PsspSampleCounters(&PerformanceCounter, &ThreadInformation);
    *((_QWORD *)SnapshotHandlea + 139) = ThreadInformation - v22;
    *((_QWORD *)SnapshotHandlea + 140) = 1000000 * (PerformanceCounter.QuadPart - v23.QuadPart) / QpcFrequency;
    goto LABEL_49;
  }
  if ( v9 )
  {
LABEL_49:
    *(_OWORD *)ParentProcess = 0LL;
    RtlQueryPerformanceCounter(&PerformanceCounter);
    if ( ZwQueryInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadCycleTime, ParentProcess, 0x10u, 0LL) >= 0 )
    {
      v4 = (char *)ParentProcess[0];
    }
    *((_QWORD *)SnapshotHandlea + 129) = &v4[-v30];
    *((_QWORD *)SnapshotHandlea + 130) = 1000000 * (PerformanceCounter.QuadPart - v31.QuadPart) / QpcFrequency;
  }
LABEL_28:
  if ( (CaptureFlags & 0x2000) != 0 )
  {
    PsspCaptureIptTrace((__int64)SnapshotHandlea, (__int64)v14);
  }
  return 0;
}
