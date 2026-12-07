/*
 * XREFs of NtQueryInformationThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseRundownProtection_0
 *     Feature_SuspendThread2__private_IsEnabledNoReportingNoInline
 *     IoThreadToProcess
 *     KeGetThreadPpmPolicy
 *     KeQueryBasePriorityThread
 *     KeQueryCpuSetsThread
 *     KeQueryPrimaryGroupAffinityThread
 *     KeQueryTotalCycleTimeThread
 *     KeQueryTotalSuspendCountThread
 *     KeQueryUserAffinityThread
 *     KeQueryValuesThread
 *     KeSetIdealProcessorThreadByNumber
 *     memmove
 *     memset_0
 *     MiCopyVirtualMemory
 *     MmGetDefaultPagePriority
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ProbeForWrite
 *     PsEncodeThreadWorkOnBehalfTicket
 *     PsGetEffectiveContainerId
 *     PsGetIoPriorityThread
 *     PsGetPagePriorityThread
 *     PsGetThreadExitStatus
 *     PsGetWorkOnBehalfThread
 *     PspLockThreadSecurityShared
 *     PspQueryLastCallThread
 *     PspUnlockThreadSecurityShared
 *     PspWow64GetContextThread
 *     RtlCopyVolatileMemory
 *     RtlpInterlockedPopEntrySList
 *     VslpEnterIumSecureMode
 *     xKdEnumerateDebuggingDevices
 */

