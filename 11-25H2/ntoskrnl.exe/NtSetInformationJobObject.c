/*
 * XREFs of NtSetInformationJobObject
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTraceJobSetQuery
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquireReleasePushLockExclusive
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseResourceLite
 *     IoAllocateMiniCompletionPacket
 *     IopFreeMiniCompletionPacket
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAddGroupAffinityEx
 *     KeFirstGroupAffinityEx
 *     KeInitializeDpc
 *     KeIsEmptyAffinityEx
 *     KeQueryActiveGroupCount
 *     KeQueryPrimaryGroupThread
 *     KeQuerySchedulingGroupReadyTime
 *     KeResetEvent
 *     KeSetSchedulingGroupCpuRates
 *     KeSetSchedulingGroupCycleNotification
 *     KeSetSchedulingGroupRankBias
 *     KeSetSchedulingGroupWeights
 *     KiCheckForKernelApcDelivery
 *     memmove
 *     memset_0
 *     ObCreateSiloRootDirectory
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsChargeSharedPoolQuota
 *     PspAddProcessToWorkingSetChangeList
 *     PspAddSchedulingGroupToJobChain
 *     PspAllocateRateControl
 *     PspApplyWorkingSetLimits
 *     PspAssignSiloSystemRootPath
 *     PspConvertSiloToServerSilo
 *     PspCreateSilo
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspFreeRateControl
 *     PspFreezeJobTree
 *     PspGetJobLimitInformationValidFlags
 *     PspGetJobMemoryUsageNotificationViolations
 *     PspHardDereferenceSiloWorker
 *     PspIsContextAdmin
 *     PspJobIsAppSilo
 *     PspLockJobChain
 *     PspLockJobMemoryLimitsExclusive
 *     PspLockJobMemoryLimitsShared
 *     PspLockRootJobExclusive
 *     PspNotificationLimitRateControlToleranceField
 *     PspNotificationLimitRateControlToleranceIntervalField
 *     PspRateControlLimitFlag
 *     PspScheduleEnforcementWorker
 *     PspSetBackgroundJobTree
 *     PspSetEnergyTrackingStateJobTree
 *     PspSetIoPriorityLimitJobTree
 *     PspSetJobIoAttribution
 *     PspSetJobIoRateControl
 *     PspSetJobMemoryPartition
 *     PspSetJobSiloThreadImpersonationPolicy
 *     PspSetNetRateControl
 *     PspSetPagePriorityLimitJobTree
 *     PspSetUILimitJobObject
 *     PspUnlockJob
 *     PspUnlockJobChain
 *     PspUnlockJobConditionally
 *     PspUnlockJobMemoryLimitsExclusive
 *     PsReturnSharedPoolQuota
 *     SeCaptureSubjectContextEx
 *     SeCheckPrivilegedObject
 *     SePrivilegeCheck
 *     SeReleaseSubjectContext
 *     SeSinglePrivilegeCheck
 *     wcsnlen
 */

