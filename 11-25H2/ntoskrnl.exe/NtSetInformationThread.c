/*
 * XREFs of NtSetInformationThread
 * Callers:
 *     EtwpLogger
 * Callees:
 *     __security_check_cookie
 *     EtwTraceThreadSetName
 *     ExAcquireResourceSharedLite
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseResourceLite
 *     ExReleaseRundownProtection_0
 *     IoBoostThreadIoPriority
 *     IoThreadToProcess
 *     KeAbUserModeEntryFree
 *     KeDisableProfiling
 *     KeEnableProfiling
 *     KeIsSubsetAffinityEx
 *     KeQueryActiveGroupCount
 *     KeQueryPrimaryGroupProcess
 *     KeSetActualBasePriorityThread
 *     KeSetBasePriorityThread
 *     KeSetDisableBoostThread
 *     KeSetIdealProcessorThread
 *     KeSetIdealProcessorThreadByNumber
 *     KeSetPriorityThread
 *     KeSetSelectedCpuSetsThread
 *     KeSetThreadChargeOnlySchedulingGroup
 *     KeSetUserAffinityThread
 *     KeUpdateThreadCpuSets
 *     KiSetLegacyAffinityThread
 *     memmove
 *     memset_0
 *     MmGetDefaultPagePriority
 *     MmGetMinWsPagePriority
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     PsAttachSiloToCurrentThread
 *     PsGetEffectiveServerSilo
 *     PsGetNextProcessThread
 *     PsGetProcessServerSilo
 *     PsGetProcessSilo
 *     PsGetServerSiloGlobals
 *     PsImpersonateClient
 *     PspIsSiloInSilo
 *     PspLockProcessShared
 *     PspLockThreadSecurityExclusive
 *     PspSchedulerSharedDataRegionSlotAllocate
 *     PspSchedulerSharedDataRegionSlotFree
 *     PspSetThreadPpmPolicy
 *     PspThreadFromTicket
 *     PspUnlockProcessShared
 *     PspUnlockThreadSecurityExclusive
 *     PspUpdateContainerImpersonation
 *     PspWow64SetContextThread
 *     PsSetIoPriorityThread
 *     PsSetPagePriorityThread
 *     RtlTestProtectedAccess
 *     SeCheckPrivilegedObject
 *     SeSinglePrivilegeCheck
 */