NTSTATUS NtQueryInformationThread(
        HANDLE ThreadHandle,
        THREADINFOCLASS ThreadInformationClass,
        PVOID ThreadInformation,
        ULONG ThreadInformationLength,
        PULONG ReturnLength)
{
  struct _LIST_ENTRY *Flink; // rdi
  PETHREAD CurrentThread; // r10
  char PreviousMode; // r12
  bool v12; // zf
  int v13; // r13d
  int v14; // eax
  __int64 v15; // rcx
  NTSTATUS result; // eax
  PETHREAD v17; // rbx
  void *Teb; // r15
  __int128 v19; // xmm6
  __int64 UserAffinityPrimaryGroup; // rax
  _KAFFINITY_EX *UserAffinity; // rcx
  int BasePriority; // ebx
  NTSTATUS v23; // r15d
  PETHREAD v24; // rbx
  __int64 v25; // rax
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // r15
  __int64 v28; // r12
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  NTSTATUS v32; // eax
  NTSTATUS v33; // ebx
  PETHREAD v34; // rcx
  struct _LIST_ENTRY *Blink; // rdi
  int v36; // ebx
  int v37; // ebx
  int v38; // ebx
  NTSTATUS v39; // ebx
  PETHREAD v40; // r9
  int IoPriorityThread; // eax
  PETHREAD v42; // r8
  int PagePriorityThread; // eax
  _KPROCESS *Process; // r13
  _KPROCESS *v45; // rax
  unsigned __int64 v46; // rcx
  ULONG *v47; // r15
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // rdx
  _EX_RUNDOWN_REF *v50; // rbx
  _BYTE *v51; // rdx
  ULONG v52; // eax
  PETHREAD v53; // rcx
  int IsEnabledNoReportingNoInline; // eax
  PETHREAD v55; // rbx
  int TotalSuspendCountThread; // ecx
  __int64 v57; // r8
  int v58; // r8d
  NTSTATUS v59; // r12d
  ULONG v60; // ebx
  unsigned __int64 QuantumTarget; // rdx
  unsigned __int64 v62; // rax
  __int64 v63; // rcx
  NTSTATUS v64; // ebx
  PETHREAD v65; // rdi
  PVOID v66; // r13
  PETHREAD v67; // rbx
  __int64 v68; // rax
  const WCHAR *v69; // rdx
  unsigned int v70; // eax
  PETHREAD v71; // rbx
  PVOID WorkOnBehalfThread; // rcx
  void *v73; // rcx
  __int64 v74; // rdx
  int ThreadPpmPolicy; // eax
  void *v76; // r8
  int v77; // eax
  int v78; // eax
  int v79; // eax
  int v80; // r13d
  int v81; // r13d
  int v82; // r13d
  int v83; // eax
  char *v84; // rcx
  _KPROCESS *v85; // r9
  _KSWAPPABLE_PAGE *SchedulerSharedSwappablePage; // rdx
  unsigned __int64 v87; // rdx
  _KPROCESS *v88; // r12
  signed __int64 v89; // r15
  PVOID Pool2; // rax
  PETHREAD v91; // r12
  PVOID NormalContext; // rcx
  PSLIST_ENTRY v93; // rax
  PVOID v94; // rax
  int v95; // edx
  signed __int32 v96[8]; // [rsp+0h] [rbp-458h] BYREF
  ULONG Tag[2]; // [rsp+20h] [rbp-438h]
  __int64 v98; // [rsp+28h] [rbp-430h]
  __int64 v99; // [rsp+30h] [rbp-428h]
  __int64 v100; // [rsp+38h] [rbp-420h]
  PETHREAD Thread; // [rsp+40h] [rbp-418h] BYREF
  __int64 v102; // [rsp+48h] [rbp-410h]
  __int64 v103; // [rsp+50h] [rbp-408h]
  __int64 v104; // [rsp+58h] [rbp-400h] BYREF
  __int64 v105; // [rsp+60h] [rbp-3F8h]
  void *v106; // [rsp+68h] [rbp-3F0h]
  __int64 v107; // [rsp+70h] [rbp-3E8h]
  __int64 v108; // [rsp+78h] [rbp-3E0h] BYREF
  PVOID Object; // [rsp+80h] [rbp-3D8h]
  PETHREAD v110; // [rsp+88h] [rbp-3D0h]
  _KPROCESS *v111; // [rsp+90h] [rbp-3C8h]
  unsigned __int64 CycleTimeStamp; // [rsp+98h] [rbp-3C0h] BYREF
  PULONG v113; // [rsp+A0h] [rbp-3B8h]
  __int128 v114; // [rsp+A8h] [rbp-3B0h] BYREF
  __int128 v115; // [rsp+B8h] [rbp-3A0h] BYREF
  __int128 Destination; // [rsp+C8h] [rbp-390h] BYREF
  unsigned int v117; // [rsp+D8h] [rbp-380h]
  unsigned __int64 v118[2]; // [rsp+E0h] [rbp-378h] BYREF
  _OWORD v119[2]; // [rsp+F0h] [rbp-368h] BYREF
  __int128 v120; // [rsp+110h] [rbp-348h]
  __int128 v121; // [rsp+120h] [rbp-338h]
  __int128 v122; // [rsp+130h] [rbp-328h]
  __int128 v123; // [rsp+140h] [rbp-318h] BYREF
  int v124; // [rsp+150h] [rbp-308h]
  __int128 v125; // [rsp+158h] [rbp-300h]
  __int128 v126; // [rsp+168h] [rbp-2F0h]
  __int128 v127; // [rsp+180h] [rbp-2D8h] BYREF
  __int128 v128; // [rsp+190h] [rbp-2C8h]
  __int128 v129; // [rsp+1A0h] [rbp-2B8h]
  __int128 v130; // [rsp+1B0h] [rbp-2A8h]
  __int128 v131; // [rsp+1C0h] [rbp-298h]
  __int128 v132; // [rsp+1D0h] [rbp-288h]
  __int64 v133; // [rsp+1E0h] [rbp-278h]
  struct _KAFFINITY_EX v134; // [rsp+1F0h] [rbp-268h] BYREF
  char Src[256]; // [rsp+300h] [rbp-158h] BYREF

  HIDWORD(v103) = ThreadInformationClass;
  v111 = (_KPROCESS *)ThreadHandle;
  v113 = ReturnLength;
  DWORD1(v120) = 0;
  Flink = 0LL;
  v118[0] = 0LL;
  v123 = 0LL;
  v124 = 0;
  v114 = 0LL;
  Destination = 0LL;
  v106 = 0LL;
  LODWORD(v107) = 0;
  v125 = 0LL;
  v126 = 0LL;
  Thread = 0LL;
  memset_0(&v134.8, 0, sizeof(v134.8));
  CycleTimeStamp = 0LL;
  memset(v119, 0, sizeof(v119));
  CurrentThread = KeGetCurrentThread();
  Object = CurrentThread;
  v110 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    if ( ThreadInformationClass == (ThreadCpuAccountingInformation|ThreadAffinityMask) )
    {
      v13 = 8;
      v14 = 8;
    }
    else
    {
      v12 = ThreadInformationClass == (ThreadIdealProcessorEx|ThreadIsIoPending);
      v13 = 8;
      if ( v12 )
      {
        v14 = 4;
      }
      else
      {
        v14 = 1;
        if ( ThreadInformationLength >= 4 )
        {
          v14 = 4;
        }
      }
    }
    LODWORD(v108) = v14;
    if ( ThreadInformationLength )
    {
      if ( ((v14 - 1) & (unsigned int)ThreadInformation) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v15 = 0x7FFFFFFF0000LL;
    }
    else
    {
      v15 = 0x7FFFFFFF0000LL;
    }
    if ( ReturnLength )
    {
      if ( (unsigned __int64)ReturnLength < 0x7FFFFFFF0000LL )
      {
        v15 = (__int64)ReturnLength;
      }
      *(_DWORD *)v15 = *(_DWORD *)v15;
    }
  }
  else
  {
    v13 = 8;
  }
  DWORD1(v120) = 0;
  v121 = 0LL;
  switch ( HIDWORD(v103) )
  {
    case 0:
      if ( ThreadInformationLength != 48 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 2048,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        v17 = Thread;
        if ( LOBYTE(Thread->Header.SignalState) )
        {
          LODWORD(v120) = PsGetThreadExitStatus(Thread);
        }
        else
        {
          LODWORD(v120) = 259;
        }
        Teb = v17->Teb;
        *((_QWORD *)&v120 + 1) = Teb;
        if ( (IoThreadToProcess(v17)->SecureState.SecureHandle & 1) != 0 )
        {
          v127 = 0LL;
          v128 = 0LL;
          v129 = 0LL;
          v130 = 0LL;
          v131 = 0LL;
          v132 = 0LL;
          v133 = 0LL;
          *((_QWORD *)&v127 + 1) = v17->SecureThreadCookie;
          *(_QWORD *)&v128 = v17;
          if ( (int)VslpEnterIumSecureMode(2u, 13, 0, (__int64)&v127) >= 0 )
          {
            Teb = (void *)v128;
          }
          *((_QWORD *)&v120 + 1) = Teb;
        }
        v19 = *(_OWORD *)&v17[1].CycleTime;
        UserAffinityPrimaryGroup = v17->UserAffinityPrimaryGroup;
        UserAffinity = v17->UserAffinity;
        if ( (unsigned __int16)UserAffinityPrimaryGroup < UserAffinity->Count )
        {
          Flink = (struct _LIST_ENTRY *)UserAffinity->Bitmap[UserAffinityPrimaryGroup];
        }
        *(_QWORD *)&v122 = Flink;
        DWORD2(v122) = v17->Priority;
        HIDWORD(v122) = KeQueryBasePriorityThread((__int64)v17);
        ObfDereferenceObjectWithTag(v17, 'yQsP');
        *(_OWORD *)ThreadInformation = v120;
        *((_OWORD *)ThreadInformation + 1) = v19;
        *((_OWORD *)ThreadInformation + 2) = v122;
        if ( ReturnLength )
        {
          *ReturnLength = 48;
        }
        return 0;
      }
      return result;
    case 1:
      if ( ThreadInformationLength != 32 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 2048,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        v26 = KeMaximumIncrement * (unsigned __int64)Thread->SchedulerApc.SpareLong0;
        v27 = KeMaximumIncrement * (unsigned __int64)Thread->UserTime;
        v28 = *(_QWORD *)&Thread[1].Header.Lock;
        if ( LOBYTE(Thread->Header.SignalState) )
        {
          Flink = Thread[1].Header.WaitListHead.Flink;
        }
        ObfDereferenceObjectWithTag(Thread, 'yQsP');
        *(_QWORD *)ThreadInformation = v28;
        *((_QWORD *)ThreadInformation + 1) = Flink;
        *((_QWORD *)ThreadInformation + 2) = v26;
        *((_QWORD *)ThreadInformation + 3) = v27;
        if ( ReturnLength )
        {
          *ReturnLength = 32;
        }
        return 0;
      }
      return result;
    case 6:
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 64,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        v32 = xKdEnumerateDebuggingDevices(v30, v29, v31);
        goto LABEL_55;
      }
      return result;
    case 9:
      if ( ThreadInformationLength != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v33 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)ThreadHandle,
              64,
              (__int64)PsThreadType,
              PreviousMode,
              'yQsP',
              &Thread,
              0LL,
              0LL);
      if ( v33 >= 0 )
      {
        Blink = Thread[1].ApcState.ApcListHead[0].Blink;
        ObfDereferenceObjectWithTag(Thread, 'yQsP');
        *(_QWORD *)ThreadInformation = Blink;
        if ( ReturnLength )
        {
          *ReturnLength = 8;
        }
      }
      return v33;
    case 0xB:
      if ( ThreadInformationLength != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v33 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)ThreadHandle,
              64,
              (__int64)PsThreadType,
              PreviousMode,
              'yQsP',
              &Thread,
              0LL,
              0LL);
      if ( v33 >= 0 )
      {
        ObfDereferenceObjectWithTag(Thread, 'yQsP');
        *(_QWORD *)ThreadInformation = 0LL;
        if ( ReturnLength )
        {
          *ReturnLength = 8;
        }
      }
      return v33;
    case 0xC:
      if ( ThreadInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      LOBYTE(Flink) = LODWORD(CurrentThread->Process[1].CpuPartitionList.Blink) == 1;
      *(_DWORD *)ThreadInformation = (_DWORD)Flink;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case 0xE:
      if ( ThreadInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      LODWORD(Flink) = ObpReferenceObjectByHandleWithTag(
                         (ULONG_PTR)ThreadHandle,
                         2048,
                         (__int64)PsThreadType,
                         PreviousMode,
                         'yQsP',
                         &Thread,
                         0LL,
                         0LL);
      if ( (int)Flink >= 0 )
      {
        v36 = (*((_DWORD *)&Thread->0 + 1) >> 3) & 1;
        ObfDereferenceObjectWithTag(Thread, 'yQsP');
        *(_DWORD *)ThreadInformation = v36;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
      }
      return (int)Flink;
    case 0x10:
      if ( ThreadInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 64,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      LOBYTE(Flink) = *(_QWORD *)&Thread[1].SystemCallNumber != (_QWORD)Thread + 1344;
      ObfDereferenceObjectWithTag(Thread, 'yQsP');
      *(_DWORD *)ThreadInformation = (_DWORD)Flink;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case 0x11:
      if ( ThreadInformationLength != 1 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 64,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      v33 = result;
      if ( result < 0 )
      {
        return result;
      }
      v34 = Thread;
      *(_BYTE *)ThreadInformation = (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 4) != 0;
      if ( ReturnLength )
      {
        *ReturnLength = 1;
      }
      goto LABEL_57;
    case 0x12:
      if ( ThreadInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 64,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v37 = (*((_DWORD *)&Thread[1].SwapListEntry + 2) >> 5) & 1;
      ObfDereferenceObjectWithTag(Thread, 'yQsP');
      *(_DWORD *)ThreadInformation = v37;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case 0x14:
      if ( ThreadInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 2048,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v38 = *(_DWORD *)(&Thread[1].SwapListEntry + 1) & 1;
      ObfDereferenceObjectWithTag(Thread, 'yQsP');
      *(_DWORD *)ThreadInformation = v38;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case 0x15:
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 8,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v32 = PspQueryLastCallThread(
              (__int64)Thread,
              (__int64)ThreadInformation,
              ThreadInformationLength,
              (int *)ReturnLength);
LABEL_55:
      v33 = v32;
      goto LABEL_56;
    case 0x16:
    case 0x36:
      if ( ThreadInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 2048,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      v39 = result;
      LODWORD(v102) = result;
      if ( result >= 0 )
      {
        v40 = Thread;
        if ( HIDWORD(v103) == 22 )
        {
          IoPriorityThread = (*((_DWORD *)&Thread[1].SwapListEntry + 2) >> 9) & 7;
        }
        else
        {
          IoPriorityThread = PsGetIoPriorityThread((__int64)Thread);
        }
        *(_DWORD *)ThreadInformation = IoPriorityThread;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
        ObfDereferenceObjectWithTag(v40, 'yQsP');
        return v39;
      }
      return result;
    case 0x17:
      if ( ThreadInformationLength != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ThreadHandle == (HANDLE)-2LL )
      {
        Thread = CurrentThread;
      }
      else
      {
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ThreadHandle,
                   2048,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        LODWORD(Flink) = result;
        if ( result < 0 )
        {
          return result;
        }
        CurrentThread = Thread;
        Object = Thread;
      }
      *(_QWORD *)ThreadInformation = KeQueryTotalCycleTimeThread(CurrentThread, &CycleTimeStamp);
      *((_QWORD *)ThreadInformation + 1) = CycleTimeStamp;
      if ( ReturnLength )
      {
        *ReturnLength = 16;
      }
      if ( ThreadHandle != (HANDLE)-2LL )
      {
        ObfDereferenceObjectWithTag(Object, 'yQsP');
      }
      return (int)Flink;
    case 0x18:
    case 0x37:
      if ( ThreadInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 2048,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      v33 = result;
      if ( result < 0 )
      {
        return result;
      }
      v42 = Thread;
      if ( HIDWORD(v103) == 24 )
      {
        PagePriorityThread = (*((_DWORD *)&Thread[1].SwapListEntry + 2) >> 12) & 7;
      }
      else
      {
        PagePriorityThread = PsGetPagePriorityThread((__int64)Thread);
      }
      *(_DWORD *)ThreadInformation = PagePriorityThread;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
LABEL_317:
      ObfDereferenceObjectWithTag(v42, 'yQsP');
      return v33;
    case 0x19:
      if ( ThreadInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 2048,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      BasePriority = Thread->BasePriority;
      ObfDereferenceObjectWithTag(Thread, 'yQsP');
      *(_DWORD *)ThreadInformation = BasePriority;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case 0x1A:
    case 0x3A:
      if ( ThreadInformationLength != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( PreviousMode )
      {
        RtlCopyVolatileMemory(&Destination, ThreadInformation, 0x10uLL);
        ProbeForWrite((volatile void *)Destination, HIDWORD(Destination), 1u);
        ThreadInformation = &Destination;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 24,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      LODWORD(v102) = result;
      if ( result < 0 )
      {
        return result;
      }
      if ( (Thread->MiscFlags & 0x400) != 0 )
      {
        ObfDereferenceObjectWithTag(Thread, 'yQsP');
        return STATUS_INVALID_HANDLE;
      }
      else
      {
        Process = Thread->Process;
        v45 = KeGetCurrentThread()->ApcState.Process;
        v111 = v45;
        if ( HIDWORD(v103) == 58 && Process != v45 )
        {
          goto LABEL_134;
        }
        v46 = 6264LL;
        if ( Process[1].ReadyTime )
        {
          v46 = 12344LL;
          if ( WORD2(Process[3].PerProcessorCycleTimes) == 0x8664 )
          {
            v46 = 14456LL;
          }
        }
        v47 = (ULONG *)((char *)ThreadInformation + 12);
        v110 = (PETHREAD)((char *)ThreadInformation + 12);
        v48 = *((unsigned int *)ThreadInformation + 3);
        if ( (_DWORD)v48 && (v49 = *((unsigned int *)ThreadInformation + 2), v49 < v46) && v48 <= v46 - v49 )
        {
          v50 = (_EX_RUNDOWN_REF *)Thread;
          if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&Thread[1].WaitStatus) )
          {
            v51 = (_BYTE *)(v50[30].Count + *((unsigned int *)ThreadInformation + 2));
            if ( Process == v111 )
            {
              v52 = *v47;
              if ( HIDWORD(v103) == 58 )
              {
                if ( v52 == 1 )
                {
                  **(_BYTE **)ThreadInformation = *v51;
                  v50 = (_EX_RUNDOWN_REF *)Thread;
                }
                else if ( v52 != 2 || ((unsigned __int8)v51 & 1) != 0 )
                {
                  if ( v52 != 4 || ((unsigned __int8)v51 & 3) != 0 )
                  {
                    if ( v52 != 8 || ((unsigned __int8)v51 & 7) != 0 )
                    {
                      LODWORD(v102) = -1073741811;
                    }
                    else
                    {
                      **(_QWORD **)ThreadInformation = *(_QWORD *)v51;
                      v50 = (_EX_RUNDOWN_REF *)Thread;
                    }
                  }
                  else
                  {
                    **(_DWORD **)ThreadInformation = *(_DWORD *)v51;
                    v50 = (_EX_RUNDOWN_REF *)Thread;
                  }
                }
                else
                {
                  **(_WORD **)ThreadInformation = *(_WORD *)v51;
                  v50 = (_EX_RUNDOWN_REF *)Thread;
                }
              }
              else
              {
                memmove(*(void **)ThreadInformation, v51, *v47);
              }
            }
            else
            {
              LODWORD(v102) = MiCopyVirtualMemory(
                                (__int64)Process,
                                v51,
                                (__int64)v111,
                                *(void **)ThreadInformation,
                                *v47,
                                PreviousMode,
                                v118,
                                0);
            }
            ExReleaseRundownProtection_0(v50 + 177);
            ObfDereferenceObjectWithTag(v50, 'yQsP');
            if ( (int)v102 >= 0 )
            {
              if ( ReturnLength )
              {
                *ReturnLength = *v47;
              }
              LODWORD(v102) = 0;
            }
            return v102;
          }
          else
          {
            ObfDereferenceObjectWithTag(v50, 'yQsP');
            return STATUS_THREAD_IS_TERMINATING;
          }
        }
        else
        {
LABEL_134:
          ObfDereferenceObjectWithTag(Thread, 'yQsP');
          return STATUS_INVALID_PARAMETER;
        }
      }
    case 0x1D:
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 8,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      LODWORD(Flink) = PspWow64GetContextThread(
                         (__int64)Thread,
                         (unsigned __int64)ThreadInformation,
                         ThreadInformationLength,
                         PreviousMode,
                         *(__int64 *)Tag,
                         v98,
                         v99,
                         v100,
                         (__int64)Thread,
                         v102,
                         v103,
                         v104,
                         v105,
                         (__int64)v106,
                         v107,
                         v108,
                         (__int64)Object,
                         (__int64)v110,
                         (__int64)v111,
                         CycleTimeStamp,
                         (__int64)v113,
                         v114,
                         *((__int64 *)&v114 + 1),
                         v115);
      ObfDereferenceObjectWithTag(Thread, 'yQsP');
      if ( (int)Flink >= 0 && ReturnLength )
      {
        *ReturnLength = 716;
      }
      return (int)Flink;
    case 0x1E:
      if ( ThreadInformationLength != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 2048,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      v23 = result;
      if ( result < 0 )
      {
        return result;
      }
      *(_QWORD *)&v134.Count = 2097153LL;
      memset_0(&v134.8, 0, sizeof(v134.8));
      v24 = Thread;
      KeQueryUserAffinityThread((__int64)Thread, &v134);
      v25 = v24->UserAffinityPrimaryGroup;
      WORD4(v114) = v25;
      if ( (unsigned __int16)v25 < v134.Count )
      {
        Flink = (struct _LIST_ENTRY *)v134.Bitmap[v25];
      }
      *(_QWORD *)&v114 = Flink;
      *(_OWORD *)ThreadInformation = v114;
      if ( ReturnLength )
      {
        *ReturnLength = 16;
      }
      goto LABEL_45;
    case 0x20:
      if ( ThreadInformationLength != 1 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 64,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      LODWORD(Flink) = result;
      if ( result < 0 )
      {
        return result;
      }
      v53 = Thread;
      *(_BYTE *)ThreadInformation = Thread->WaitBlock[0].SparePtr != 0LL;
      ObfDereferenceObjectWithTag(v53, 'yQsP');
      if ( ReturnLength )
      {
        *ReturnLength = ThreadInformationLength;
      }
      return (int)Flink;
    case 0x21:
      if ( ThreadInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 2048,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      LODWORD(v104) = 0x400000;
      KeSetIdealProcessorThreadByNumber(Thread, (_PROCESSOR_NUMBER *)&v104, (_PROCESSOR_NUMBER *)&v104);
      ObfDereferenceObjectWithTag(Thread, 'yQsP');
      *(_DWORD *)ThreadInformation = v104;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case 0x22:
      if ( !ThreadInformationLength )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 64,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      LODWORD(v102) = result;
      if ( result < 0 )
      {
        return result;
      }
      *(_BYTE *)ThreadInformation = Thread->SchedulingGroup != 0LL;
      if ( ReturnLength )
      {
        *ReturnLength = 1;
      }
      v33 = v102;
      goto LABEL_56;
    case 0x23:
      if ( ThreadInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 2048,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      LODWORD(Flink) = result;
      if ( result < 0 )
      {
        return result;
      }
      IsEnabledNoReportingNoInline = Feature_SuspendThread2__private_IsEnabledNoReportingNoInline();
      v55 = Thread;
      if ( IsEnabledNoReportingNoInline )
      {
        TotalSuspendCountThread = KeQueryTotalSuspendCountThread((__int64)Thread);
      }
      else
      {
        TotalSuspendCountThread = Thread->SuspendCount + ((*((_DWORD *)&Thread->0 + 1) >> 14) & 1);
      }
      *(_DWORD *)ThreadInformation = TotalSuspendCountThread;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      goto LABEL_192;
    case 0x24:
      if ( ThreadInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      LODWORD(Flink) = ObpReferenceObjectByHandleWithTag(
                         (ULONG_PTR)ThreadHandle,
                         2048,
                         (__int64)PsThreadType,
                         PreviousMode,
                         'yQsP',
                         &Thread,
                         0LL,
                         0LL);
      if ( (int)Flink < 0 )
      {
        return (int)Flink;
      }
      v55 = Thread;
      *(_DWORD *)ThreadInformation = MmGetDefaultPagePriority(Thread, 1LL, v57);
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
LABEL_192:
      ObfDereferenceObjectWithTag(v55, 'yQsP');
      return (int)Flink;
    case 0x25:
      if ( ThreadInformationLength != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ThreadHandle != (HANDLE)-2LL )
      {
        return STATUS_INVALID_PARAMETER;
      }
      result = PsGetEffectiveContainerId(4, CurrentThread, (__int64)&v123);
      if ( result >= 0 )
      {
        *(_OWORD *)ThreadInformation = v123;
        if ( ReturnLength )
        {
          *ReturnLength = 16;
        }
      }
      return result;
    case 0x26:
      WORD2(v102) = 0;
      v59 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)ThreadHandle,
              2048,
              (__int64)PsThreadType,
              PreviousMode,
              'yQsP',
              &Thread,
              0LL,
              0LL);
      LODWORD(v102) = v59;
      v66 = Object;
      if ( v59 >= 0 )
      {
        BYTE5(v102) = 1;
        v67 = Thread;
        PspLockThreadSecurityShared((__int64)Thread, (__int64)Object);
        BYTE4(v102) = 1;
        v68 = *(_QWORD *)&v67[1].WaitBlockFill11[160];
        if ( v68 )
        {
          v69 = *(const WCHAR **)(v68 + 8);
          LOWORD(Flink) = *(_WORD *)v68;
        }
        else
        {
          v69 = &word_140B02D10;
        }
        WORD2(v104) = (_WORD)Flink;
        v118[1] = (unsigned __int64)v69;
        v70 = (unsigned __int16)Flink + 16;
        HIDWORD(v103) = v70;
        v117 = v70;
        if ( v70 <= ThreadInformationLength )
        {
          memmove((char *)ThreadInformation + 16, v69, (unsigned __int16)Flink);
          *(_WORD *)ThreadInformation = (_WORD)Flink;
          *((_WORD *)ThreadInformation + 1) = (_WORD)Flink;
          *((_QWORD *)ThreadInformation + 1) = (char *)ThreadInformation + 16;
          v70 = HIDWORD(v103);
        }
        else
        {
          v59 = STATUS_BUFFER_TOO_SMALL;
          LODWORD(v102) = -1073741789;
        }
        if ( ReturnLength )
        {
          *ReturnLength = v70;
        }
      }
      v71 = Thread;
      if ( BYTE4(v102) )
      {
        PspUnlockThreadSecurityShared((__int64)Thread, (__int64)v66);
      }
      if ( BYTE5(v102) )
      {
        ObfDereferenceObjectWithTag(v71, 'yQsP');
      }
      return v59;
    case 0x27:
      if ( (ThreadInformationLength & 7) != 0 || ThreadInformationLength > 0x100 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v59 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)ThreadHandle,
              2048,
              (__int64)PsThreadType,
              PreviousMode,
              'yQsP',
              &Thread,
              0LL,
              0LL);
      LODWORD(v102) = v59;
      if ( v59 >= 0 )
      {
        v60 = 8 * KeQueryCpuSetsThread((__int64)Thread, Src, v58);
        ObfDereferenceObjectWithTag(Thread, 'yQsP');
        LODWORD(v105) = v60;
        if ( ReturnLength )
        {
          *ReturnLength = v60;
        }
        if ( v60 >= ThreadInformationLength )
        {
          v60 = ThreadInformationLength;
        }
        LODWORD(v105) = v60;
        memmove(ThreadInformation, Src, v60);
      }
      return v59;
    case 0x28:
      if ( ThreadInformationLength != 80 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 2048,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      v23 = result;
      LODWORD(v102) = result;
      if ( result < 0 )
      {
        return result;
      }
      v24 = Thread;
      KeQueryValuesThread((__int64)Thread, (__int64)v119);
      if ( (v24->MiscFlags & 0x400) != 0 )
      {
        v62 = (unsigned __int64)v24[1].ApcState.ApcListHead[0].Blink;
      }
      else if ( ((__int64)v24[1].Queue & 8) != 0 )
      {
        v62 = 0LL;
        v23 = v102;
        v24 = Thread;
      }
      else
      {
        QuantumTarget = Thread[1].QuantumTarget;
        _InterlockedOr(v96, 0);
        v62 = 0LL;
        if ( ((__int64)Thread[1].Queue & 8) == 0 )
        {
          v62 = QuantumTarget;
        }
        v23 = v102;
        v24 = Thread;
      }
      if ( v62 <= 0x7FFFFFFEFFFFLL )
      {
        Flink = (struct _LIST_ENTRY *)v62;
      }
      *((_DWORD *)ThreadInformation + 17) = BYTE8(v119[0]);
      *((_DWORD *)ThreadInformation + 18) = BYTE9(v119[0]);
      *((_DWORD *)ThreadInformation + 15) = SBYTE11(v119[0]);
      *((_DWORD *)ThreadInformation + 14) = SBYTE10(v119[0]);
      *((_DWORD *)ThreadInformation + 6) = v119[0];
      v63 = KeMaximumIncrement;
      *(_QWORD *)ThreadInformation = KeMaximumIncrement * (unsigned __int64)v24->SchedulerApc.SpareLong0;
      *((_QWORD *)ThreadInformation + 1) = v63 * v24->UserTime;
      *((_QWORD *)ThreadInformation + 2) = *(_QWORD *)&v24[1].Header.Lock;
      *((_DWORD *)ThreadInformation + 16) = v24->WaitBlock[0].SpareLong;
      *(_OWORD *)((char *)ThreadInformation + 40) = *(_OWORD *)&v24[1].CycleTime;
      *((_QWORD *)ThreadInformation + 4) = Flink;
      if ( ReturnLength )
      {
        *ReturnLength = 80;
      }
LABEL_45:
      ObfDereferenceObjectWithTag(v24, 'yQsP');
      return v23;
    case 0x29:
      if ( ThreadInformationLength != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 2048,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      v64 = result;
      if ( result >= 0 )
      {
        v65 = Thread;
        KeQueryPrimaryGroupAffinityThread((__int64)Thread, (__int64)&v114);
        *(_OWORD *)ThreadInformation = v114;
        if ( ReturnLength )
        {
          *ReturnLength = 16;
        }
        ObfDereferenceObjectWithTag(v65, 'yQsP');
        return v64;
      }
      return result;
    case 0x2A:
      if ( ThreadInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 2048,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      v33 = result;
      if ( result < 0 )
      {
        return result;
      }
      v34 = Thread;
      *(_DWORD *)ThreadInformation = (*((_DWORD *)&Thread[1].SwapListEntry + 2) >> 18) & 1;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      goto LABEL_57;
    case 0x2B:
      if ( ThreadInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 2048,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      LODWORD(v102) = result;
      if ( result < 0 )
      {
        return result;
      }
      *(_DWORD *)ThreadInformation = (*((_DWORD *)&Thread[1].SwapListEntry + 2) >> 19) & 1;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      v33 = v102;
LABEL_56:
      v34 = Thread;
      goto LABEL_57;
    case 0x2C:
      HIDWORD(v108) = 0;
      if ( ThreadInformationLength != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ThreadHandle != (HANDLE)-2LL )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v115 = 0LL;
      WorkOnBehalfThread = PsGetWorkOnBehalfThread(CurrentThread, (_DWORD *)&v108 + 1);
      if ( WorkOnBehalfThread )
      {
        PsEncodeThreadWorkOnBehalfTicket((__int64)WorkOnBehalfThread, &v115);
        if ( HIDWORD(v108) )
        {
          ObfDereferenceObject(v73);
        }
      }
      else
      {
        PsEncodeThreadWorkOnBehalfTicket((__int64)Object, &v115);
        DWORD2(v115) |= 1u;
      }
      *(_OWORD *)ThreadInformation = v115;
      if ( ReturnLength )
      {
        *ReturnLength = 16;
      }
      return 0;
    case 0x2D:
      if ( ThreadInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 2048,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      v33 = result;
      if ( result < 0 )
      {
        return result;
      }
      v34 = Thread;
      if ( *(_QWORD *)&Thread[1].WaitBlockFill11[112] )
      {
        LODWORD(Flink) = qword_140F067D0;
      }
      *(_DWORD *)ThreadInformation = (_DWORD)Flink;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
LABEL_57:
      ObfDereferenceObjectWithTag(v34, 'yQsP');
      return v33;
    case 0x31:
      if ( ThreadInformationLength >= 4 )
      {
        v106 = *(void **)ThreadInformation;
        LODWORD(v105) = *((_DWORD *)ThreadInformation + 2);
        if ( (_DWORD)v106 == 1 )
        {
          if ( ReturnLength )
          {
            *ReturnLength = 12;
          }
          if ( ThreadInformationLength == 12 )
          {
            result = ObpReferenceObjectByHandleWithTag(
                       (ULONG_PTR)ThreadHandle,
                       64,
                       (__int64)PsThreadType,
                       PreviousMode,
                       'yQsP',
                       &Thread,
                       0LL,
                       0LL);
            if ( result >= 0 )
            {
              ThreadPpmPolicy = KeGetThreadPpmPolicy((__int64)Thread, v74, (__int64)Thread);
              if ( ThreadPpmPolicy )
              {
                v77 = ThreadPpmPolicy - 1;
                if ( v77 )
                {
                  v78 = v77 - 1;
                  if ( v78 )
                  {
                    v79 = v78 - 1;
                    if ( v79 )
                    {
                      if ( v79 != 1 )
                      {
                        v13 = 10;
                      }
                    }
                    else
                    {
                      v13 = 3;
                    }
                  }
                  else
                  {
                    v13 = 2;
                  }
                }
                else
                {
                  v13 = 1;
                }
              }
              else
              {
                v13 = 0;
              }
              if ( v13 && (v80 = v13 - 1) != 0 && (v81 = v80 - 1) != 0 )
              {
                v82 = v81 - 1;
                if ( v82 )
                {
                  if ( v82 == 5 )
                  {
                    HIDWORD(v106) = 1;
                    v83 = 1;
                    LODWORD(v107) = 1;
                  }
                  else
                  {
                    v83 = v105;
                  }
                }
                else
                {
                  HIDWORD(v106) = 1;
                  v83 = 0;
                  LODWORD(v107) = 0;
                }
              }
              else
              {
                HIDWORD(v106) = 0;
                v83 = 0;
                LODWORD(v107) = 0;
              }
              *(_QWORD *)ThreadInformation = v106;
              *((_DWORD *)ThreadInformation + 2) = v83;
              LODWORD(v102) = 0;
              ObfDereferenceObjectWithTag(v76, 'yQsP');
              return 0;
            }
          }
          else
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
        }
        else
        {
          return STATUS_INVALID_PARAMETER;
        }
      }
      else
      {
        if ( ReturnLength )
        {
          *ReturnLength = 12;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      return result;
    case 0x39:
      if ( ThreadInformationLength != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v33 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)ThreadHandle,
              64,
              (__int64)PsThreadType,
              PreviousMode,
              'yQsP',
              &Thread,
              0LL,
              0LL);
      if ( v33 < 0 )
      {
        v42 = Thread;
      }
      else
      {
        v84 = 0LL;
        v42 = Thread;
        if ( Thread == KeGetCurrentThread() )
        {
          v85 = Thread[1].Process;
          if ( v85 )
          {
            SchedulerSharedSwappablePage = Thread->SchedulerSharedSwappablePage;
            if ( SchedulerSharedSwappablePage )
            {
              v87 = (__int64)((unsigned __int128)(((char *)SchedulerSharedSwappablePage - (char *)v85)
                                                * (__int128)0x6666666666666667LL) >> 64) >> 5;
              v84 = (char *)v85->IdealProcessorAssignmentBlock
                  + 64 * ((((v87 >> 63) + (unsigned int)v87) << 6) + (Thread->SchedulerSharedOffset >> 6));
              v33 = 0;
            }
            else
            {
              v33 = STATUS_NOT_FOUND;
            }
          }
          else
          {
            v33 = 0;
          }
        }
        else
        {
          v33 = STATUS_NOT_SUPPORTED;
        }
        if ( v33 >= 0 )
        {
          *(_QWORD *)ThreadInformation = v84;
          if ( ReturnLength )
          {
            *ReturnLength = 8;
          }
        }
      }
      if ( v42 )
      {
        goto LABEL_317;
      }
      return v33;
    case 0x3B:
      if ( ThreadInformationLength != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v33 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)ThreadHandle,
              2048,
              (__int64)PsThreadType,
              PreviousMode,
              'yQsP',
              &Thread,
              0LL,
              0LL);
      LODWORD(v102) = v33;
      if ( v33 < 0 )
      {
        goto LABEL_338;
      }
      if ( KeGetCurrentThread() != Thread )
      {
        v33 = STATUS_ACCESS_DENIED;
        goto LABEL_338;
      }
      v88 = Thread->Process;
      v89 = v88[4].Padding[4];
      if ( v89 )
      {
        goto LABEL_328;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'iTsP');
      if ( !Pool2 )
      {
        goto LABEL_337;
      }
      v89 = _InterlockedCompareExchange64((volatile signed __int64 *)&v88[4].Padding[4], (signed __int64)Pool2, 0LL);
      if ( v89 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      else
      {
        v89 = (signed __int64)Pool2;
      }
LABEL_328:
      v91 = Thread;
      NormalContext = Thread[1].SchedulerApc.NormalContext;
      if ( NormalContext )
      {
        goto LABEL_334;
      }
      v93 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)v89);
      NormalContext = v93;
      if ( v93 )
      {
        _InterlockedIncrement((volatile signed __int32 *)&v93[1].Next + 1);
      }
      else
      {
        v94 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'iTsP');
        NormalContext = v94;
        if ( !v94 )
        {
LABEL_337:
          v33 = STATUS_INSUFFICIENT_RESOURCES;
          goto LABEL_338;
        }
        *((_DWORD *)v94 + 5) = 1;
        *((_DWORD *)v94 + 4) = _InterlockedIncrement((volatile signed __int32 *)(v89 + 16));
        _InterlockedOr(v96, 0);
      }
      v91[1].SchedulerApc.NormalContext = NormalContext;
LABEL_334:
      v95 = *((_DWORD *)NormalContext + 5);
      v33 = 0;
      *(_DWORD *)ThreadInformation = *((_DWORD *)NormalContext + 4);
      *((_DWORD *)ThreadInformation + 1) = v95;
      if ( ReturnLength )
      {
        *ReturnLength = 8;
      }
LABEL_338:
      if ( !Thread )
      {
        return v33;
      }
      ObfDereferenceObjectWithTag(Thread, 'yQsP');
      return v33;
    default:
      return STATUS_INVALID_INFO_CLASS;
  }
}