NTSTATUS NtSetInformationJobObject(
        HANDLE JobHandle,
        ULONG JobObjectInformationClass,
        PVOID JobObjectInformation,
        ULONG JobObjectInformationLength)
{
  size_t v4; // r12
  __int64 v5; // rbx
  unsigned int v7; // ecx
  bool v8; // zf
  KPROCESSOR_MODE v9; // al
  __m128i *v10; // r13
  NTSTATUS result; // eax
  int v12; // edx
  int v13; // esi
  char v14; // bl
  int v15; // eax
  int v16; // r8d
  unsigned __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // r11
  __int64 v20; // r10
  PIO_MINI_COMPLETION_PACKET_USER MiniCompletionPacket; // rdi
  _QWORD *v22; // r14
  void *v23; // rdi
  __int64 v24; // r9
  __int64 v25; // r9
  unsigned int v26; // ebx
  _ERESOURCE *v27; // rcx
  int Silo; // eax
  int v29; // r13d
  char v30; // al
  unsigned int v31; // eax
  char v32; // al
  unsigned __int64 v33; // rcx
  PVOID v34; // rsi
  void *v35; // rcx
  BOOLEAN v36; // al
  int v37; // edx
  unsigned int v38; // edx
  unsigned __int16 PrimaryGroupThread; // ax
  __int64 v40; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v41; // rax
  _DWORD *v42; // rcx
  __int64 v43; // rax
  _OWORD *v44; // rcx
  __int64 *v45; // rdx
  unsigned __int64 *v46; // rdx
  __int64 *v47; // rax
  __int64 *v48; // rdi
  char *v49; // rsi
  char *i; // rdi
  void *v51; // rcx
  PVOID Pool2; // rdi
  unsigned int v53; // r8d
  unsigned int v54; // r14d
  unsigned __int16 v55; // cx
  int v56; // ebx
  unsigned __int16 epi16; // ax
  __int64 v58; // rax
  BOOLEAN v59; // al
  __int64 v60; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v61; // rax
  _OWORD *v62; // rdx
  __int64 *v63; // rax
  __int64 v64; // r8
  __int64 v65; // rsi
  __int64 v66; // rdi
  int v67; // eax
  __int64 v68; // r9
  unsigned int v69; // edx
  unsigned int v70; // edx
  int v71; // eax
  __int32 v72; // edi
  __int64 v73; // r9
  char v74; // bl
  int v75; // esi
  bool v76; // cc
  int v77; // eax
  _QWORD *RateControl; // rax
  __int64 v79; // rcx
  _KSCHEDULING_GROUP_POLICY *v80; // rax
  PVOID *v81; // rcx
  unsigned int Value; // ebx
  __int64 v83; // rcx
  int v84; // r8d
  _ERESOURCE *v85; // rbx
  signed __int8 v86; // cf
  KPROCESSOR_MODE v87; // bl
  BOOLEAN v88; // al
  BOOLEAN v89; // al
  unsigned __int64 v90; // rcx
  unsigned __int128 v91; // kr00_16
  int m; // edx
  int v93; // edx
  int v94; // edx
  int v95; // eax
  int v96; // edx
  int *v97; // r9
  int *v98; // r10
  int v99; // r8d
  PVOID v100; // rbx
  void *v101; // r13
  int *v102; // rbx
  int v103; // esi
  int v104; // ecx
  _DWORD *v105; // r8
  int v106; // r9d
  char *v107; // rax
  char *v108; // rbx
  unsigned __int64 *v109; // rax
  int JobMemoryUsageNotificationViolations; // edi
  __int64 v111; // r11
  ULONG_PTR v112; // rbx
  PVOID v113; // rbx
  unsigned __int16 v114; // cx
  unsigned int v115; // eax
  PVOID v116; // rax
  ULONG v117; // edx
  void *v118; // rcx
  __int64 v119; // r9
  char v120; // bl
  char v121; // di
  __int64 v122; // rdx
  int j; // ecx
  int k; // ecx
  unsigned __int64 v125; // rdx
  unsigned __int64 v126; // rdx
  BOOLEAN v127; // al
  unsigned __int64 v128; // xmm0_8
  PVOID v129; // rbx
  unsigned __int16 v130; // si
  PVOID v131; // rax
  void *v132; // rdi
  PETHREAD v133; // rcx
  signed __int32 v134[8]; // [rsp+0h] [rbp-C98h] BYREF
  PVOID Context; // [rsp+40h] [rbp-C58h] BYREF
  KPROCESSOR_MODE PreviousMode; // [rsp+48h] [rbp-C50h]
  PVOID P; // [rsp+50h] [rbp-C48h]
  int v138; // [rsp+58h] [rbp-C40h]
  _BYTE v139[12]; // [rsp+5Ch] [rbp-C3Ch] BYREF
  KPROCESSOR_MODE v140; // [rsp+68h] [rbp-C30h]
  unsigned __int16 v141; // [rsp+6Ch] [rbp-C2Ch]
  _KSCHEDULING_GROUP_POLICY v142; // [rsp+70h] [rbp-C28h] BYREF
  int JobLimitInformationValidFlags; // [rsp+78h] [rbp-C20h]
  PVOID v144; // [rsp+80h] [rbp-C18h]
  PETHREAD Thread; // [rsp+88h] [rbp-C10h]
  PSECURITY_SUBJECT_CONTEXT p_ImpersonationLevel; // [rsp+90h] [rbp-C08h]
  char v147; // [rsp+98h] [rbp-C00h]
  __int8 v148; // [rsp+99h] [rbp-BFFh]
  unsigned __int16 v149; // [rsp+9Ah] [rbp-BFEh]
  PVOID Object[2]; // [rsp+A0h] [rbp-BF8h] BYREF
  ULONG_PTR BugCheckParameter1[2]; // [rsp+B0h] [rbp-BE8h] BYREF
  PSECURITY_SUBJECT_CONTEXT v152; // [rsp+C0h] [rbp-BD8h]
  void *Src; // [rsp+C8h] [rbp-BD0h]
  unsigned int v154; // [rsp+D0h] [rbp-BC8h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+D8h] [rbp-BC0h] BYREF
  void *v156; // [rsp+F8h] [rbp-BA0h]
  __int64 v157[2]; // [rsp+100h] [rbp-B98h] BYREF
  __int64 v158; // [rsp+110h] [rbp-B88h]
  __int64 v159; // [rsp+118h] [rbp-B80h] BYREF
  _QWORD *v160; // [rsp+120h] [rbp-B78h]
  __int64 v161; // [rsp+128h] [rbp-B70h] BYREF
  PVOID v162; // [rsp+130h] [rbp-B68h]
  __m128i v163; // [rsp+138h] [rbp-B60h] BYREF
  __int64 v164; // [rsp+148h] [rbp-B50h] BYREF
  int v165; // [rsp+150h] [rbp-B48h]
  unsigned int v166; // [rsp+154h] [rbp-B44h]
  __int32 v167; // [rsp+158h] [rbp-B40h]
  __int32 v168; // [rsp+15Ch] [rbp-B3Ch]
  int v169; // [rsp+160h] [rbp-B38h]
  __int128 v170; // [rsp+168h] [rbp-B30h] BYREF
  __int128 v171; // [rsp+178h] [rbp-B20h]
  unsigned int v172; // [rsp+188h] [rbp-B10h]
  __m128i v173; // [rsp+190h] [rbp-B08h]
  __m128i v174; // [rsp+1A0h] [rbp-AF8h]
  __m128i v175; // [rsp+1B0h] [rbp-AE8h]
  __m128i v176; // [rsp+1C0h] [rbp-AD8h]
  __int64 v177; // [rsp+1D0h] [rbp-AC8h]
  __int64 v178; // [rsp+1E0h] [rbp-AB8h]
  ULONG_PTR v179; // [rsp+1E8h] [rbp-AB0h]
  __int64 v180; // [rsp+1F0h] [rbp-AA8h]
  _BYTE v181[16]; // [rsp+200h] [rbp-A98h] BYREF
  __int64 v182; // [rsp+210h] [rbp-A88h]
  void *v183; // [rsp+218h] [rbp-A80h]
  int v184; // [rsp+224h] [rbp-A74h]
  unsigned __int16 v185; // [rsp+228h] [rbp-A70h]
  __int64 v186; // [rsp+238h] [rbp-A60h]
  __int64 v187; // [rsp+250h] [rbp-A48h]
  __int128 v188; // [rsp+290h] [rbp-A08h] BYREF
  _BYTE v189[28]; // [rsp+2A0h] [rbp-9F8h] BYREF
  int v190; // [rsp+2BCh] [rbp-9DCh]
  unsigned __int64 v191; // [rsp+2C0h] [rbp-9D8h]
  char v192; // [rsp+2C8h] [rbp-9D0h] BYREF
  int v193; // [rsp+2CCh] [rbp-9CCh]
  char v194; // [rsp+2D0h] [rbp-9C8h] BYREF
  struct _PRIVILEGE_SET RequiredPrivileges; // [rsp+2E0h] [rbp-9B8h] BYREF
  __m128i v196; // [rsp+2F8h] [rbp-9A0h] BYREF
  __int128 v197; // [rsp+308h] [rbp-990h] BYREF
  unsigned __int128 v198; // [rsp+318h] [rbp-980h]
  __int128 v199; // [rsp+328h] [rbp-970h]
  __int64 v200; // [rsp+338h] [rbp-960h]
  __int128 v201; // [rsp+340h] [rbp-958h] BYREF
  __int128 v202; // [rsp+350h] [rbp-948h]
  __int128 v203; // [rsp+360h] [rbp-938h]
  __int64 v204; // [rsp+370h] [rbp-928h] BYREF
  __int64 v205; // [rsp+378h] [rbp-920h]
  unsigned int v206; // [rsp+380h] [rbp-918h]
  unsigned __int64 v207; // [rsp+388h] [rbp-910h]
  unsigned __int64 v208; // [rsp+390h] [rbp-908h]
  int v209; // [rsp+398h] [rbp-900h]
  __int64 v210; // [rsp+3A0h] [rbp-8F8h]
  unsigned int v211; // [rsp+3A8h] [rbp-8F0h]
  unsigned int v212; // [rsp+3ACh] [rbp-8ECh]
  unsigned __int64 v213; // [rsp+3E0h] [rbp-8B8h]
  unsigned __int64 v214; // [rsp+3E8h] [rbp-8B0h]
  unsigned __int64 v215; // [rsp+400h] [rbp-898h]
  __int64 v216; // [rsp+410h] [rbp-888h] BYREF
  _QWORD v217[33]; // [rsp+418h] [rbp-880h] BYREF
  char v218[224]; // [rsp+520h] [rbp-778h] BYREF
  __int64 v219; // [rsp+600h] [rbp-698h]
  __int64 v220; // [rsp+608h] [rbp-690h]
  unsigned __int64 v221; // [rsp+610h] [rbp-688h]
  unsigned __int64 v222; // [rsp+618h] [rbp-680h]
  unsigned int v223; // [rsp+620h] [rbp-678h]
  int v224; // [rsp+624h] [rbp-674h]
  __int64 v225; // [rsp+628h] [rbp-670h] BYREF
  char v226[308]; // [rsp+630h] [rbp-668h] BYREF
  int v227; // [rsp+764h] [rbp-534h]
  unsigned __int64 v228; // [rsp+7D0h] [rbp-4C8h]
  unsigned __int64 v229; // [rsp+7D8h] [rbp-4C0h]
  unsigned __int64 v230; // [rsp+7E0h] [rbp-4B8h]
  char v231; // [rsp+96Dh] [rbp-32Bh]

  v4 = JobObjectInformationLength;
  v5 = (int)JobObjectInformationClass;
  LODWORD(P) = JobObjectInformationClass;
  v144 = JobHandle;
  *(_DWORD *)&v139[4] = JobObjectInformationClass;
  Src = JobObjectInformation;
  memset_0(v217, 0, 0x100uLL);
  v159 = 0LL;
  v161 = 0LL;
  *(_WORD *)v139 = 0;
  v164 = 0LL;
  memset_0(&v204, 0, 0x98uLL);
  v196 = 0LL;
  v163 = 0LL;
  Object[0] = 0LL;
  memset_0(v181, 0, 0x90uLL);
  Context = 0LL;
  v170 = 0LL;
  v171 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  LODWORD(v156) = 0;
  memset_0(&v188, 0, 0x48uLL);
  v201 = 0LL;
  v202 = 0LL;
  v203 = 0LL;
  v197 = 0LL;
  v198 = 0LL;
  v199 = 0LL;
  v200 = 0LL;
  v142 = 0LL;
  memset(&RequiredPrivileges, 0, sizeof(RequiredPrivileges));
  BugCheckParameter1[0] = 0LL;
  *(_OWORD *)v157 = 0LL;
  if ( (unsigned int)(v5 - 1) > 0x32 )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  switch ( (_DWORD)v5 )
  {
    case 9:
      if ( (_DWORD)v4 == 144 || (_DWORD)v4 == 152 )
      {
        goto LABEL_14;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    case 0xC:
      if ( (_DWORD)v4 == 48 )
      {
        goto LABEL_14;
      }
      v8 = (_DWORD)v4 == 56;
LABEL_13:
      if ( v8 )
      {
        goto LABEL_14;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    case 0x1F:
      if ( (_DWORD)v4 == 48 || (_DWORD)v4 == 96 )
      {
        goto LABEL_14;
      }
      v8 = (_DWORD)v4 == 144;
      goto LABEL_13;
  }
  v7 = dword_140B53EEC[v5];
  if ( (_DWORD)v4 != v7 && ((_DWORD)v5 != 11 && (_DWORD)v5 != 14 || (unsigned int)v4 < v7) )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
LABEL_14:
  Thread = KeGetCurrentThread();
  v9 = Thread->PreviousMode;
  PreviousMode = v9;
  v140 = v9;
  if ( v9 )
  {
    v10 = (__m128i *)Src;
    if ( (_DWORD)v4 )
    {
      if ( ((dword_140B53E1C[v5] - 1) & (unsigned int)Src) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)Src + v4 > 0x7FFFFFFF0000LL || (char *)Src + v4 < Src )
      {
        v10 = (__m128i *)Src;
      }
    }
    v9 = PreviousMode;
  }
  else
  {
    v10 = (__m128i *)Src;
  }
  if ( !JobHandle )
  {
    return STATUS_INVALID_HANDLE;
  }
  v12 = 16;
  if ( (_DWORD)v5 != 5 )
  {
    v12 = 2;
  }
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)JobHandle,
             v12,
             (__int64)PsJobType,
             v9,
             'yQsP',
             &Context,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    v13 = 0;
    v138 = 0;
    v14 = 0;
    --Thread->SpecialApcDisable;
    if ( (int)P <= 25 )
    {
      if ( (_DWORD)P == 25 )
      {
        v22 = Context;
        ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
        KeResetEvent((PRKEVENT)v22);
        goto LABEL_320;
      }
      if ( (int)P <= 14 )
      {
        if ( (_DWORD)P == 14 )
        {
LABEL_196:
          Pool2 = 0LL;
          v144 = 0LL;
          v53 = 16;
          if ( (_DWORD)P != 14 )
          {
            v53 = 2;
          }
          LODWORD(v152) = v53;
          if ( (unsigned int)v4 % v53 )
          {
            v13 = -1073741820;
            v22 = Context;
            v29 = (int)P;
            goto LABEL_528;
          }
          v54 = (unsigned int)v4 / v53;
          v154 = (unsigned int)v4 / v53;
          v216 = 2097153LL;
          memset_0(v217, 0, 0x100uLL);
          v55 = KeQueryActiveGroupCount() - 1;
          v149 = v55;
          v56 = (int)P;
          while ( v54 )
          {
            if ( v56 == 14 )
            {
              v163 = *v10;
              epi16 = _mm_extract_epi16(v163, 4);
              v141 = epi16;
              v158 = v163.m128i_i64[0];
            }
            else
            {
              v58 = v10->m128i_u16[0];
              v141 = v58;
              if ( (unsigned __int16)v58 > v55 )
              {
                goto LABEL_210;
              }
              v158 = *((_QWORD *)&KeActiveProcessors + v58 + 1);
              epi16 = v141;
            }
            if ( epi16 > v55 || v217[epi16] || v158 != (v158 & *((_QWORD *)&KeActiveProcessors + epi16 + 1)) )
            {
LABEL_210:
              v13 = -1073741811;
              v138 = -1073741811;
              break;
            }
            KeAddGroupAffinityEx((unsigned __int16 *)&v216, v141, v158);
            v54 = --v154;
            v10 = (__m128i *)((char *)Src + (unsigned int)v152);
            Src = v10;
            v13 = v138;
            v55 = v149;
          }
          v29 = v56;
          v22 = Context;
          if ( v13 < 0 )
          {
            goto LABEL_528;
          }
          if ( *((_QWORD *)Context + 66) )
          {
LABEL_217:
            SeCaptureSubjectContextEx(
              Thread,
              Thread->ApcState.Process,
              (PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel);
            p_ImpersonationLevel = (PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel;
            if ( PreviousMode )
            {
              RequiredPrivileges.PrivilegeCount = 1;
              RequiredPrivileges.Control = 1;
              RequiredPrivileges.Privilege[0].Luid = SeDebugPrivilege;
              RequiredPrivileges.Privilege[0].Attributes = 0;
              v59 = SePrivilegeCheck(
                      &RequiredPrivileges,
                      (PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel,
                      1);
              LODWORD(SubjectContext.ClientToken) = (__int64)SubjectContext.ClientToken & 0xFFFFFFFE | v59 & 1;
            }
            else
            {
              LODWORD(SubjectContext.ClientToken) |= 1u;
            }
            ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 7), 1u);
            v13 = PspEnumJobsAndProcessesInJobHierarchy(
                    v22,
                    0LL,
                    0LL,
                    PspSetAffinityLimitCallback,
                    (unsigned __int64 *)&SubjectContext,
                    1);
            v138 = v13;
            if ( v13 >= 0 )
            {
              v60 = v22[66];
              if ( v60 )
              {
                v170 = *(_OWORD *)(v60 + 8);
                v171 = *(_OWORD *)(v60 + 24);
                p_ImpersonationLevel = (PSECURITY_SUBJECT_CONTEXT)&v170;
              }
              else
              {
                v22[66] = Pool2;
                v22[67] = v144;
                Pool2 = 0LL;
                p_ImpersonationLevel = 0LL;
              }
              v61 = (struct _SECURITY_SUBJECT_CONTEXT *)v22[66];
              *v61 = SubjectContext;
              v61[1].ClientToken = v156;
              v157[0] = (__int64)v22;
              HIDWORD(v157[1]) = *((_DWORD *)v22 + 64);
              LODWORD(v157[1]) = -17;
              v62 = v22 + 33;
              v63 = &v216;
              v64 = 2LL;
              do
              {
                *v62 = *(_OWORD *)v63;
                v62[1] = *((_OWORD *)v63 + 1);
                v62[2] = *((_OWORD *)v63 + 2);
                v62[3] = *((_OWORD *)v63 + 3);
                v62[4] = *((_OWORD *)v63 + 4);
                v62[5] = *((_OWORD *)v63 + 5);
                v62[6] = *((_OWORD *)v63 + 6);
                v62 += 8;
                *(v62 - 1) = *((_OWORD *)v63 + 7);
                v63 += 16;
                --v64;
              }
              while ( v64 );
              *(_QWORD *)v62 = *v63;
              if ( v56 == 14 && (unsigned int)KeIsEmptyAffinityEx((unsigned __int16 *)v22 + 132) )
              {
                *((_DWORD *)v22 + 64) &= ~0x10u;
                _InterlockedAnd((volatile signed __int32 *)v22 + 388, 0xFFFFFFFD);
              }
              else
              {
                *((_DWORD *)v22 + 64) |= 0x10u;
                _InterlockedOr((volatile signed __int32 *)v22 + 388, 2u);
              }
              v22 = Context;
              PspEnumJobsAndProcessesInJobHierarchy(
                Context,
                (__int64 (__fastcall *)(__int64, _QWORD *))PspSetJobLimitsJobPreCallback,
                0LL,
                (__int64 (__fastcall *)(__int64, __int64))PspSetJobLimitsProcessCallback,
                (unsigned __int64 *)v157,
                5);
              v13 = v138;
            }
            ExReleaseResourceLite((PERESOURCE)(v22 + 7));
            if ( p_ImpersonationLevel )
            {
              SeReleaseSubjectContext(p_ImpersonationLevel);
            }
            if ( !Pool2 )
            {
              goto LABEL_528;
            }
            ExFreePoolWithTag(Pool2, 'aJsP');
            v51 = v144;
            goto LABEL_235;
          }
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'aJsP');
          if ( Pool2 )
          {
            v144 = (PVOID)PsChargeSharedPoolQuota((__int64)KeGetCurrentThread()->ApcState.Process, 0x28uLL, 0LL);
            if ( !v144 )
            {
              v35 = Pool2;
              goto LABEL_132;
            }
            v22 = Context;
            goto LABEL_217;
          }
LABEL_129:
          v13 = -1073741670;
          goto LABEL_528;
        }
        if ( (_DWORD)P == 2 )
        {
LABEL_74:
          memmove(&v204, v10, v4);
          if ( (unsigned int)v4 < 0x98 )
          {
            memset_0((char *)&v204 + v4, 0, 152 - v4);
          }
          v29 = (int)P;
          JobLimitInformationValidFlags = PspGetJobLimitInformationValidFlags((int)P, v4);
          if ( (~JobLimitInformationValidFlags & v206) != 0 )
          {
            goto LABEL_77;
          }
          memset_0(v218, 0, 0x728uLL);
          memset(&SubjectContext, 0, sizeof(SubjectContext));
          v156 = 0LL;
          v223 = v206;
          P = 0LL;
          p_ImpersonationLevel = 0LL;
          v152 = 0LL;
          v224 = (v206 & 8) != 0 ? v209 : 0;
          if ( (v206 & 0x20) != 0 )
          {
            if ( v211 > 6 )
            {
              goto LABEL_77;
            }
            if ( v211 - 3 <= 1 )
            {
              v30 = SeCheckPrivilegedObject(
                      *(_QWORD *)&SeIncreaseBasePriorityPrivilege,
                      (unsigned __int64)v144,
                      2u,
                      PreviousMode) & 1;
              v14 = 4 * v30;
              if ( !v30 )
              {
                goto LABEL_83;
              }
            }
            v231 = v211;
          }
          else
          {
            v231 = 0;
          }
          if ( (v206 & 0x80u) == 0 )
          {
            v227 = 5;
          }
          else
          {
            v31 = v212;
            if ( v212 >= 0xA )
            {
              goto LABEL_77;
            }
            if ( v212 > 5 )
            {
              v32 = SeCheckPrivilegedObject(
                      *(_QWORD *)&SeIncreaseBasePriorityPrivilege,
                      (unsigned __int64)v144,
                      2u,
                      PreviousMode) & 1;
              v14 = 4 * v32;
              if ( !v32 )
              {
                goto LABEL_83;
              }
              v31 = v212;
            }
            v227 = v31;
          }
          if ( (v206 & 2) != 0 )
          {
            if ( !v204 )
            {
              goto LABEL_77;
            }
            v219 = v204;
          }
          else
          {
            v219 = 0LL;
          }
          if ( (v206 & 4) != 0 )
          {
            if ( !v205 )
            {
              goto LABEL_77;
            }
            v220 = v205;
          }
          if ( (v206 & 1) == 0 )
          {
            v221 = 0LL;
            v222 = 0LL;
            goto LABEL_112;
          }
          v33 = v207;
          if ( !v207 && !v208 || v207 == -1LL && v208 == -1LL || v207 > v208 || v207 < 0x14000 )
          {
            goto LABEL_77;
          }
          if ( v207 <= PspMinimumWorkingSet )
          {
LABEL_110:
            v221 = v33;
            v222 = v208;
LABEL_112:
            if ( (v206 & 0x100) != 0 )
            {
              if ( v213 < 0x1000 )
              {
                goto LABEL_77;
              }
              v228 = v213 >> 12;
            }
            else
            {
              v228 = 0LL;
            }
            if ( (v206 & 0x200) != 0 )
            {
              if ( v214 < 0x1000 )
              {
                goto LABEL_77;
              }
              v229 = v214 >> 12;
            }
            else
            {
              v229 = 0LL;
            }
            if ( (v206 & 0x200000) == 0 )
            {
              v230 = 0LL;
LABEL_124:
              v225 = 2097153LL;
              memset_0(v226, 0, 0x100uLL);
              *(_DWORD *)&v139[4] = v223;
              v22 = Context;
              if ( (v223 & 0x10) != 0 )
              {
                if ( (*((_DWORD *)Context + 388) & 2) != 0 || !v210 )
                {
                  v13 = -1073741811;
                  goto LABEL_528;
                }
                if ( !*((_QWORD *)Context + 66) )
                {
                  v34 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'aJsP');
                  P = v34;
                  if ( !v34 )
                  {
                    goto LABEL_129;
                  }
                  p_ImpersonationLevel = (PSECURITY_SUBJECT_CONTEXT)PsChargeSharedPoolQuota(
                                                                      (__int64)KeGetCurrentThread()->ApcState.Process,
                                                                      0x28uLL,
                                                                      0LL);
                  if ( !p_ImpersonationLevel )
                  {
                    v35 = v34;
LABEL_132:
                    ExFreePoolWithTag(v35, 'aJsP');
                    v13 = -1073741670;
                    goto LABEL_78;
                  }
                  v22 = Context;
                  *(_DWORD *)&v139[4] = v223;
                  v13 = v138;
                }
                SeCaptureSubjectContextEx(
                  Thread,
                  Thread->ApcState.Process,
                  (PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel);
                v152 = (PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel;
                if ( PreviousMode )
                {
                  RequiredPrivileges.PrivilegeCount = 1;
                  RequiredPrivileges.Control = 1;
                  RequiredPrivileges.Privilege[0].Luid = SeDebugPrivilege;
                  RequiredPrivileges.Privilege[0].Attributes = 0;
                  v36 = SePrivilegeCheck(
                          &RequiredPrivileges,
                          (PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel,
                          1);
                  LODWORD(SubjectContext.ClientToken) = (__int64)SubjectContext.ClientToken & 0xFFFFFFFE | v36 & 1;
                }
                else
                {
                  LODWORD(SubjectContext.ClientToken) |= 1u;
                }
                v14 |= 2u;
              }
              ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 7), 1u);
              v37 = *(_DWORD *)&v139[4];
              if ( (v139[4] & 4) == 0 )
              {
                if ( (v139[4] & 0x40) != 0 )
                {
                  v37 = v22[32] & 4 | *(_DWORD *)&v139[4];
                  v220 = v22[29];
                }
                else
                {
                  v220 = 0LL;
                }
              }
              v38 = v37 & 0xFFFFFFBF;
              v223 = v38;
              if ( (v14 & 2) != 0 )
              {
                if ( (v22[194] & 2) != 0 )
                {
LABEL_145:
                  v13 = -1073741811;
                  v138 = -1073741811;
LABEL_179:
                  if ( (v14 & 1) != 0 )
                  {
                    v47 = KeAbPreAcquire((__int64)&qword_140FC80F8, 0LL);
                    v48 = v47;
                    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140FC80F8, 0LL) )
                    {
                      ExfAcquirePushLockExclusiveEx(&qword_140FC80F8, (char *)v47, (__int64)&qword_140FC80F8);
                    }
                    if ( v48 )
                    {
                      *((_BYTE *)v48 + 10) = 1;
                    }
                    _InterlockedOr((volatile signed __int32 *)Context + 388, 0x100u);
                    v22 = Context;
                    v49 = (char *)Context + 40;
                    for ( i = (char *)*((_QWORD *)Context + 5); i != v49; i = *(char **)i )
                    {
                      if ( (*((_DWORD *)i - 90) & 1) == 0 )
                      {
                        PspAddProcessToWorkingSetChangeList((_KPROCESS *)(i - 856));
                      }
                    }
                    v13 = v138;
                  }
                  ExReleaseResourceLite((PERESOURCE)(v22 + 7));
                  if ( (v14 & 1) != 0 )
                  {
                    PspApplyWorkingSetLimits((__int64)v22);
                  }
                  if ( v152 )
                  {
                    SeReleaseSubjectContext(v152);
                  }
                  if ( !P )
                  {
                    goto LABEL_528;
                  }
                  ExFreePoolWithTag(P, 'aJsP');
                  v51 = p_ImpersonationLevel;
LABEL_235:
                  PsReturnSharedPoolQuota(v51, 0x28uLL, 0LL);
                  goto LABEL_528;
                }
                if ( (v22[32] & 0x10) != 0 )
                {
                  KeFirstGroupAffinityEx((__int64)&v163, (unsigned __int16 *)v22 + 132);
                  PrimaryGroupThread = v163.m128i_u16[4];
                }
                else
                {
                  PrimaryGroupThread = KeQueryPrimaryGroupThread((__int64)KeGetCurrentThread());
                  v163.m128i_i16[4] = PrimaryGroupThread;
                }
                if ( v210 != (*((_QWORD *)&KeActiveProcessors + PrimaryGroupThread + 1) & v210) )
                {
                  v13 = -1073741811;
                  v138 = -1073741811;
                  v22 = Context;
                  goto LABEL_179;
                }
                KeAddGroupAffinityEx((unsigned __int16 *)&v225, v163.m128i_u16[4], v210);
                v22 = Context;
                v13 = PspEnumJobsAndProcessesInJobHierarchy(
                        Context,
                        0LL,
                        0LL,
                        PspSetAffinityLimitCallback,
                        (unsigned __int64 *)&SubjectContext,
                        1);
                v138 = v13;
                if ( v13 < 0 )
                {
                  goto LABEL_179;
                }
                v40 = v22[66];
                if ( v40 )
                {
                  v170 = *(_OWORD *)(v40 + 8);
                  v171 = *(_OWORD *)(v40 + 24);
                  v152 = (PSECURITY_SUBJECT_CONTEXT)&v170;
                }
                else
                {
                  v22[66] = P;
                  v22[67] = p_ImpersonationLevel;
                  P = 0LL;
                  v152 = 0LL;
                }
                v41 = (struct _SECURITY_SUBJECT_CONTEXT *)v22[66];
                *v41 = SubjectContext;
                v41[1].ClientToken = v156;
              }
              else if ( (v38 & 0x4000) != 0 && (v22[194] & 2) == 0 )
              {
                goto LABEL_145;
              }
              if ( (v22[32] & 1) != 0 && (v223 & 1) == 0 )
              {
                _InterlockedOr(v134, 0);
                if ( (qword_140FC80F8 & 1) != 0 )
                {
                  ExfAcquireReleasePushLockExclusive(&qword_140FC80F8);
                }
                v13 = v138;
                v22 = Context;
              }
              v157[0] = (__int64)v22;
              v42 = v22 + 32;
              v144 = v22 + 32;
              HIDWORD(v157[1]) = *((_DWORD *)v22 + 64);
              v22[30] = v221;
              v22[31] = v222;
              *((_DWORD *)v22 + 65) = v224;
              v43 = 2LL;
              if ( (v14 & 2) != 0 )
              {
                v44 = v22 + 33;
                v45 = &v225;
                do
                {
                  *v44 = *(_OWORD *)v45;
                  v44[1] = *((_OWORD *)v45 + 1);
                  v44[2] = *((_OWORD *)v45 + 2);
                  v44[3] = *((_OWORD *)v45 + 3);
                  v44[4] = *((_OWORD *)v45 + 4);
                  v44[5] = *((_OWORD *)v45 + 5);
                  v44[6] = *((_OWORD *)v45 + 6);
                  v44 += 8;
                  *(v44 - 1) = *((_OWORD *)v45 + 7);
                  v45 += 16;
                  --v43;
                }
                while ( v43 );
                *(_QWORD *)v44 = *v45;
                v42 = v144;
              }
              *((_BYTE *)v22 + 1101) = v231;
              *((_DWORD *)v22 + 145) = v227;
              v22[28] = v219;
              v46 = v22 + 29;
              *(_QWORD *)&v139[4] = v22 + 29;
              v22[29] = v220;
              if ( v29 == 9 )
              {
                PspLockJobMemoryLimitsExclusive((__int64)v22, 0LL, 0LL);
                *(_DWORD *)v144 = v223 | *(_DWORD *)v144 & ~JobLimitInformationValidFlags;
                v22[86] = v228;
                v22[87] = v229;
                v22[88] = v230;
                if ( (_InterlockedExchangeAdd64(v22 + 158, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                {
                  ExfTryToWakePushLock(v22 + 158);
                }
                KeAbPostRelease((ULONG_PTR)(v22 + 158));
                v22 = Context;
                v13 = v138;
                v42 = v144;
                v46 = *(unsigned __int64 **)&v139[4];
              }
              else
              {
                *v42 = v223 | *v42 & ~JobLimitInformationValidFlags;
              }
              LODWORD(v157[1]) = ~(*v42 | HIDWORD(v157[1]));
              if ( (v206 & 4) != 0 )
              {
                PspEnumJobsAndProcessesInJobHierarchy(
                  v22,
                  0LL,
                  0LL,
                  (__int64 (__fastcall *)(__int64, __int64))PspSetJobTimeLimitCallback,
                  v46,
                  1);
                v22[23] = 0LL;
                v22[24] = 0LL;
                KeResetEvent((PRKEVENT)v22);
              }
              if ( (v22[32] & 6) != 0 )
              {
                _InterlockedAdd64(&PspJobTimeLimitsRequest, 1uLL);
                v22 = Context;
                v13 = v138;
              }
              if ( (v157[1] & 1) == 0 )
              {
                v14 |= 1u;
              }
              PspEnumJobsAndProcessesInJobHierarchy(
                v22,
                (__int64 (__fastcall *)(__int64, _QWORD *))PspSetJobLimitsJobPreCallback,
                (__int64 (__fastcall *)(char *, __int64))PspSetJobLimitsJobPostCallback,
                (__int64 (__fastcall *)(__int64, __int64))PspSetJobLimitsProcessCallback,
                (unsigned __int64 *)v157,
                5);
              goto LABEL_179;
            }
            if ( v215 >= 0x1000 )
            {
              v230 = v215 >> 12;
              goto LABEL_124;
            }
LABEL_77:
            v13 = -1073741811;
LABEL_78:
            v22 = Context;
            goto LABEL_528;
          }
          if ( SeSinglePrivilegeCheck(SeIncreaseBasePriorityPrivilege, PreviousMode) )
          {
            v33 = v207;
            goto LABEL_110;
          }
LABEL_83:
          v13 = -1073741727;
          goto LABEL_78;
        }
        if ( (_DWORD)P != 4 )
        {
          if ( (_DWORD)P == 5 )
          {
            v173 = *v10;
            v174 = v10[1];
            v175.m128i_i64[0] = v10[2].m128i_i64[0];
            v13 = (v173.m128i_i32[0] & 0xFFFFFFF0) != 0 ? -1073741811 : -1073741637;
LABEL_72:
            v22 = Context;
            goto LABEL_527;
          }
          if ( (_DWORD)P != 6 )
          {
            if ( (_DWORD)P == 7 )
            {
              MiniCompletionPacket = 0LL;
              *(__m128i *)BugCheckParameter1 = *v10;
              if ( BugCheckParameter1[1] )
              {
                v13 = ObpReferenceObjectByHandleWithTag(
                        BugCheckParameter1[1],
                        2,
                        (__int64)IoCompletionObjectType,
                        PreviousMode,
                        'bJsP',
                        Object,
                        0LL,
                        0LL);
                v22 = Context;
                if ( v13 >= 0 )
                {
                  if ( *((_QWORD *)Context + 154)
                    || (MiniCompletionPacket = IoAllocateMiniCompletionPacket(PspNotificationPacketCallback, Context)) != 0LL )
                  {
                    ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 7), 1u);
                    if ( v22[69] || (v22[32] & 0x2000) != 0 && (v22[194] & 1) != 0 )
                    {
                      ExReleaseResourceLite((PERESOURCE)(v22 + 7));
                      ObfDereferenceObjectWithTag(Object[0], 'bJsP');
                      v13 = -1073741811;
                    }
                    else
                    {
                      if ( !v22[154] )
                      {
                        v22[154] = MiniCompletionPacket;
                        MiniCompletionPacket = 0LL;
                      }
                      PspLockJobMemoryLimitsExclusive((__int64)v22, 0LL, 0LL);
                      v22[70] = BugCheckParameter1[0];
                      v22[69] = Object[0];
                      v22[71] = 0LL;
                      PspUnlockJobMemoryLimitsExclusive((__int64)v22, 0LL, 0LL, v25);
                      if ( (v22[138] & 0x40) != 0 )
                      {
                        PspEnumJobsAndProcessesInJobHierarchy(
                          v22,
                          0LL,
                          0LL,
                          (__int64 (__fastcall *)(__int64, __int64))PspAssociateCompletionPortCallback,
                          v22,
                          1);
                      }
                      ExReleaseResourceLite((PERESOURCE)(v22 + 7));
                    }
                  }
                  else
                  {
                    v13 = -1073741670;
                  }
                }
                if ( MiniCompletionPacket )
                {
                  MiniCompletionPacket->MiniPacketCallback = 0LL;
                  IopFreeMiniCompletionPacket((ULONG_PTR)MiniCompletionPacket);
                }
              }
              else
              {
                v22 = Context;
                ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
                PspLockJobMemoryLimitsExclusive((__int64)v22, 0LL, 0LL);
                v23 = (void *)v22[69];
                v22[69] = 0LL;
                PspUnlockJobMemoryLimitsExclusive((__int64)v22, 0LL, 0LL, v24);
                ExReleaseResourceLite((PERESOURCE)(v22 + 7));
                if ( v23 )
                {
                  ObfDereferenceObjectWithTag(v23, 'bJsP');
                }
              }
              goto LABEL_527;
            }
            if ( (_DWORD)P != 9 )
            {
              if ( (_DWORD)P != 11 )
              {
                if ( (_DWORD)P == 12 )
                {
                  goto LABEL_45;
                }
LABEL_481:
                v13 = -1073741821;
                goto LABEL_72;
              }
              goto LABEL_196;
            }
            goto LABEL_74;
          }
          v172 = v10->m128i_i32[0];
          v26 = v172;
          v22 = Context;
          if ( v172 <= 1 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
            *((_DWORD *)v22 + 137) = v26;
LABEL_69:
            v27 = (_ERESOURCE *)(v22 + 7);
LABEL_70:
            ExReleaseResourceLite(v27);
LABEL_527:
            v29 = (int)P;
LABEL_528:
            v133 = Thread;
            v8 = Thread->SpecialApcDisable++ == -1;
            if ( v8 && ($782CF2A81CAEA01CE164638178FA3227 *)v133->ApcState.ApcListHead[0].Flink != &v133->152 )
            {
              KiCheckForKernelApcDelivery();
            }
            if ( v13 )
            {
              if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
              {
                EtwTraceJobSetQuery((__int64)v22, v29, 0LL, 0LL, v13, 0x727u);
              }
            }
            ObfDereferenceObjectWithTag(v22, 'yQsP');
            return v13;
          }
LABEL_500:
          v13 = -1073741811;
          goto LABEL_527;
        }
        v169 = v10->m128i_i32[0];
        v22 = Context;
        Silo = PspSetUILimitJobObject((__int64)Context, (__int64)Thread, v169, 0);
LABEL_526:
        v13 = Silo;
        goto LABEL_527;
      }
      if ( (_DWORD)P != 15 )
      {
        if ( (_DWORD)P != 16 )
        {
          if ( (_DWORD)P != 18 )
          {
            if ( (_DWORD)P != 21 )
            {
              if ( (_DWORD)P == 22 )
              {
                v139[0] = v10->m128i_i8[0];
                v22 = Context;
                ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
                if ( (v22[194] & 0x20) == 0 )
                {
                  goto LABEL_244;
                }
                v68 = v22[155];
                v69 = *(_DWORD *)(v68 + 40);
                if ( (v69 & 0x40) != 0 )
                {
                  goto LABEL_244;
                }
                if ( (v69 & 0x21) != 0 )
                {
                  v13 = -1073741637;
                  goto LABEL_69;
                }
                if ( ((v69 >> 3) & 1) == (v139[0] != 0) )
                {
                  goto LABEL_244;
                }
                v70 = (v139[0] != 0 ? 8 : 0) | v69 & 0xFFFFFFF7;
                *(_DWORD *)(v68 + 40) = v70;
                LOBYTE(v70) = v139[0];
                KeSetSchedulingGroupRankBias(v22[155] + 128LL, v70);
                PspEnumJobsAndProcessesInJobHierarchy(
                  v22,
                  0LL,
                  0LL,
                  (__int64 (__fastcall *)(__int64, __int64))PspSetProcessCacheIsolationCallback,
                  (unsigned __int64 *)v139,
                  1);
                goto LABEL_248;
              }
              if ( (_DWORD)P != 23 )
              {
                if ( (_DWORD)P != 24 )
                {
                  goto LABEL_481;
                }
                v65 = v10->m128i_i64[0];
                v178 = v10->m128i_i64[0];
                v22 = Context;
                ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
                if ( (v22[194] & 0x20) == 0 )
                {
LABEL_244:
                  v13 = -1073741811;
                  goto LABEL_69;
                }
                v66 = v22[155];
                v67 = *(_DWORD *)(v66 + 40);
                if ( (v67 & 0x10) == 0 )
                {
                  *(_DWORD *)(v66 + 40) = v67 | 0x10;
                  KeInitializeDpc((PRKDPC)(v66 + 48), (PKDEFERRED_ROUTINE)PspJobCycleTimeNotificationDpcRoutine, v22);
                }
                KeSetSchedulingGroupCycleNotification(v66 + 128, v66 + 48, v65);
LABEL_248:
                v13 = 0;
                goto LABEL_69;
              }
              if ( v10->m128i_i8[0] != 1 )
              {
                v13 = -1073741811;
                v138 = -1073741811;
                v22 = Context;
                v29 = (int)P;
                goto LABEL_528;
              }
              v22 = Context;
              PspEnumJobsAndProcessesInJobHierarchy(
                Context,
                0LL,
                (__int64 (__fastcall *)(char *, __int64))PspEnableTimerVirtualization,
                (__int64 (__fastcall *)(__int64, __int64))PspEnableProcessTimerVirtualization,
                0LL,
                0);
LABEL_321:
              v13 = 0;
              goto LABEL_527;
            }
            v147 = v10->m128i_i8[0];
            v22 = Context;
            v71 = PspSetBackgroundJobTree((char *)Context, v147);
LABEL_259:
            v13 = v71;
            v29 = (int)P;
            if ( v71 >= 0 )
            {
              v13 = 0;
            }
            goto LABEL_528;
          }
          v196 = *v10;
          if ( !v196.m128i_i32[0] || (v196.m128i_i32[0] & 0xFFFFFFF0) != 0 )
          {
            goto LABEL_358;
          }
          if ( (v196.m128i_i8[0] & 1) != 0 || (v196.m128i_i8[0] & 8) == 0 )
          {
            v22 = Context;
            v13 = PspFreezeJobTree((__int64)Context, (__int64)&v196);
            if ( v13 >= 0 )
            {
              v10->m128i_i32[0] = v196.m128i_i32[0];
              v29 = (int)P;
              goto LABEL_528;
            }
            goto LABEL_527;
          }
          goto LABEL_495;
        }
        v168 = v10->m128i_i32[0];
        v72 = v168;
        v22 = Context;
        if ( (v168 & 0xFFFFC001) != 0 )
        {
          goto LABEL_500;
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
        PspLockJobMemoryLimitsExclusive((__int64)v22, 0LL, 0LL);
        *((_DWORD *)v22 + 276) = v72;
        PspUnlockJobMemoryLimitsExclusive((__int64)v22, 0LL, 0LL, v73);
LABEL_320:
        ExReleaseResourceLite((PERESOURCE)(v22 + 7));
        goto LABEL_321;
      }
      memmove(&v161, v10, v4);
      v74 = v161;
      if ( (v161 & 0xFFFFFFC0) != 0 )
      {
        goto LABEL_495;
      }
      *(_DWORD *)&v139[4] = 0;
      v75 = HIDWORD(v161);
      v142.Value = HIDWORD(v161);
      if ( (v161 & 1) == 0 )
      {
LABEL_284:
        v22 = Context;
        PspLockJobChain((__int64)Context, (__int64)Thread, 0);
        v77 = *((_DWORD *)v22 + 388);
        if ( (v74 & 1) != 0 )
        {
          if ( (v77 & 0x20) == 0 )
          {
            RateControl = PspAllocateRateControl(2);
            v79 = (__int64)RateControl;
            if ( !RateControl )
            {
              v13 = -1073741670;
              goto LABEL_318;
            }
            v22[155] = RateControl;
LABEL_292:
            *(_DWORD *)(v22[155] + 40LL) = 0;
            *(_DWORD *)(v22[155] + 44LL) = v75;
            if ( (v74 & 1) != 0 )
            {
              if ( (v74 & 4) != 0 )
              {
                *(_DWORD *)(v22[155] + 40LL) |= 1u;
                v142.MaxRate = v75;
              }
              if ( (v74 & 2) != 0 )
              {
                *(_DWORD *)(v22[155] + 40LL) |= 4u;
                v142.AllFlags = *(_DWORD *)&v139[4] & 0xFFFFFFFE;
              }
              else
              {
                v142.AllFlags = *(_DWORD *)&v139[4] | 1;
                if ( (v74 & 0x14) == 0 )
                {
                  v142.MaxRate = 10000;
                }
              }
              if ( (v74 & 8) != 0 )
              {
                *(_DWORD *)(v22[155] + 40LL) |= 2u;
              }
              if ( (v74 & 0x10) != 0 )
              {
                *(_DWORD *)(v22[155] + 40LL) |= 0x20u;
              }
              if ( (v74 & 0x20) != 0 )
              {
                *(_DWORD *)(v22[155] + 40LL) |= 0x80u;
              }
              v80 = (_KSCHEDULING_GROUP_POLICY *)v22[155];
              if ( v80 == (_KSCHEDULING_GROUP_POLICY *)v79 )
              {
                v80[16] = v142;
                v13 = PspAddSchedulingGroupToJobChain(v22[163], (__int64)v22);
                v138 = v13;
                if ( v13 < 0 )
                {
                  v81 = (PVOID *)v22[155];
                  if ( v81 )
                  {
                    PspFreeRateControl(v81, 2);
                    v22[155] = 0LL;
                  }
                  goto LABEL_318;
                }
                _InterlockedOr((volatile signed __int32 *)v22 + 388, 0x20u);
                v22 = Context;
              }
              else
              {
                BugCheckParameter1[0] = (ULONG_PTR)&v80[16];
                if ( (v80[5].Value & 4) != 0 )
                {
                  KeSetSchedulingGroupWeights(1u, (unsigned __int64 **)BugCheckParameter1, (__int64)&v142);
                }
                else
                {
                  KeSetSchedulingGroupCpuRates(v79, (struct _KSCHEDULING_GROUP **)BugCheckParameter1, &v142);
                }
              }
              v159 = *(_QWORD *)(v22[155] + 40LL);
            }
            else
            {
              v142.AllFlags = *(_DWORD *)&v139[4] | 3;
              v142.Value = 655370000;
              *(_DWORD *)(v22[155] + 40LL) |= 0x40u;
              Value = v142.Value;
              *(_DWORD *)(v22[155] + 44LL) = v142.Value;
              BugCheckParameter1[0] = v22[155] + 128LL;
              v139[1] = (*(_DWORD *)(BugCheckParameter1[0] + 4) & 4) != 0;
              v22[157] += KeQuerySchedulingGroupReadyTime(BugCheckParameter1[0]);
              KeSetSchedulingGroupCpuRates(v83, (struct _KSCHEDULING_GROUP **)BugCheckParameter1, &v142);
              HIDWORD(v159) = Value;
              if ( v139[1] )
              {
                v139[1] = 0;
                PspEnumJobsAndProcessesInJobHierarchy(
                  v22,
                  0LL,
                  0LL,
                  (__int64 (__fastcall *)(__int64, __int64))PspSetProcessCacheIsolationCallback,
                  (unsigned __int64 *)&v139[1],
                  1);
              }
            }
            v13 = 0;
            if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
            {
              EtwTraceJobSetQuery((__int64)v22, 15, (__int64)&v159, 0LL, 0, 0x725u);
            }
LABEL_318:
            PspUnlockJobChain((__int64)v22, (__int64)Thread);
            goto LABEL_527;
          }
        }
        else if ( (v77 & 0x20) == 0 )
        {
          v13 = -1073741811;
          goto LABEL_318;
        }
        v79 = 0LL;
        goto LABEL_292;
      }
      if ( (v161 & 2) != 0 )
      {
        if ( (v161 & 0x10) != 0 )
        {
          goto LABEL_495;
        }
        v76 = (unsigned int)(HIDWORD(v161) - 1) <= 8;
      }
      else
      {
        if ( (v161 & 0x10) == 0 )
        {
          if ( (unsigned int)(HIDWORD(v161) - 1) > 0x270F )
          {
            goto LABEL_495;
          }
LABEL_282:
          if ( (v161 & 0x20) != 0 )
          {
            *(_DWORD *)&v139[4] = 8;
          }
          goto LABEL_284;
        }
        if ( (v161 & 4) != 0 || !WORD2(v161) || WORD2(v161) > HIWORD(v161) )
        {
          goto LABEL_495;
        }
        v76 = HIWORD(v161) <= 0x2710u;
      }
      if ( !v76 )
      {
        goto LABEL_495;
      }
      goto LABEL_282;
    }
    if ( (_DWORD)P == 42 )
    {
      v120 = 0;
      v173 = *v10;
      v174 = v10[1];
      v175 = v10[2];
      v176 = v10[3];
      v177 = v10[4].m128i_i64[0];
      v22 = Context;
      if ( (v173.m128i_i32[0] & 0xFFFFFFFC) != 0 || (v173.m128i_i8[0] & 3) == 0 )
      {
        v13 = -1073741811;
      }
      else
      {
        v121 = v173.m128i_i8[0] & 1;
        v120 = 8;
        PspLockRootJobExclusive((__int64)Context, (__int64)Thread, BugCheckParameter1);
        for ( j = 0; !j; j = 1 )
        {
          if ( v22 == (_QWORD *)BugCheckParameter1[0] )
          {
            goto LABEL_465;
          }
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 7), 1u);
LABEL_465:
        LOBYTE(v122) = v121;
        v13 = PspSetJobIoAttribution(v22, v122, 1, 1u);
        if ( v13 >= 0 )
        {
          for ( k = 0; !k; k = 1 )
          {
            if ( v22 == (_QWORD *)BugCheckParameter1[0] )
            {
              goto LABEL_471;
            }
          }
          ExReleaseResourceLite((PERESOURCE)(v22 + 7));
LABEL_471:
          PspUnlockJob(BugCheckParameter1[0], (__int64)Thread);
          v120 = 0;
        }
      }
      v29 = (int)P;
      if ( v120 == 8 )
      {
        PspUnlockJobConditionally((__int64)v22, (__int64)BugCheckParameter1);
        PspUnlockJob(BugCheckParameter1[0], (__int64)Thread);
        goto LABEL_528;
      }
      goto LABEL_527;
    }
    if ( (int)P > 42 )
    {
      if ( (_DWORD)P == 43 )
      {
        v180 = v10->m128i_i64[0];
        v22 = Context;
        Silo = PspSetJobMemoryPartition((_EJOB *)Context, PreviousMode, v180);
        goto LABEL_526;
      }
      if ( (_DWORD)P == 44 )
      {
        v22 = Context;
        ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
        if ( *((int *)v22 + 388) < 0 )
        {
          v13 = -1073741791;
          goto LABEL_69;
        }
        *((__m128i *)v22 + 93) = *v10;
        _InterlockedOr((volatile signed __int32 *)v22 + 388, 0x80000000);
        v22 = Context;
        goto LABEL_320;
      }
      if ( (_DWORD)P != 45 )
      {
        switch ( (_DWORD)P )
        {
          case '.':
            v164 = v10->m128i_i64[0];
            v22 = Context;
            v71 = PspSetEnergyTrackingStateJobTree((char *)Context, (__int64)&v164);
            goto LABEL_259;
          case '/':
            v148 = v10->m128i_i8[0];
            if ( v148 == 1 )
            {
              v127 = SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode);
              v22 = Context;
              if ( !v127 )
              {
                v13 = -1073741727;
                goto LABEL_527;
              }
              if ( (*((_DWORD *)Context + 388) & 0x40000000) != 0 )
              {
                v13 = PspSetJobSiloThreadImpersonationPolicy((__int64)Context, 2) == 0 ? 0xC0000022 : 0;
                goto LABEL_527;
              }
              goto LABEL_500;
            }
            break;
          case '0':
            Object[0] = (PVOID)v10->m128i_i64[0];
            if ( ((__int64)Object[0] & 0xFFFFFFFE) == 0 )
            {
              v126 = (unsigned __int64)Object[0] >> 32;
              v22 = Context;
              if ( HIDWORD(Object[0]) >= 5 )
              {
                goto LABEL_500;
              }
              if ( ((__int64)Object[0] & 1) == 0 )
              {
                LODWORD(v126) = 5;
              }
              PspSetIoPriorityLimitJobTree((char *)Context, v126);
              goto LABEL_321;
            }
            break;
          case '1':
            Object[0] = (PVOID)v10->m128i_i64[0];
            if ( ((__int64)Object[0] & 0xFFFFFFFE) == 0 )
            {
              v125 = (unsigned __int64)Object[0] >> 32;
              if ( HIDWORD(Object[0]) < 8 )
              {
                v22 = Context;
                if ( ((__int64)Object[0] & 1) != 0 )
                {
                  if ( !HIDWORD(Object[0]) )
                  {
                    goto LABEL_500;
                  }
                }
                else
                {
                  LODWORD(v125) = 8;
                }
                PspSetPagePriorityLimitJobTree((char *)Context, v125);
                goto LABEL_321;
              }
            }
            break;
          default:
            goto LABEL_481;
        }
LABEL_495:
        v13 = -1073741811;
        goto LABEL_496;
      }
      v22 = Context;
      if ( (*((_DWORD *)Context + 388) & 0x40000000) == 0 )
      {
        goto LABEL_347;
      }
      v162 = 0LL;
      *(__m128i *)Object = *v10;
      v128 = _mm_srli_si128(*(__m128i *)Object, 8).m128i_u64[0];
      v129 = (PVOID)v128;
      if ( !v128
        || (v130 = (unsigned __int16)Object[0], (unsigned __int16)(LOWORD(Object[0]) - 1) > 0x206u)
        || ((__int64)Object[0] & 1) != 0 )
      {
        v13 = -1073741811;
        v138 = -1073741811;
        v29 = (int)P;
        goto LABEL_528;
      }
      if ( PreviousMode == 1 )
      {
        if ( (v128 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        if ( v128 + LOWORD(Object[0]) > 0x7FFFFFFF0000LL || v128 + LOWORD(Object[0]) < v128 )
        {
          v22 = Context;
          v129 = Object[1];
          v130 = (unsigned __int16)Object[0];
        }
      }
      v131 = ExAllocatePool2(POOL_FLAG_PAGED, v130, 'rSsP');
      v132 = v131;
      v162 = v131;
      if ( !v131 )
      {
        v13 = -1073741670;
        v138 = -1073741670;
        v29 = (int)P;
        goto LABEL_528;
      }
      memmove(v131, v129, v130);
      if ( wcsnlen((const wchar_t *)v132, (unsigned __int64)v130 >> 1) == (unsigned __int64)v130 >> 1 )
      {
        Object[1] = v132;
        v13 = PspAssignSiloSystemRootPath((PESILO)v22, (unsigned __int16 *)Object);
      }
      else
      {
        v13 = -1073741811;
      }
      v29 = (int)P;
      if ( !v132 )
      {
        goto LABEL_528;
      }
      v117 = 1918071632;
      v118 = v132;
LABEL_454:
      ExFreePoolWithTag(v118, v117);
      goto LABEL_528;
    }
    if ( (_DWORD)P == 27 )
    {
      v22 = Context;
      PspLockJobMemoryLimitsExclusive((__int64)Context, 0LL, 0LL);
      v22[90] = 0LL;
      v22[89] = 0LL;
      PspUnlockJobMemoryLimitsExclusive((__int64)v22, 0LL, 0LL, v119);
      v13 = 0;
      goto LABEL_527;
    }
    if ( (_DWORD)P != 31 )
    {
      switch ( (_DWORD)P )
      {
        case ' ':
          v22 = Context;
          Silo = PspSetNetRateControl(v10, (unsigned int)v4, (__int64)Context);
          goto LABEL_526;
        case '!':
LABEL_45:
          if ( (_DWORD)v4 == 48 )
          {
            memmove(&v201, v10, v4);
            v16 = DWORD2(v203);
            v19 = *((_QWORD *)&v201 + 1);
            v20 = v201;
            v188 = v201;
            v17 = *((_QWORD *)&v202 + 1);
            v18 = v202;
            *(_OWORD *)v189 = v202;
            *(_DWORD *)&v189[16] = v203;
            *(_QWORD *)&v189[20] = *(_QWORD *)((char *)&v203 + 4);
            v15 = 459268;
            JobLimitInformationValidFlags = 459268;
          }
          else
          {
            if ( (_DWORD)v4 == 56 )
            {
              memmove(&v197, v10, v4);
              v16 = v200;
              *(_DWORD *)&v189[24] = v200;
              v19 = *((_QWORD *)&v197 + 1);
              v20 = v197;
              v188 = v197;
              v90 = *((_QWORD *)&v198 + 1);
              v91 = v198;
              v191 = v91 >> 64;
              v18 = v91;
              *(_QWORD *)v189 = v198;
              v17 = v199;
              *(_OWORD *)&v189[8] = v199;
              v15 = 2589188;
              JobLimitInformationValidFlags = 2589188;
              goto LABEL_355;
            }
            memmove(&v188, v10, v4);
            v15 = 2064900;
            JobLimitInformationValidFlags = 2064900;
            v16 = *(_DWORD *)&v189[24];
            v17 = *(_QWORD *)&v189[8];
            v18 = *(_QWORD *)v189;
            v19 = *((_QWORD *)&v188 + 1);
            v20 = v188;
          }
          v90 = v191;
LABEL_355:
          if ( (~v15 & v16) != 0 )
          {
LABEL_358:
            v13 = -1073741811;
            goto LABEL_72;
          }
          if ( (v16 & 0x8000) != 0 )
          {
            if ( v90 < 0x1000 )
            {
              goto LABEL_358;
            }
          }
          else
          {
            v90 = 0LL;
            v191 = 0LL;
          }
          if ( (v16 & 0x200) != 0 )
          {
            if ( v17 < 0x1000 || v17 < v90 )
            {
              goto LABEL_358;
            }
          }
          else
          {
            *(_QWORD *)&v189[8] = 0LL;
          }
          if ( (v16 & 4) != 0 )
          {
            if ( !v18 )
            {
              goto LABEL_358;
            }
          }
          else
          {
            *(_QWORD *)v189 = 0LL;
          }
          if ( (v16 & 0x10000) != 0 )
          {
            if ( !v20 )
            {
              goto LABEL_358;
            }
          }
          else
          {
            *(_QWORD *)&v188 = 0LL;
          }
          if ( (v16 & 0x20000) != 0 )
          {
            if ( !v19 )
            {
              goto LABEL_358;
            }
          }
          else
          {
            *((_QWORD *)&v188 + 1) = 0LL;
          }
          for ( m = 0; m < 3; m = v96 + 1 )
          {
            PspNotificationLimitRateControlToleranceField((__int64)&v188, m);
            PspNotificationLimitRateControlToleranceIntervalField((__int64)&v188, v93);
            v95 = PspRateControlLimitFlag(v94);
            if ( (v95 & v99) != 0 )
            {
              if ( !*v97 || *v97 > 3 || !*v98 || *v98 > 3 )
              {
                goto LABEL_495;
              }
            }
            else
            {
              *v97 = 0;
              *v98 = 0;
            }
          }
          v22 = Context;
          v160 = (char *)Context + 1216;
          if ( *((_QWORD *)Context + 152) )
          {
            v100 = 0LL;
            v101 = 0LL;
          }
          else
          {
            v100 = ExAllocatePool2(POOL_FLAG_PAGED, 0x88uLL, 'bJsP');
            if ( !v100 )
            {
              v13 = -1073741670;
              goto LABEL_527;
            }
            v101 = (void *)PsChargeSharedPoolQuota((__int64)KeGetCurrentThread()->ApcState.Process, 0x88uLL, 0LL);
            if ( !v101 )
            {
              ExFreePoolWithTag(v100, 'bJsP');
              v13 = -1073741670;
LABEL_496:
              v22 = Context;
              goto LABEL_527;
            }
            memset_0(v100, 0, 0x88uLL);
            v22 = Context;
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 7), 1u);
          if ( *v160 )
          {
            if ( v100 )
            {
              ExFreePoolWithTag(v100, 'bJsP');
              PsReturnSharedPoolQuota(v101, 0x88uLL, 0LL);
            }
          }
          else
          {
            *v160 = v100;
            v22[153] = v101;
          }
          v102 = (int *)v22[152];
          v103 = *v102;
          *(_OWORD *)(v102 + 2) = v188;
          *((_QWORD *)v102 + 3) = *(_QWORD *)v189;
          v104 = 0;
          v105 = v102 + 15;
          do
          {
            if ( v104 )
            {
              if ( v104 == 1 )
              {
                v106 = v190;
              }
              else
              {
                v106 = *(_DWORD *)&v189[16];
              }
            }
            else
            {
              v106 = v193;
            }
            if ( v104 )
            {
              if ( v104 == 1 )
              {
                v107 = &v192;
              }
              else
              {
                v107 = &v189[20];
              }
            }
            else
            {
              v107 = &v194;
            }
            *(v105 - 3) = v106;
            *v105 = *(_DWORD *)v107;
            ++v104;
            ++v105;
          }
          while ( v104 < 3 );
          PspLockJobMemoryLimitsExclusive((__int64)v22, 0LL, 0LL);
          *((_QWORD *)v102 + 4) = v191 >> 12;
          *((_QWORD *)v102 + 5) = *(_QWORD *)&v189[8] >> 12;
          *(_DWORD *)v22[152] = *(_DWORD *)&v189[24];
          if ( (_InterlockedExchangeAdd64(v22 + 158, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock(v22 + 158);
          }
          KeAbPostRelease((ULONG_PTR)(v22 + 158));
          v108 = (char *)Context;
          if ( (**((_DWORD **)Context + 152) & 0xFFFF7DFF) != 0 )
          {
            _InterlockedAdd64(&PspJobTimeLimitsRequest, 1uLL);
            v108 = (char *)Context;
          }
          if ( v103 )
          {
            v109 = (unsigned __int64 *)*((_QWORD *)v108 + 152);
            if ( *(_DWORD *)v109 )
            {
LABEL_419:
              v29 = (int)P;
              if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
              {
                EtwTraceJobSetQuery((__int64)v108, (int)P, (__int64)&v188, 0LL, 0, 0x725u);
              }
              ExReleaseResourceLite((PERESOURCE)(v108 + 56));
              PspLockJobMemoryLimitsShared((__int64)v108, 0LL);
              JobMemoryUsageNotificationViolations = PspGetJobMemoryUsageNotificationViolations(
                                                       (__int64)Context,
                                                       *((_QWORD *)Context + 151),
                                                       *((_QWORD *)Context + 151) + *((_QWORD *)v108 + 196),
                                                       33280);
              v112 = v111 + 1264;
              if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v111 + 1264), 0LL, 17LL) != 17 )
              {
                ExfReleasePushLockShared((signed __int64 *)(v111 + 1264));
              }
              KeAbPostRelease(v112);
              if ( JobMemoryUsageNotificationViolations )
              {
                PspScheduleEnforcementWorker(*((_QWORD *)Context + 164));
              }
              v13 = 0;
              goto LABEL_78;
            }
          }
          else
          {
            v109 = (unsigned __int64 *)*((_QWORD *)v108 + 152);
            if ( !*(_DWORD *)v109 )
            {
              goto LABEL_419;
            }
          }
          PspEnumJobsAndProcessesInJobHierarchy(
            v108,
            (__int64 (__fastcall *)(__int64, _QWORD *))PspSetJobNotificationCountCallback,
            0LL,
            0LL,
            v109,
            5);
          goto LABEL_419;
        case '#':
          v22 = Context;
          Silo = PspCreateSilo((__int64)Context);
          goto LABEL_526;
        case '%':
          v89 = SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode);
          v22 = Context;
          if ( v89 )
          {
            if ( (*((_DWORD *)Context + 388) & 0x40000000) != 0 )
            {
              if ( PspSetJobSiloThreadImpersonationPolicy((__int64)Context, 4) )
              {
                v165 = v10->m128i_i32[0];
                Silo = ObCreateSiloRootDirectory((PESILO)v22, v165);
                goto LABEL_526;
              }
              goto LABEL_349;
            }
LABEL_347:
            v13 = -1073740535;
            goto LABEL_527;
          }
          break;
        case '(':
          v87 = PreviousMode;
          v88 = SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode);
          v22 = Context;
          if ( v88 )
          {
            if ( (*((_DWORD *)Context + 388) & 0x40000000) != 0 )
            {
              if ( PspSetJobSiloThreadImpersonationPolicy((__int64)Context, 4) )
              {
                v179 = v10->m128i_i64[0];
                v166 = v10->m128i_u32[2];
                Silo = PspConvertSiloToServerSilo((PEJOB)v22, v87, v179, v166);
                goto LABEL_526;
              }
LABEL_349:
              v13 = -1073741811;
              goto LABEL_527;
            }
            goto LABEL_347;
          }
          break;
        case ')':
          v167 = v10->m128i_i32[0];
          v22 = Context;
          if ( PspJobIsAppSilo((__int64)Context) && v84 == 2 )
          {
            v85 = (_ERESOURCE *)(v22 + 7);
            ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 7), 1u);
            if ( *((_DWORD *)v22 + 364) )
            {
              v13 = -1073740529;
            }
            else
            {
              v86 = _interlockedbittestandset((volatile signed __int32 *)v22 + 388, 0x1Du);
              v22 = Context;
              if ( v86 )
              {
                v13 = 255;
              }
              else
              {
                PspHardDereferenceSiloWorker((__int64)Context);
                v13 = 0;
              }
            }
            v27 = v85;
            goto LABEL_70;
          }
          goto LABEL_349;
        default:
          goto LABEL_481;
      }
      v13 = -1073741727;
      goto LABEL_527;
    }
    v113 = 0LL;
    Object[1] = 0LL;
    memmove(v181, v10, v4);
    if ( v183 )
    {
      v114 = v185;
      if ( !v185 )
      {
        goto LABEL_441;
      }
      if ( ((unsigned __int8)v183 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)v183 + v185 > 0x7FFFFFFF0000LL || (char *)v183 + v185 < v183 )
      {
        v114 = v185;
        v113 = Object[1];
      }
      if ( !v114 || (v114 & 1) != 0 )
      {
LABEL_441:
        v13 = -1073741811;
        v138 = -1073741811;
        v22 = Context;
        v29 = (int)P;
        goto LABEL_452;
      }
      v115 = 32;
      if ( PreviousMode == 1 )
      {
        v115 = 257;
      }
      v116 = ExAllocatePool2((POOL_FLAGS)v115, v114 + 2LL, 'bJsP');
      v113 = v116;
      Object[1] = v116;
      if ( !v116 )
      {
        v13 = -1073741801;
        v138 = -1073741801;
        v22 = Context;
        v29 = (int)P;
LABEL_452:
        if ( !v113 )
        {
          goto LABEL_527;
        }
        v117 = 0;
        v118 = v113;
        goto LABEL_454;
      }
      memmove(v116, v183, v185);
      *((_WORD *)v113 + ((unsigned __int64)v185 >> 1)) = 0;
      v183 = v113;
    }
    if ( (v184 & 0xFFFFFFF0) != 0 )
    {
      v13 = -1073741811;
    }
    else
    {
      if ( !v186 && !v182 && !v187 || PspIsContextAdmin() )
      {
        v22 = Context;
        v13 = PspSetJobIoRateControl(Context, (__int64)v181);
        goto LABEL_445;
      }
      v13 = -1073741790;
    }
    v22 = Context;
LABEL_445:
    v29 = (int)P;
    goto LABEL_452;
  }
  return result;
}