NTSTATUS __stdcall NtSetInformationThread(
        HANDLE ThreadHandle,
        THREADINFOCLASS ThreadInformationClass,
        PVOID ThreadInformation,
        ULONG ThreadInformationLength)
{
  SIZE_T v4; // r15
  char *v7; // rdi
  char *v8; // rcx
  struct _KTHREAD *CurrentThread; // r8
  char PreviousMode; // r9
  ULONG v11; // r8d
  int v12; // r14d
  LONG v13; // ebx
  NTSTATUS result; // eax
  NTSTATUS v15; // esi
  PVOID v16; // rdi
  struct _KTHREAD *v17; // r9
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // r14
  HANDLE v20; // rbx
  NTSTATUS v21; // esi
  PVOID v22; // rbx
  PVOID v23; // rcx
  KPRIORITY v24; // ebx
  PVOID v25; // rcx
  ULONG v26; // edx
  KPROCESSOR_MODE v27; // r9
  PVOID v28; // rbx
  PVOID v29; // rdi
  NTSTATUS v30; // ebx
  int v31; // esi
  PVOID v32; // rbx
  __int64 v33; // rdx
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  LONG v37; // edx
  PVOID v38; // rbx
  NTSTATUS v39; // esi
  int v40; // ebx
  char v41; // r9
  PVOID v42; // r14
  __int64 v43; // rcx
  __int64 v44; // rdx
  unsigned __int16 v45; // bx
  _WORD *Pool2; // rax
  __int64 v47; // r12
  PVOID v48; // rbx
  __int64 v49; // rbx
  PVOID v50; // r14
  _EX_RUNDOWN_REF *v51; // rsi
  __int64 v52; // rbx
  __m128i v53; // xmm6
  __int64 v54; // xmm7_8
  int v55; // ecx
  NTSTATUS v56; // eax
  UCHAR v57; // bl
  NTSTATUS v58; // ebx
  int v59; // edx
  int v60; // ebx
  NTSTATUS v61; // esi
  PVOID v62; // rdi
  unsigned int v63; // r14d
  NTSTATUS v64; // r13d
  struct _KTHREAD *v65; // r15
  __int64 Process; // r15
  _EX_RUNDOWN_REF *i; // rax
  _EX_RUNDOWN_REF *v68; // rbx
  unsigned __int64 Count; // rcx
  unsigned __int64 v70; // rdx
  __int64 v71; // rax
  __int16 v72; // r8
  __int64 v73; // rdx
  unsigned __int64 v74; // rax
  __int16 v75; // ax
  __int64 v76; // r8
  __int16 v77; // ax
  __int64 v78; // r14
  unsigned __int16 v79; // bx
  __int64 v80; // rsi
  __int64 v81; // r12
  char *v82; // rbx
  unsigned __int16 j; // cx
  PVOID v84; // rbx
  NTSTATUS v85; // edi
  int v86; // ebx
  int v87; // ebx
  char v88; // bl
  PVOID v89; // rcx
  int v90; // ebx
  unsigned __int64 v91; // rcx
  NTSTATUS v92; // eax
  struct _LIST_ENTRY *v93; // rbx
  __int64 v94; // rdx
  struct _KTHREAD *v95; // rax
  PESILO v96; // rax
  _EJOB *v97; // rdi
  PEPROCESS v98; // rsi
  __int64 ProcessSilo; // rax
  char IsSiloInSilo; // al
  _EJOB *v101; // rcx
  PESILO EffectiveServerSilo; // rbx
  __int64 ProcessServerSilo; // rax
  struct _KTHREAD *v104; // rcx
  __int16 v105; // bx
  char v106; // [rsp+40h] [rbp-3E8h]
  PVOID Object; // [rsp+48h] [rbp-3E0h] BYREF
  NTSTATUS v108; // [rsp+50h] [rbp-3D8h]
  ULONG_PTR BugCheckParameter1; // [rsp+58h] [rbp-3D0h]
  char v110; // [rsp+60h] [rbp-3C8h]
  char v111; // [rsp+61h] [rbp-3C7h]
  int v112; // [rsp+64h] [rbp-3C4h]
  struct _KTHREAD *v113; // [rsp+68h] [rbp-3C0h]
  __int16 v114; // [rsp+74h] [rbp-3B4h] BYREF
  _PROCESSOR_NUMBER v115; // [rsp+78h] [rbp-3B0h] BYREF
  PVOID Token[2]; // [rsp+80h] [rbp-3A8h] BYREF
  char v117; // [rsp+90h] [rbp-398h]
  LONG Increment; // [rsp+94h] [rbp-394h]
  PVOID v119; // [rsp+98h] [rbp-390h]
  int v120; // [rsp+A0h] [rbp-388h]
  PVOID v121; // [rsp+A8h] [rbp-380h] BYREF
  unsigned int v122; // [rsp+B0h] [rbp-378h]
  PVOID P; // [rsp+B8h] [rbp-370h]
  __int128 v124; // [rsp+C0h] [rbp-368h]
  __int128 v125; // [rsp+D0h] [rbp-358h]
  unsigned __int64 v126; // [rsp+E0h] [rbp-348h]
  PVOID v127; // [rsp+E8h] [rbp-340h] BYREF
  ULONG_PTR v128; // [rsp+F0h] [rbp-338h]
  HANDLE v129; // [rsp+F8h] [rbp-330h] BYREF
  void *Src[2]; // [rsp+100h] [rbp-328h]
  int v131; // [rsp+110h] [rbp-318h]
  int v132; // [rsp+114h] [rbp-314h]
  int v133; // [rsp+118h] [rbp-310h]
  unsigned int v134; // [rsp+11Ch] [rbp-30Ch]
  int v135; // [rsp+120h] [rbp-308h]
  unsigned int v136; // [rsp+124h] [rbp-304h]
  unsigned int v137; // [rsp+128h] [rbp-300h]
  int v138; // [rsp+12Ch] [rbp-2FCh]
  int v139; // [rsp+130h] [rbp-2F8h]
  int v140; // [rsp+134h] [rbp-2F4h]
  unsigned __int64 v141; // [rsp+138h] [rbp-2F0h]
  HANDLE Handle; // [rsp+150h] [rbp-2D8h]
  __int128 v143; // [rsp+158h] [rbp-2D0h]
  __m128i v144; // [rsp+170h] [rbp-2B8h]
  ULONG_PTR v145[2]; // [rsp+180h] [rbp-2A8h]
  _QWORD v146[2]; // [rsp+190h] [rbp-298h] BYREF
  HANDLE v147; // [rsp+1A0h] [rbp-288h]
  struct _KAFFINITY_EX v148; // [rsp+1B0h] [rbp-278h] BYREF
  _BYTE v149[256]; // [rsp+2C0h] [rbp-168h] BYREF

  v4 = ThreadInformationLength;
  BugCheckParameter1 = (ULONG_PTR)ThreadHandle;
  v7 = 0LL;
  Object = 0LL;
  v124 = 0LL;
  memset_0(&v148, 0, sizeof(v148));
  v114 = 0;
  v120 = 0;
  v112 = 0;
  v122 = 0;
  v121 = 0LL;
  v141 = 0LL;
  v125 = 0LL;
  v126 = 0LL;
  v143 = 0LL;
  v115 = 0;
  v127 = 0LL;
  *(_OWORD *)Src = 0LL;
  v129 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v113 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v106 = PreviousMode;
  if ( PreviousMode )
  {
    if ( ThreadInformationClass == ThreadPriority )
    {
LABEL_3:
      v11 = 4;
      v112 = 4;
      v12 = 8;
    }
    else
    {
      switch ( ThreadInformationClass )
      {
        case ThreadAffinityMask:
        case ThreadGroupInformation:
        case ThreadCpuAccountingInformation:
        case ThreadCpuAccountingInformation|ThreadAffinityMask:
        case ThreadCounterProfiling|ThreadIsIoPending:
        case ThreadCounterProfiling|ThreadPagePriority:
          v12 = 8;
          v11 = 8;
          v112 = 8;
          break;
        case ThreadEnableAlignmentFaultFixup:
        case ThreadCounterProfiling:
          v11 = 1;
          v112 = 1;
          v12 = 8;
          break;
        default:
          goto LABEL_3;
      }
    }
    if ( (_DWORD)v4 )
    {
      if ( ((v11 - 1) & (unsigned int)ThreadInformation) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v8 = (char *)ThreadInformation + v4;
      if ( (char *)ThreadInformation + v4 < ThreadInformation || (unsigned __int64)v8 > 0x7FFFFFFF0000LL )
      {
        v11 = v112;
      }
    }
    if ( ThreadInformationClass == (ThreadActualGroupAffinity|ThreadIsIoPending)
      || ThreadInformationClass == (ThreadCounterProfiling|ThreadIsIoPending) )
    {
      ProbeForWrite(ThreadInformation, v4, v11);
      PreviousMode = v106;
    }
    CurrentThread = v113;
  }
  else
  {
    v12 = 8;
  }
  if ( ThreadInformationClass == ThreadImpersonationToken )
  {
    if ( (_DWORD)v4 == 8 )
    {
      Handle = *(HANDLE *)ThreadInformation;
      result = ObpReferenceObjectByHandleWithTag(
                 BugCheckParameter1,
                 128,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        v17 = KeGetCurrentThread();
        if ( Handle )
        {
          v27 = v17->PreviousMode;
          Token[0] = 0LL;
          LODWORD(v7) = ObReferenceObjectByHandle(Handle, 4u, (POBJECT_TYPE)SeTokenObjectType, v27, Token, 0LL);
          if ( (int)v7 >= 0 )
          {
            v28 = Token[0];
            if ( *((_DWORD *)Token[0] + 48) == 2 )
            {
              LODWORD(v7) = PsImpersonateClient(
                              (PETHREAD)Object,
                              Token[0],
                              0,
                              0,
                              *((SECURITY_IMPERSONATION_LEVEL *)Token[0] + 49));
              ObfDereferenceObject(v28);
            }
            else
            {
              ObfDereferenceObject(Token[0]);
              LODWORD(v7) = -1073741656;
            }
          }
        }
        else
        {
          PsImpersonateClient((PETHREAD)Object, 0LL, 0, 0, SecurityImpersonation);
        }
LABEL_32:
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        return (int)v7;
      }
      return result;
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( ThreadInformationClass == (ThreadCounterProfiling|ThreadAmILastThread) )
  {
    if ( BugCheckParameter1 != -2LL )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( (_DWORD)v4 == 8 )
    {
      v20 = *(HANDLE *)ThreadInformation;
      v129 = *(HANDLE *)ThreadInformation;
      result = ObpReferenceObjectByHandleWithTag(
                 0xFFFFFFFFFFFFFFFEuLL,
                 1024,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      v21 = result;
      if ( result >= 0 )
      {
        Token[0] = 0LL;
        if ( v20 && (v21 = PspThreadFromTicket(&v129, Token), v7 = (char *)Token[0], v21 < 0) )
        {
          v22 = Object;
        }
        else
        {
          v22 = Object;
          PspUpdateContainerImpersonation((ULONG_PTR)Object, v7);
        }
        if ( v7 )
        {
          ObfDereferenceObject(v7);
        }
LABEL_46:
        v23 = v22;
LABEL_47:
        ObfDereferenceObjectWithTag(v23, 'yQsP');
        return v21;
      }
      return result;
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( ThreadInformationClass != ThreadPriority )
  {
    if ( ThreadInformationClass != ThreadQuerySetWin32StartAddress )
    {
      switch ( ThreadInformationClass )
      {
        case ThreadBasePriority:
          if ( (_DWORD)v4 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v31 = *(_DWORD *)ThreadInformation;
          Increment = *(_DWORD *)ThreadInformation;
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     1024,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          v108 = result;
          if ( result < 0 )
          {
            return result;
          }
          v32 = Object;
          v33 = *((_QWORD *)Object + 68);
          v34 = (unsigned int)(v31 + 16);
          if ( (unsigned int)v34 > 0x20 || (v35 = 0x10007C001LL, !_bittest64(&v35, v34)) )
          {
            if ( v113->ApcState.Process != (_KPROCESS *)*((_QWORD *)PsGetServerSiloGlobals(0LL) + 106)
              && *(_BYTE *)(v33 + 839) != 4 )
            {
              ObfDereferenceObjectWithTag(v32, 'yQsP');
              return STATUS_INVALID_PARAMETER;
            }
          }
          v36 = *(_QWORD *)(v33 + 672);
          if ( v36 && (*(_DWORD *)(v36 + 1056) & 0x20) != 0 && *(_BYTE *)(v33 + 839) != 4 )
          {
            v37 = Increment;
            if ( Increment > 0 )
            {
              v38 = Object;
              goto LABEL_82;
            }
          }
          else
          {
            v37 = Increment;
          }
          v38 = Object;
          KeSetBasePriorityThread((PKTHREAD)Object, v37);
LABEL_82:
          v39 = v108;
          ObfDereferenceObjectWithTag(v38, 'yQsP');
          return v39;
        case ThreadAffinityMask:
          if ( (_DWORD)v4 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          *(_QWORD *)&v124 = *(_QWORD *)ThreadInformation;
          v49 = v124;
          if ( !(_QWORD)v124 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     1024,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            v50 = Object;
            v51 = (_EX_RUNDOWN_REF *)*((_QWORD *)Object + 68);
            if ( ExAcquireRundownProtection_0(v51 + 61) )
            {
              v52 = KiSetLegacyAffinityThread((__int64)v50, v49);
              ExReleaseRundownProtection_0(v51 + 61);
              if ( !v52 )
              {
                LODWORD(v7) = -1073741811;
              }
            }
            else
            {
              LODWORD(v7) = -1073741558;
            }
            ObfDereferenceObjectWithTag(v50, 'yQsP');
            return (int)v7;
          }
          return result;
        case ThreadEnableAlignmentFaultFixup:
          if ( (_DWORD)v4 != 1 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v88 = *(_BYTE *)ThreadInformation;
          v117 = *(_BYTE *)ThreadInformation;
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     32,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          v108 = result;
          if ( result >= 0 )
          {
            if ( v88 )
            {
              _interlockedbittestandset((volatile signed __int32 *)Object + 30, 2u);
            }
            else
            {
              _interlockedbittestandreset((volatile signed __int32 *)Object + 30, 2u);
            }
            goto LABEL_55;
          }
          return result;
        case ThreadZeroTlsCell:
          if ( (_DWORD)v4 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v63 = *(_DWORD *)ThreadInformation;
          v120 = *(_DWORD *)ThreadInformation;
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     32,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          v64 = result;
          v108 = result;
          if ( result >= 0 )
          {
            v65 = (struct _KTHREAD *)Object;
            ObfDereferenceObjectWithTag(Object, 'yQsP');
            if ( v65 != v113 )
            {
              return STATUS_INVALID_PARAMETER;
            }
            Process = (__int64)v65->Process;
            v113 = (struct _KTHREAD *)Process;
            for ( i = (_EX_RUNDOWN_REF *)PsGetNextProcessThread(Process, 0LL);
                  ;
                  i = (_EX_RUNDOWN_REF *)PsGetNextProcessThread(Process, v68) )
            {
              Object = i;
              v68 = i;
              if ( !i )
              {
                break;
              }
              if ( ExAcquireRundownProtection_0(i + 177) )
              {
                Count = v68[30].Count;
                if ( Count )
                {
                  v70 = 0LL;
                  v71 = *(_QWORD *)(Process + 784);
                  if ( v71 )
                  {
                    v72 = *(_WORD *)(Process + 1772);
                    if ( v72 == 332 || v72 == 452 )
                    {
                      v70 = Count + 0x2000;
                    }
                  }
                  if ( v63 < 0x40 )
                  {
                    if ( v71 && ((v77 = *(_WORD *)(Process + 1772), v77 == 332) || v77 == 452) )
                    {
                      if ( v70 )
                      {
                        *(_DWORD *)(v70 + 4LL * v63 + 3600) = 0;
                      }
                    }
                    else
                    {
                      *(_QWORD *)(Count + 8LL * v63 + 5248) = 0LL;
                    }
                  }
                  else if ( v63 < 0x440 )
                  {
                    if ( v71 && ((v75 = *(_WORD *)(Process + 1772), v75 == 332) || v75 == 452) )
                    {
                      if ( v70 )
                      {
                        v76 = *(unsigned int *)(v70 + 3988);
                        if ( (_DWORD)v76 )
                        {
                          *(_DWORD *)(v76 + 4LL * (v63 - 64)) = 0;
                        }
                      }
                    }
                    else
                    {
                      v73 = *(_QWORD *)(Count + 6016);
                      v146[1] = v73;
                      if ( v73 )
                      {
                        v74 = v73 + 8LL * (v63 - 64);
                        if ( v74 >= 0x7FFFFFFF0000LL )
                        {
                          v74 = 0x7FFFFFFF0000LL;
                        }
                        *(_QWORD *)v74 = 0LL;
                      }
                    }
                  }
                }
                ExReleaseRundownProtection_0(v68 + 177);
              }
            }
            return v64;
          }
          return result;
        case ThreadIdealProcessor:
          if ( (_DWORD)v4 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v122 = *(_DWORD *)ThreadInformation;
          v57 = v122;
          if ( v122 > 0x40 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     32,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            v58 = KeSetIdealProcessorThread((PKTHREAD)Object, v57);
            goto LABEL_138;
          }
          return result;
        case ThreadPriorityBoost:
          if ( (_DWORD)v4 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v60 = *(_DWORD *)ThreadInformation;
          v131 = *(_DWORD *)ThreadInformation;
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     1024,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          v61 = result;
          if ( result >= 0 )
          {
            LOBYTE(v7) = v60 != 0;
            KeSetDisableBoostThread((__int64)Object, (int)v7);
            ObfDereferenceObjectWithTag(Object, 'yQsP');
            return v61;
          }
          return result;
        case ThreadSetTlsArrayAddress:
          return STATUS_NOT_IMPLEMENTED;
        case ThreadHideFromDebugger:
          if ( (_DWORD)v4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     32,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          v108 = result;
          if ( result >= 0 )
          {
            _InterlockedOr((volatile signed __int32 *)Object + 360, 4u);
            goto LABEL_229;
          }
          return result;
        case ThreadBreakOnTermination:
          if ( (_DWORD)v4 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v87 = *(_DWORD *)ThreadInformation;
          v132 = *(_DWORD *)ThreadInformation;
          if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     32,
                     (__int64)PsThreadType,
                     v106,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          v108 = result;
          if ( result >= 0 )
          {
            if ( v87 )
            {
              _InterlockedOr((volatile signed __int32 *)Object + 360, 0x20u);
            }
            else
            {
              _InterlockedAnd((volatile signed __int32 *)Object + 360, 0xFFFFFFDF);
            }
            goto LABEL_55;
          }
          return result;
        case ThreadSwitchLegacyState:
          if ( BugCheckParameter1 != -2LL )
          {
            return STATUS_INVALID_PARAMETER;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     0xFFFFFFFFFFFFFFFEuLL,
                     32,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            v89 = Object;
            *((_QWORD *)Object + 74) |= SharedUserData.XState.EnabledFeatures | 3;
            ObfDereferenceObjectWithTag(v89, 'yQsP');
            return 0;
          }
          return result;
        case ThreadIoPriority:
          if ( (((_DWORD)v4 - 4) & 0xFFFFFFFB) != 0 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( (_DWORD)v4 == 4 )
          {
            LODWORD(v18) = *(_DWORD *)ThreadInformation;
            v133 = *(_DWORD *)ThreadInformation;
            LOBYTE(v19) = 0;
          }
          else
          {
            v18 = *(_QWORD *)ThreadInformation;
            v141 = v18;
            v19 = HIDWORD(v18);
          }
          if ( (unsigned int)v18 >= 4 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          if ( (unsigned int)v18 >= 3 )
          {
            if ( !SeCheckPrivilegedObject(
                    *(_QWORD *)&SeIncreaseBasePriorityPrivilege,
                    BugCheckParameter1,
                    0x20u,
                    PreviousMode) )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            PreviousMode = v106;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     32,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            v62 = Object;
            if ( (_BYTE)v19 == 1 && ((*((_DWORD *)Object + 360) >> 9) & 7) < (int)v18 )
            {
              IoBoostThreadIoPriority((KSPIN_LOCK *)Object, v18, 0);
            }
            PsSetIoPriorityThread((__int64)v62, v18);
            ObfDereferenceObjectWithTag(v62, 'yQsP');
            return 0;
          }
          return result;
        case ThreadPagePriority:
          if ( (_DWORD)v4 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v134 = *(_DWORD *)ThreadInformation;
          v40 = v134;
          if ( v134 > (unsigned int)MmGetDefaultPagePriority(v8, 0x7FFFFFFF0000LL, CurrentThread)
            || v134 < (unsigned int)MmGetMinWsPagePriority() )
          {
            return STATUS_INVALID_PARAMETER;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     32,
                     (__int64)PsThreadType,
                     v41,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            PsSetPagePriorityThread((__int64)Object, v40);
            goto LABEL_55;
          }
          return result;
        case ThreadActualBasePriority:
          if ( (_DWORD)v4 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          Increment = *(_DWORD *)ThreadInformation;
          v13 = Increment;
          if ( (unsigned int)(Increment - 1) > 0x1E )
          {
            return STATUS_INVALID_PARAMETER;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     1024,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          v15 = result;
          if ( result >= 0 )
          {
            v16 = Object;
            if ( v13 < 16
              || *(_BYTE *)(*((_QWORD *)Object + 68) + 839LL) == 4
              || SeSinglePrivilegeCheck(SeIncreaseBasePriorityPrivilege, v106) )
            {
              KeSetActualBasePriorityThread((ULONG_PTR)v16, v13);
              ObfDereferenceObjectWithTag(v16, 'yQsP');
              return v15;
            }
            else
            {
              ObfDereferenceObjectWithTag(v16, 'yQsP');
              return STATUS_PRIVILEGE_NOT_HELD;
            }
          }
          return result;
        case ThreadWow64Context:
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     16,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            v29 = Object;
            if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 177) )
            {
              v30 = PspWow64SetContextThread((PETHREAD)v29, (__int64)ThreadInformation, v4, v106);
              ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v29 + 177);
              ObfDereferenceObjectWithTag(v29, 'yQsP');
              return v30;
            }
            else
            {
              ObfDereferenceObjectWithTag(v29, 'yQsP');
              return STATUS_THREAD_IS_TERMINATING;
            }
          }
          return result;
        case ThreadGroupInformation:
          if ( (_DWORD)v4 != 16 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v124 = *(_OWORD *)ThreadInformation;
          if ( WORD4(v124) >= KeQueryActiveGroupCount() )
          {
            return STATUS_INVALID_PARAMETER;
          }
          v78 = v124;
          if ( ((unsigned __int64)v124 & *((_QWORD *)&KeActiveProcessors + WORD4(v124) + 1)) != (_QWORD)v124 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          v79 = WORD4(v124);
          if ( WORD5(v124) | (unsigned __int16)(WORD6(v124) | HIWORD(v124)) )
          {
            return STATUS_INVALID_PARAMETER;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     32,
                     (__int64)PsThreadType,
                     v106,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          *(_QWORD *)&v148.Count = 2097153LL;
          memset_0(&v148.8, 0, sizeof(v148.8));
          if ( v148.Count > v79 )
          {
            goto LABEL_203;
          }
          if ( v148.Size > v79 )
          {
            v148.Count = v79 + 1;
LABEL_203:
            v148.Bitmap[v79] |= v78;
          }
          v80 = *((_QWORD *)Object + 68);
          v81 = (__int64)v113;
          PspLockProcessShared(v80, (__int64)v113);
          v82 = *(char **)(v80 + 672);
          v121 = v82;
          if ( v82
            && (ExAcquireResourceSharedLite((PERESOURCE)(v82 + 56), 1u), (*((_DWORD *)v82 + 264) & 0x10) != 0)
            && !(unsigned int)KeIsSubsetAffinityEx(&v148.Count, (unsigned __int16 *)v82 + 364) )
          {
            LODWORD(v7) = -1073741823;
          }
          else
          {
            KeSetUserAffinityThread((__int64)Object, &v148);
            KeQueryPrimaryGroupProcess(v80, &v114);
            for ( j = 0; ; ++j )
            {
              if ( j >= v148.Count )
              {
                goto LABEL_219;
              }
              if ( v148.Bitmap[j] )
              {
                break;
              }
            }
            v108 = 0;
            if ( v114 != WORD4(v124) )
            {
              _interlockedbittestandset((volatile signed __int32 *)(v80 + 136), 0xCu);
              v82 = (char *)v121;
            }
          }
LABEL_219:
          if ( v82 )
          {
            ExReleaseResourceLite((PERESOURCE)(v82 + 56));
          }
          PspUnlockProcessShared(v80, v81);
          goto LABEL_32;
        case ThreadCounterProfiling:
          if ( (_DWORD)v4 != 24 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v125 = *(_OWORD *)ThreadInformation;
          v126 = *((_QWORD *)ThreadInformation + 2);
          v91 = v126;
          if ( (v126 & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          if ( v126 >= 0x7FFFFFFF0000LL )
          {
            v91 = 0x7FFFFFFF0000LL;
          }
          *(_BYTE *)v91 = *(_BYTE *)v91;
          *(_BYTE *)(v91 + 447) = *(_BYTE *)(v91 + 447);
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     32,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v22 = Object;
          if ( Object == KeGetCurrentThread() )
          {
            if ( HIDWORD(v125) )
            {
              v92 = KeEnableProfiling((__int64)Object, SDWORD2(v125), v125, v126);
            }
            else
            {
              v92 = KeDisableProfiling((__int64)Object, v126);
            }
            v21 = v92;
          }
          else
          {
            v21 = STATUS_NOT_SUPPORTED;
          }
          goto LABEL_46;
        case ThreadIdealProcessorEx:
          if ( (_DWORD)v4 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v115 = *(_PROCESSOR_NUMBER *)ThreadInformation;
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     32,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            v84 = Object;
            v85 = KeSetIdealProcessorThreadByNumber((struct _KTHREAD *)Object, &v115, &v115);
            if ( v85 >= 0 )
            {
              *(_PROCESSOR_NUMBER *)ThreadInformation = v115;
            }
            ObfDereferenceObjectWithTag(v84, 'yQsP');
            return v85;
          }
          return result;
        case ThreadCpuAccountingInformation:
          if ( BugCheckParameter1 != -2LL )
          {
            return STATUS_INVALID_PARAMETER;
          }
          if ( (_DWORD)v4 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v147 = *(HANDLE *)ThreadInformation;
          if ( v147 )
          {
            result = ObpReferenceObjectByHandleWithTag(
                       (ULONG_PTR)v147,
                       2,
                       (__int64)MmSessionObjectType,
                       PreviousMode,
                       'yQsP',
                       &v127,
                       0LL,
                       0LL);
            if ( result < 0 )
            {
              return result;
            }
            v93 = (struct _LIST_ENTRY *)v127;
            v94 = *((_QWORD *)v127 + 4);
            if ( !v94 )
            {
              ObfDereferenceObjectWithTag(v127, 'yQsP');
              return STATUS_INVALID_SESSION;
            }
            if ( !KeSetThreadChargeOnlySchedulingGroup((__int64)v113, v94) )
            {
              ObfDereferenceObjectWithTag(v93, 'yQsP');
              return STATUS_THREAD_ALREADY_IN_SESSION;
            }
            v113[1].ApcState.ApcListHead[1].Flink = v93;
            return 0;
          }
          if ( CurrentThread[1].ApcState.ApcListHead[1].Flink )
          {
            KeSetThreadChargeOnlySchedulingGroup((__int64)CurrentThread, 0LL);
            ObfDereferenceObject(v113[1].ApcState.ApcListHead[1].Flink);
            v113[1].ApcState.ApcListHead[1].Flink = 0LL;
            return 0;
          }
          return STATUS_THREAD_NOT_IN_SESSION;
        case ThreadCounterProfiling|ThreadAffinityMask:
        case ThreadCounterProfiling|ThreadIsIoPending:
          return STATUS_NOT_SUPPORTED;
        case ThreadCpuAccountingInformation|ThreadAffinityMask:
          v111 = 0;
          v42 = 0LL;
          v119 = 0LL;
          P = 0LL;
          v110 = 0;
          if ( (_DWORD)v4 == 16 )
          {
            v21 = ObpReferenceObjectByHandleWithTag(
                    BugCheckParameter1,
                    1024,
                    (__int64)PsThreadType,
                    PreviousMode,
                    'yQsP',
                    &Object,
                    0LL,
                    0LL);
            v108 = v21;
            if ( v21 >= 0 )
            {
              v111 = 1;
              if ( v106 )
              {
                v144 = 0LL;
                v43 = 0x7FFFFFFF0000LL;
                if ( (unsigned __int64)ThreadInformation < 0x7FFFFFFF0000LL )
                {
                  v43 = (__int64)ThreadInformation;
                }
                v144.m128i_i32[0] = *(_DWORD *)v43;
                v44 = *(_QWORD *)(v43 + 8);
                v144.m128i_i64[1] = v44;
                *(__m128i *)Src = v144;
                if ( (unsigned __int16)_mm_cvtsi128_si32(v144) && (v44 & 1) != 0 )
                {
                  ExRaiseDatatypeMisalignment();
                }
                v21 = v108;
                v42 = v119;
              }
              else
              {
                *(_OWORD *)Src = *(_OWORD *)ThreadInformation;
              }
              v45 = (unsigned __int16)Src[0];
              if ( ((__int64)Src[0] & 1) == 0 && LOWORD(Src[0]) <= WORD1(Src[0]) )
              {
                Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, LOWORD(Src[0]) + 16LL, 'mNhT');
                v42 = Pool2;
                v119 = Pool2;
                if ( Pool2 )
                {
                  *((_QWORD *)Pool2 + 1) = Pool2 + 8;
                  *Pool2 = v45;
                  Pool2[1] = v45;
                  memmove(Pool2 + 8, Src[1], v45);
                  v47 = (__int64)v113;
                  v48 = Object;
                  PspLockThreadSecurityExclusive((__int64)Object, (__int64)v113);
                  v110 = 1;
                  P = (PVOID)*((_QWORD *)v48 + 212);
                  *((_QWORD *)v48 + 212) = v42;
                  v42 = 0LL;
                  v119 = 0LL;
                  EtwTraceThreadSetName((__int64)v48);
                }
                else
                {
                  v21 = STATUS_INSUFFICIENT_RESOURCES;
                  v108 = STATUS_INSUFFICIENT_RESOURCES;
                  v47 = (__int64)v113;
                }
LABEL_106:
                if ( v110 )
                {
                  PspUnlockThreadSecurityExclusive((__int64)Object, v47);
                }
                if ( v111 )
                {
                  ObfDereferenceObjectWithTag(Object, 'yQsP');
                }
                if ( P )
                {
                  ExFreePoolWithTag(P, 'mNhT');
                }
                if ( v42 )
                {
                  ExFreePoolWithTag(v42, 'mNhT');
                  return v21;
                }
                return v21;
              }
              v21 = STATUS_INVALID_PARAMETER;
              v108 = STATUS_INVALID_PARAMETER;
            }
            v47 = (__int64)v113;
            goto LABEL_106;
          }
          v21 = STATUS_INFO_LENGTH_MISMATCH;
          v108 = STATUS_INFO_LENGTH_MISMATCH;
          v47 = (__int64)v113;
          goto LABEL_106;
        case ThreadSuspendCount|ThreadAffinityMask:
          if ( (v4 & 7) != 0 || (unsigned int)v4 > 0x100 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          memmove(v149, ThreadInformation, v4);
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     1024,
                     (__int64)PsThreadType,
                     v106,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            v58 = KeSetSelectedCpuSetsThread((__int64)Object, (unsigned int)v4 >> 3, (__int64)v149);
LABEL_138:
            ObfDereferenceObjectWithTag(Object, 'yQsP');
            return v58;
          }
          return result;
        case ThreadDynamicCodePolicyInfo:
          if ( BugCheckParameter1 != -2LL )
          {
            return STATUS_INVALID_PARAMETER;
          }
          if ( (_DWORD)v4 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v140 = *(_DWORD *)ThreadInformation;
          if ( v140 == 1 )
          {
            if ( ((__int64)CurrentThread->Process[4].ThreadListHead.Flink & 0x200) != 0 )
            {
              _InterlockedOr((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0x40000u);
              return 0;
            }
            return STATUS_ACCESS_DENIED;
          }
          if ( v140 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          _InterlockedAnd((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0xFFFBFFFF);
          return 0;
        case ThreadDynamicCodePolicyInfo|ThreadTimes:
          if ( (_DWORD)v4 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v86 = *(_DWORD *)ThreadInformation;
          v139 = *(_DWORD *)ThreadInformation;
          if ( !PreviousMode )
          {
            goto LABEL_226;
          }
          if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          if ( !RtlTestProtectedAccess(
                  (PS_PROTECTION)SBYTE2(v113->Process[3].ActiveGroupsMask.Masks[1]),
                  (PS_PROTECTION)81) )
          {
            return STATUS_ACCESS_DENIED;
          }
          PreviousMode = v106;
LABEL_226:
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     32,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          v108 = result;
          if ( result >= 0 )
          {
            if ( v86 )
            {
              _InterlockedOr((volatile signed __int32 *)Object + 360, 0x80000u);
            }
            else
            {
              _InterlockedAnd((volatile signed __int32 *)Object + 360, 0xFFF7FFFF);
            }
LABEL_229:
            ObfDereferenceObjectWithTag(Object, 'yQsP');
            return v108;
          }
          return result;
        case ThreadDynamicCodePolicyInfo|ThreadAffinityMask:
          if ( (_DWORD)v4 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v90 = *(_DWORD *)ThreadInformation;
          v138 = *(_DWORD *)ThreadInformation;
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     32,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          v108 = result;
          if ( result < 0 )
          {
            return result;
          }
          if ( v90 )
          {
            _InterlockedOr((volatile signed __int32 *)Object + 360, 0x200000u);
          }
          else
          {
            _InterlockedAnd((volatile signed __int32 *)Object + 360, 0xFFDFFFFF);
          }
          goto LABEL_229;
        case ThreadSubsystemInformation|ThreadPriority:
          if ( BugCheckParameter1 != -2LL )
          {
            return STATUS_INVALID_PARAMETER;
          }
          if ( (_DWORD)v4 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v128 = *(_QWORD *)ThreadInformation;
          v95 = KeGetCurrentThread();
          if ( !v128 )
          {
            if ( v95[1].WaitBlock[3].WaitListEntry.Blink == (struct _LIST_ENTRY *)-3LL )
            {
              return STATUS_INVALID_PARAMETER;
            }
            v96 = PsAttachSiloToCurrentThread((PESILO)0xFFFFFFFFFFFFFFFDLL);
            v26 = 1833530192;
            v25 = v96;
            goto LABEL_57;
          }
          Object = v95;
          if ( v95[1].WaitBlock[3].WaitListEntry.Blink != (struct _LIST_ENTRY *)-3LL )
          {
            return STATUS_INVALID_PARAMETER;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     v128,
                     32,
                     (__int64)PsJobType,
                     PreviousMode,
                     'mIsP',
                     &v121,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            v97 = (_EJOB *)v121;
            if ( (*((_DWORD *)v121 + 389) & 2) == 0 )
            {
              ObfDereferenceObjectWithTag(v121, 'mIsP');
              return STATUS_INVALID_PARAMETER;
            }
            v98 = IoThreadToProcess((PETHREAD)Object);
            ProcessSilo = PsGetProcessSilo((__int64)v98);
            IsSiloInSilo = PspIsSiloInSilo((__int64)v97, ProcessSilo);
            v101 = v97;
            if ( IsSiloInSilo )
            {
              EffectiveServerSilo = PsGetEffectiveServerSilo(v97);
              ProcessServerSilo = PsGetProcessServerSilo((__int64)v98);
              v101 = v97;
              if ( (PESILO)ProcessServerSilo == EffectiveServerSilo )
              {
                PsAttachSiloToCurrentThread(v97);
                return 0;
              }
            }
            ObfDereferenceObjectWithTag(v101, 'mIsP');
            return STATUS_INVALID_PARAMETER;
          }
          return result;
        case ThreadIdealProcessorEx|ThreadIsIoPending:
          if ( (_DWORD)v4 != 12 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          Token[0] = *(PVOID *)ThreadInformation;
          v59 = *((_DWORD *)ThreadInformation + 2);
          if ( LODWORD(Token[0]) != 1 || (HIDWORD(Token[0]) & 0xFFFFFFFE) != 0 || (~HIDWORD(Token[0]) & v59) != 0 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          if ( (BYTE4(Token[0]) & 1) != 0 )
          {
            if ( (v59 & 1) == 0 )
            {
              v12 = 3;
            }
          }
          else
          {
            v12 = 0;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     32,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          PspSetThreadPpmPolicy((__int64)Object, v12);
          goto LABEL_55;
        case ThreadCpuAccountingInformation|ThreadIsIoPending:
          if ( BugCheckParameter1 != -2LL || PreviousMode )
          {
            return STATUS_ACCESS_DENIED;
          }
          if ( (_DWORD)v4 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v137 = *(_DWORD *)ThreadInformation;
          if ( v137 >= 2 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          v104 = KeGetCurrentThread();
          *((_DWORD *)&v104[1].SwapListEntry + 3) ^= ((unsigned __int16)*((_DWORD *)&v104[1].SwapListEntry + 3) ^ (unsigned __int16)((_WORD)v137 << 11)) & 0x800;
          KeUpdateThreadCpuSets((__int64)v104);
          return 0;
        case ThreadIdealProcessorEx|ThreadIsTerminated:
          if ( (_DWORD)v4 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( BugCheckParameter1 != -2LL )
          {
            return STATUS_ACCESS_DENIED;
          }
          v136 = *(_DWORD *)ThreadInformation;
          v105 = v136;
          if ( v136 > 1 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     0xFFFFFFFFFFFFFFFEuLL,
                     32,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v25 = Object;
          *((_DWORD *)Object + 361) ^= ((unsigned __int16)*((_DWORD *)Object + 361) ^ (unsigned __int16)(v105 << 12)) & 0x1000;
          goto LABEL_56;
        case ThreadCounterProfiling|ThreadPagePriority:
          if ( (_DWORD)v4 != 16 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v143 = *(_OWORD *)ThreadInformation;
          if ( DWORD2(v143) )
          {
            v21 = STATUS_INVALID_PARAMETER;
          }
          else
          {
            v21 = ObpReferenceObjectByHandleWithTag(
                    BugCheckParameter1,
                    32,
                    (__int64)PsThreadType,
                    PreviousMode,
                    'yQsP',
                    &Object,
                    0LL,
                    0LL);
            v108 = v21;
            if ( v21 >= 0 )
            {
              v22 = Object;
              if ( Object == KeGetCurrentThread() )
              {
                KeAbUserModeEntryFree((__int64)Object, v143);
                v21 = v108;
              }
              else
              {
                v21 = STATUS_NOT_SUPPORTED;
              }
LABEL_69:
              if ( !v22 )
              {
                return v21;
              }
              goto LABEL_46;
            }
          }
          v22 = Object;
          goto LABEL_69;
        case ThreadActualGroupAffinity|ThreadIsIoPending:
          if ( (_DWORD)v4 != 24 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          Token[0] = 0LL;
          v53 = *(__m128i *)ThreadInformation;
          *(_OWORD *)v145 = *(_OWORD *)ThreadInformation;
          v54 = *((_QWORD *)ThreadInformation + 2);
          v146[0] = v54;
          v21 = ObpReferenceObjectByHandleWithTag(
                  BugCheckParameter1,
                  32,
                  (__int64)PsThreadType,
                  PreviousMode,
                  'yQsP',
                  &Object,
                  0LL,
                  0LL);
          if ( v21 < 0 )
          {
            goto LABEL_128;
          }
          v55 = _mm_cvtsi128_si32(v53);
          if ( v55 )
          {
            if ( v55 != 1 )
            {
              v21 = STATUS_NOT_SUPPORTED;
LABEL_127:
              *(__m128i *)ThreadInformation = v53;
              *((_QWORD *)ThreadInformation + 2) = v54;
LABEL_128:
              if ( Token[0] )
              {
                ObfDereferenceObjectWithTag(Token[0], 'yQsP');
              }
              v23 = Object;
              if ( !Object )
              {
                return v21;
              }
              goto LABEL_47;
            }
            v56 = PspSchedulerSharedDataRegionSlotFree((__int64)Object);
          }
          else
          {
            v21 = ObpReferenceObjectByHandleWithTag(
                    v145[1],
                    1,
                    (__int64)PspSchedulerSharedDataType,
                    v106,
                    'yQsP',
                    Token,
                    0LL,
                    0LL);
            if ( v21 < 0 )
            {
              goto LABEL_128;
            }
            v56 = PspSchedulerSharedDataRegionSlotAllocate((struct _KTHREAD *)Object, (__int64)Token[0], v146);
            v54 = v146[0];
            v53 = *(__m128i *)v145;
          }
          v21 = v56;
          goto LABEL_127;
        default:
          return STATUS_INVALID_INFO_CLASS;
      }
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( (_DWORD)v4 != 4 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  v135 = *(_DWORD *)ThreadInformation;
  v24 = v135;
  if ( (unsigned int)(v135 - 1) > 0x1E )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( v135 >= 16 )
  {
    if ( !SeCheckPrivilegedObject(*(_QWORD *)&SeIncreaseBasePriorityPrivilege, BugCheckParameter1, 0x400u, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    PreviousMode = v106;
  }
  result = ObpReferenceObjectByHandleWithTag(
             BugCheckParameter1,
             1024,
             (__int64)PsThreadType,
             PreviousMode,
             'yQsP',
             &Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    KeSetPriorityThread((PKTHREAD)Object, v24);
LABEL_55:
    v25 = Object;
LABEL_56:
    v26 = 2035381072;
LABEL_57:
    ObfDereferenceObjectWithTag(v25, v26);
    return 0;
  }
  return result;
}
