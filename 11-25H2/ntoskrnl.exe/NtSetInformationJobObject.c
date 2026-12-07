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
  __int64 v13; // rdx
  int v14; // esi
  char v15; // bl
  int v16; // eax
  int v17; // r8d
  unsigned __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // r11
  __int64 v21; // r10
  PIO_MINI_COMPLETION_PACKET_USER MiniCompletionPacket; // rdi
  _QWORD *v23; // r14
  void *v24; // rdi
  __int64 v25; // r9
  __int64 v26; // r9
  unsigned int v27; // ebx
  _ERESOURCE *v28; // rcx
  int Silo; // eax
  int v30; // r13d
  char v31; // al
  unsigned int v32; // eax
  char v33; // al
  unsigned __int64 v34; // rcx
  PVOID v35; // rsi
  void *v36; // rcx
  BOOLEAN v37; // al
  int v38; // edx
  unsigned int v39; // edx
  unsigned __int16 PrimaryGroupThread; // ax
  __int64 v41; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v42; // rax
  _DWORD *v43; // rcx
  __int64 v44; // rax
  _OWORD *v45; // rcx
  __int64 *v46; // rdx
  unsigned __int64 *v47; // rdx
  __int64 *v48; // rax
  __int64 *v49; // rdi
  char *v50; // rsi
  char *i; // rdi
  void *v52; // rcx
  PVOID Pool2; // rdi
  unsigned int v54; // r8d
  unsigned int v55; // r14d
  unsigned __int16 v56; // cx
  int v57; // ebx
  unsigned __int16 epi16; // ax
  __int64 v59; // rax
  BOOLEAN v60; // al
  __int64 v61; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v62; // rax
  _OWORD *v63; // rdx
  __int64 *v64; // rax
  __int64 v65; // r8
  __int64 v66; // rsi
  __int64 v67; // rdi
  int v68; // eax
  __int64 v69; // r9
  unsigned int v70; // edx
  unsigned int v71; // edx
  int v72; // eax
  __int32 v73; // edi
  __int64 v74; // r9
  char v75; // bl
  int v76; // esi
  bool v77; // cc
  int v78; // eax
  _QWORD *RateControl; // rax
  __int64 v80; // rcx
  _KSCHEDULING_GROUP_POLICY *v81; // rax
  PVOID *v82; // rcx
  unsigned int Value; // ebx
  __int64 v84; // rcx
  int v85; // r8d
  _ERESOURCE *v86; // rbx
  signed __int8 v87; // cf
  KPROCESSOR_MODE v88; // bl
  BOOLEAN v89; // al
  BOOLEAN v90; // al
  unsigned __int64 v91; // rcx
  unsigned __int128 v92; // kr00_16
  int m; // edx
  __int64 v94; // rax
  int v95; // edx
  __int64 v96; // r8
  int v97; // edx
  int v98; // eax
  int v99; // edx
  int *v100; // r9
  int *v101; // r10
  int v102; // r8d
  PVOID v103; // rbx
  void *v104; // r13
  int *v105; // rbx
  int v106; // esi
  int v107; // ecx
  _DWORD *v108; // r8
  int v109; // r9d
  char *v110; // rax
  char *v111; // rbx
  unsigned __int64 *v112; // rax
  int JobMemoryUsageNotificationViolations; // edi
  __int64 v114; // r11
  ULONG_PTR v115; // rbx
  PVOID v116; // rbx
  unsigned __int16 v117; // cx
  unsigned int v118; // eax
  PVOID v119; // rax
  ULONG v120; // edx
  void *v121; // rcx
  __int64 v122; // r9
  char v123; // bl
  char v124; // di
  __int64 v125; // rdx
  int j; // ecx
  int k; // ecx
  unsigned __int64 v128; // rdx
  unsigned __int64 v129; // rdx
  BOOLEAN v130; // al
  unsigned __int64 v131; // xmm0_8
  PVOID v132; // rbx
  unsigned __int16 v133; // si
  PVOID v134; // rax
  void *v135; // rdi
  PETHREAD v136; // rcx
  signed __int32 v137[8]; // [rsp+0h] [rbp-C98h] BYREF
  PVOID Context; // [rsp+40h] [rbp-C58h] BYREF
  KPROCESSOR_MODE PreviousMode; // [rsp+48h] [rbp-C50h]
  PVOID P; // [rsp+50h] [rbp-C48h]
  int v141; // [rsp+58h] [rbp-C40h]
  _BYTE v142[12]; // [rsp+5Ch] [rbp-C3Ch] BYREF
  KPROCESSOR_MODE v143; // [rsp+68h] [rbp-C30h]
  unsigned __int16 v144; // [rsp+6Ch] [rbp-C2Ch]
  _KSCHEDULING_GROUP_POLICY v145; // [rsp+70h] [rbp-C28h] BYREF
  int JobLimitInformationValidFlags; // [rsp+78h] [rbp-C20h]
  PVOID v147; // [rsp+80h] [rbp-C18h]
  PETHREAD Thread; // [rsp+88h] [rbp-C10h]
  PSECURITY_SUBJECT_CONTEXT p_ImpersonationLevel; // [rsp+90h] [rbp-C08h]
  char v150; // [rsp+98h] [rbp-C00h]
  __int8 v151; // [rsp+99h] [rbp-BFFh]
  unsigned __int16 v152; // [rsp+9Ah] [rbp-BFEh]
  PVOID Object[2]; // [rsp+A0h] [rbp-BF8h] BYREF
  ULONG_PTR BugCheckParameter1[2]; // [rsp+B0h] [rbp-BE8h] BYREF
  PSECURITY_SUBJECT_CONTEXT v155; // [rsp+C0h] [rbp-BD8h]
  void *Src; // [rsp+C8h] [rbp-BD0h]
  unsigned int v157; // [rsp+D0h] [rbp-BC8h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+D8h] [rbp-BC0h] BYREF
  void *v159; // [rsp+F8h] [rbp-BA0h]
  __int64 v160[2]; // [rsp+100h] [rbp-B98h] BYREF
  __int64 v161; // [rsp+110h] [rbp-B88h]
  __int64 v162; // [rsp+118h] [rbp-B80h] BYREF
  _QWORD *v163; // [rsp+120h] [rbp-B78h]
  __int64 v164; // [rsp+128h] [rbp-B70h] BYREF
  PVOID v165; // [rsp+130h] [rbp-B68h]
  __m128i v166; // [rsp+138h] [rbp-B60h] BYREF
  __int64 v167; // [rsp+148h] [rbp-B50h] BYREF
  int v168; // [rsp+150h] [rbp-B48h]
  unsigned int v169; // [rsp+154h] [rbp-B44h]
  __int32 v170; // [rsp+158h] [rbp-B40h]
  __int32 v171; // [rsp+15Ch] [rbp-B3Ch]
  int v172; // [rsp+160h] [rbp-B38h]
  __int128 v173; // [rsp+168h] [rbp-B30h] BYREF
  __int128 v174; // [rsp+178h] [rbp-B20h]
  unsigned int v175; // [rsp+188h] [rbp-B10h]
  __m128i v176; // [rsp+190h] [rbp-B08h]
  __m128i v177; // [rsp+1A0h] [rbp-AF8h]
  __m128i v178; // [rsp+1B0h] [rbp-AE8h]
  __m128i v179; // [rsp+1C0h] [rbp-AD8h]
  __int64 v180; // [rsp+1D0h] [rbp-AC8h]
  __int64 v181; // [rsp+1E0h] [rbp-AB8h]
  ULONG_PTR v182; // [rsp+1E8h] [rbp-AB0h]
  __int64 v183; // [rsp+1F0h] [rbp-AA8h]
  _BYTE v184[16]; // [rsp+200h] [rbp-A98h] BYREF
  __int64 v185; // [rsp+210h] [rbp-A88h]
  void *v186; // [rsp+218h] [rbp-A80h]
  int v187; // [rsp+224h] [rbp-A74h]
  unsigned __int16 v188; // [rsp+228h] [rbp-A70h]
  __int64 v189; // [rsp+238h] [rbp-A60h]
  __int64 v190; // [rsp+250h] [rbp-A48h]
  __int128 v191; // [rsp+290h] [rbp-A08h] BYREF
  _BYTE v192[28]; // [rsp+2A0h] [rbp-9F8h] BYREF
  int v193; // [rsp+2BCh] [rbp-9DCh]
  unsigned __int64 v194; // [rsp+2C0h] [rbp-9D8h]
  char v195; // [rsp+2C8h] [rbp-9D0h] BYREF
  int v196; // [rsp+2CCh] [rbp-9CCh]
  char v197; // [rsp+2D0h] [rbp-9C8h] BYREF
  struct _PRIVILEGE_SET RequiredPrivileges; // [rsp+2E0h] [rbp-9B8h] BYREF
  __m128i v199; // [rsp+2F8h] [rbp-9A0h] BYREF
  __int128 v200; // [rsp+308h] [rbp-990h] BYREF
  unsigned __int128 v201; // [rsp+318h] [rbp-980h]
  __int128 v202; // [rsp+328h] [rbp-970h]
  __int64 v203; // [rsp+338h] [rbp-960h]
  __int128 v204; // [rsp+340h] [rbp-958h] BYREF
  __int128 v205; // [rsp+350h] [rbp-948h]
  __int128 v206; // [rsp+360h] [rbp-938h]
  __int64 v207; // [rsp+370h] [rbp-928h] BYREF
  __int64 v208; // [rsp+378h] [rbp-920h]
  unsigned int v209; // [rsp+380h] [rbp-918h]
  unsigned __int64 v210; // [rsp+388h] [rbp-910h]
  unsigned __int64 v211; // [rsp+390h] [rbp-908h]
  int v212; // [rsp+398h] [rbp-900h]
  __int64 v213; // [rsp+3A0h] [rbp-8F8h]
  unsigned int v214; // [rsp+3A8h] [rbp-8F0h]
  unsigned int v215; // [rsp+3ACh] [rbp-8ECh]
  unsigned __int64 v216; // [rsp+3E0h] [rbp-8B8h]
  unsigned __int64 v217; // [rsp+3E8h] [rbp-8B0h]
  unsigned __int64 v218; // [rsp+400h] [rbp-898h]
  __int64 v219; // [rsp+410h] [rbp-888h] BYREF
  _QWORD v220[33]; // [rsp+418h] [rbp-880h] BYREF
  char v221[224]; // [rsp+520h] [rbp-778h] BYREF
  __int64 v222; // [rsp+600h] [rbp-698h]
  __int64 v223; // [rsp+608h] [rbp-690h]
  unsigned __int64 v224; // [rsp+610h] [rbp-688h]
  unsigned __int64 v225; // [rsp+618h] [rbp-680h]
  unsigned int v226; // [rsp+620h] [rbp-678h]
  int v227; // [rsp+624h] [rbp-674h]
  __int64 v228; // [rsp+628h] [rbp-670h] BYREF
  char v229[308]; // [rsp+630h] [rbp-668h] BYREF
  int v230; // [rsp+764h] [rbp-534h]
  unsigned __int64 v231; // [rsp+7D0h] [rbp-4C8h]
  unsigned __int64 v232; // [rsp+7D8h] [rbp-4C0h]
  unsigned __int64 v233; // [rsp+7E0h] [rbp-4B8h]
  char v234; // [rsp+96Dh] [rbp-32Bh]

  v4 = JobObjectInformationLength;
  v5 = (int)JobObjectInformationClass;
  LODWORD(P) = JobObjectInformationClass;
  v147 = JobHandle;
  *(_DWORD *)&v142[4] = JobObjectInformationClass;
  Src = JobObjectInformation;
  memset_0(v220, 0, 0x100uLL);
  v162 = 0LL;
  v164 = 0LL;
  *(_WORD *)v142 = 0;
  v167 = 0LL;
  memset_0(&v207, 0, 0x98uLL);
  v199 = 0LL;
  v166 = 0LL;
  Object[0] = 0LL;
  memset_0(v184, 0, 0x90uLL);
  Context = 0LL;
  v173 = 0LL;
  v174 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  LODWORD(v159) = 0;
  memset_0(&v191, 0, 0x48uLL);
  v204 = 0LL;
  v205 = 0LL;
  v206 = 0LL;
  v200 = 0LL;
  v201 = 0LL;
  v202 = 0LL;
  v203 = 0LL;
  v145 = 0LL;
  memset(&RequiredPrivileges, 0, sizeof(RequiredPrivileges));
  BugCheckParameter1[0] = 0LL;
  *(_OWORD *)v160 = 0LL;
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
  v143 = v9;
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
    v14 = 0;
    v141 = 0;
    v15 = 0;
    --Thread->SpecialApcDisable;
    if ( (int)P <= 25 )
    {
      if ( (_DWORD)P == 25 )
      {
        v23 = Context;
        ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
        KeResetEvent((PRKEVENT)v23);
        goto LABEL_320;
      }
      if ( (int)P <= 14 )
      {
        if ( (_DWORD)P == 14 )
        {
LABEL_196:
          Pool2 = 0LL;
          v147 = 0LL;
          v54 = 16;
          if ( (_DWORD)P != 14 )
          {
            v54 = 2;
          }
          LODWORD(v155) = v54;
          if ( (unsigned int)v4 % v54 )
          {
            v14 = -1073741820;
            v23 = Context;
            v30 = (int)P;
            goto LABEL_528;
          }
          v55 = (unsigned int)v4 / v54;
          v157 = (unsigned int)v4 / v54;
          v219 = 2097153LL;
          memset_0(v220, 0, 0x100uLL);
          v56 = KeQueryActiveGroupCount() - 1;
          v152 = v56;
          v57 = (int)P;
          while ( v55 )
          {
            if ( v57 == 14 )
            {
              v166 = *v10;
              epi16 = _mm_extract_epi16(v166, 4);
              v144 = epi16;
              v161 = v166.m128i_i64[0];
            }
            else
            {
              v59 = v10->m128i_u16[0];
              v144 = v59;
              if ( (unsigned __int16)v59 > v56 )
              {
                goto LABEL_210;
              }
              v161 = *((_QWORD *)&KeActiveProcessors + v59 + 1);
              epi16 = v144;
            }
            if ( epi16 > v56 || v220[epi16] || v161 != (v161 & *((_QWORD *)&KeActiveProcessors + epi16 + 1)) )
            {
LABEL_210:
              v14 = -1073741811;
              v141 = -1073741811;
              break;
            }
            KeAddGroupAffinityEx((unsigned __int16 *)&v219, v144, v161);
            v55 = --v157;
            v10 = (__m128i *)((char *)Src + (unsigned int)v155);
            Src = v10;
            v14 = v141;
            v56 = v152;
          }
          v30 = v57;
          v23 = Context;
          if ( v14 < 0 )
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
              v60 = SePrivilegeCheck(
                      &RequiredPrivileges,
                      (PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel,
                      1);
              LODWORD(SubjectContext.ClientToken) = (__int64)SubjectContext.ClientToken & 0xFFFFFFFE | v60 & 1;
            }
            else
            {
              LODWORD(SubjectContext.ClientToken) |= 1u;
            }
            ExAcquireResourceExclusiveLite((PERESOURCE)(v23 + 7), 1u);
            v14 = PspEnumJobsAndProcessesInJobHierarchy(
                    v23,
                    0LL,
                    0LL,
                    PspSetAffinityLimitCallback,
                    (unsigned __int64 *)&SubjectContext,
                    1);
            v141 = v14;
            if ( v14 >= 0 )
            {
              v61 = v23[66];
              if ( v61 )
              {
                v173 = *(_OWORD *)(v61 + 8);
                v174 = *(_OWORD *)(v61 + 24);
                p_ImpersonationLevel = (PSECURITY_SUBJECT_CONTEXT)&v173;
              }
              else
              {
                v23[66] = Pool2;
                v23[67] = v147;
                Pool2 = 0LL;
                p_ImpersonationLevel = 0LL;
              }
              v62 = (struct _SECURITY_SUBJECT_CONTEXT *)v23[66];
              *v62 = SubjectContext;
              v62[1].ClientToken = v159;
              v160[0] = (__int64)v23;
              HIDWORD(v160[1]) = *((_DWORD *)v23 + 64);
              LODWORD(v160[1]) = -17;
              v63 = v23 + 33;
              v64 = &v219;
              v65 = 2LL;
              do
              {
                *v63 = *(_OWORD *)v64;
                v63[1] = *((_OWORD *)v64 + 1);
                v63[2] = *((_OWORD *)v64 + 2);
                v63[3] = *((_OWORD *)v64 + 3);
                v63[4] = *((_OWORD *)v64 + 4);
                v63[5] = *((_OWORD *)v64 + 5);
                v63[6] = *((_OWORD *)v64 + 6);
                v63 += 8;
                *(v63 - 1) = *((_OWORD *)v64 + 7);
                v64 += 16;
                --v65;
              }
              while ( v65 );
              *(_QWORD *)v63 = *v64;
              if ( v57 == 14 && (unsigned int)KeIsEmptyAffinityEx((unsigned __int16 *)v23 + 132) )
              {
                *((_DWORD *)v23 + 64) &= ~0x10u;
                _InterlockedAnd((volatile signed __int32 *)v23 + 388, 0xFFFFFFFD);
              }
              else
              {
                *((_DWORD *)v23 + 64) |= 0x10u;
                _InterlockedOr((volatile signed __int32 *)v23 + 388, 2u);
              }
              v23 = Context;
              PspEnumJobsAndProcessesInJobHierarchy(
                Context,
                (__int64 (__fastcall *)(__int64, _QWORD *))PspSetJobLimitsJobPreCallback,
                0LL,
                (__int64 (__fastcall *)(__int64, __int64))PspSetJobLimitsProcessCallback,
                (unsigned __int64 *)v160,
                5);
              v14 = v141;
            }
            ExReleaseResourceLite((PERESOURCE)(v23 + 7));
            if ( p_ImpersonationLevel )
            {
              SeReleaseSubjectContext(p_ImpersonationLevel);
            }
            if ( !Pool2 )
            {
              goto LABEL_528;
            }
            ExFreePoolWithTag(Pool2, 'aJsP');
            v52 = v147;
            goto LABEL_235;
          }
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'aJsP');
          if ( Pool2 )
          {
            v147 = (PVOID)PsChargeSharedPoolQuota((__int64)KeGetCurrentThread()->ApcState.Process, 0x28uLL, 0LL);
            if ( !v147 )
            {
              v36 = Pool2;
              goto LABEL_132;
            }
            v23 = Context;
            goto LABEL_217;
          }
LABEL_129:
          v14 = -1073741670;
          goto LABEL_528;
        }
        if ( (_DWORD)P == 2 )
        {
LABEL_74:
          memmove(&v207, v10, v4);
          if ( (unsigned int)v4 < 0x98 )
          {
            memset_0((char *)&v207 + v4, 0, 152 - v4);
          }
          v30 = (int)P;
          JobLimitInformationValidFlags = PspGetJobLimitInformationValidFlags((int)P, v4);
          if ( (~JobLimitInformationValidFlags & v209) != 0 )
          {
            goto LABEL_77;
          }
          memset_0(v221, 0, 0x728uLL);
          memset(&SubjectContext, 0, sizeof(SubjectContext));
          v159 = 0LL;
          v226 = v209;
          P = 0LL;
          p_ImpersonationLevel = 0LL;
          v155 = 0LL;
          v227 = (v209 & 8) != 0 ? v212 : 0;
          if ( (v209 & 0x20) != 0 )
          {
            if ( v214 > 6 )
            {
              goto LABEL_77;
            }
            if ( v214 - 3 <= 1 )
            {
              v31 = SeCheckPrivilegedObject(
                      *(_QWORD *)&SeIncreaseBasePriorityPrivilege,
                      (unsigned __int64)v147,
                      2u,
                      PreviousMode) & 1;
              v15 = 4 * v31;
              if ( !v31 )
              {
                goto LABEL_83;
              }
            }
            v234 = v214;
          }
          else
          {
            v234 = 0;
          }
          if ( (v209 & 0x80u) == 0 )
          {
            v230 = 5;
          }
          else
          {
            v32 = v215;
            if ( v215 >= 0xA )
            {
              goto LABEL_77;
            }
            if ( v215 > 5 )
            {
              v33 = SeCheckPrivilegedObject(
                      *(_QWORD *)&SeIncreaseBasePriorityPrivilege,
                      (unsigned __int64)v147,
                      2u,
                      PreviousMode) & 1;
              v15 = 4 * v33;
              if ( !v33 )
              {
                goto LABEL_83;
              }
              v32 = v215;
            }
            v230 = v32;
          }
          if ( (v209 & 2) != 0 )
          {
            if ( !v207 )
            {
              goto LABEL_77;
            }
            v222 = v207;
          }
          else
          {
            v222 = 0LL;
          }
          if ( (v209 & 4) != 0 )
          {
            if ( !v208 )
            {
              goto LABEL_77;
            }
            v223 = v208;
          }
          if ( (v209 & 1) == 0 )
          {
            v224 = 0LL;
            v225 = 0LL;
            goto LABEL_112;
          }
          v34 = v210;
          if ( !v210 && !v211 || v210 == -1LL && v211 == -1LL || v210 > v211 || v210 < 0x14000 )
          {
            goto LABEL_77;
          }
          if ( v210 <= PspMinimumWorkingSet )
          {
LABEL_110:
            v224 = v34;
            v225 = v211;
LABEL_112:
            if ( (v209 & 0x100) != 0 )
            {
              if ( v216 < 0x1000 )
              {
                goto LABEL_77;
              }
              v231 = v216 >> 12;
            }
            else
            {
              v231 = 0LL;
            }
            if ( (v209 & 0x200) != 0 )
            {
              if ( v217 < 0x1000 )
              {
                goto LABEL_77;
              }
              v232 = v217 >> 12;
            }
            else
            {
              v232 = 0LL;
            }
            if ( (v209 & 0x200000) == 0 )
            {
              v233 = 0LL;
LABEL_124:
              v228 = 2097153LL;
              memset_0(v229, 0, 0x100uLL);
              *(_DWORD *)&v142[4] = v226;
              v23 = Context;
              if ( (v226 & 0x10) != 0 )
              {
                if ( (*((_DWORD *)Context + 388) & 2) != 0 || !v213 )
                {
                  v14 = -1073741811;
                  goto LABEL_528;
                }
                if ( !*((_QWORD *)Context + 66) )
                {
                  v35 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'aJsP');
                  P = v35;
                  if ( !v35 )
                  {
                    goto LABEL_129;
                  }
                  p_ImpersonationLevel = (PSECURITY_SUBJECT_CONTEXT)PsChargeSharedPoolQuota(
                                                                      (__int64)KeGetCurrentThread()->ApcState.Process,
                                                                      0x28uLL,
                                                                      0LL);
                  if ( !p_ImpersonationLevel )
                  {
                    v36 = v35;
LABEL_132:
                    ExFreePoolWithTag(v36, 'aJsP');
                    v14 = -1073741670;
                    goto LABEL_78;
                  }
                  v23 = Context;
                  *(_DWORD *)&v142[4] = v226;
                  v14 = v141;
                }
                SeCaptureSubjectContextEx(
                  Thread,
                  Thread->ApcState.Process,
                  (PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel);
                v155 = (PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel;
                if ( PreviousMode )
                {
                  RequiredPrivileges.PrivilegeCount = 1;
                  RequiredPrivileges.Control = 1;
                  RequiredPrivileges.Privilege[0].Luid = SeDebugPrivilege;
                  RequiredPrivileges.Privilege[0].Attributes = 0;
                  v37 = SePrivilegeCheck(
                          &RequiredPrivileges,
                          (PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel,
                          1);
                  LODWORD(SubjectContext.ClientToken) = (__int64)SubjectContext.ClientToken & 0xFFFFFFFE | v37 & 1;
                }
                else
                {
                  LODWORD(SubjectContext.ClientToken) |= 1u;
                }
                v15 |= 2u;
              }
              ExAcquireResourceExclusiveLite((PERESOURCE)(v23 + 7), 1u);
              v38 = *(_DWORD *)&v142[4];
              if ( (v142[4] & 4) == 0 )
              {
                if ( (v142[4] & 0x40) != 0 )
                {
                  v38 = v23[32] & 4 | *(_DWORD *)&v142[4];
                  v223 = v23[29];
                }
                else
                {
                  v223 = 0LL;
                }
              }
              v39 = v38 & 0xFFFFFFBF;
              v226 = v39;
              if ( (v15 & 2) != 0 )
              {
                if ( (v23[194] & 2) != 0 )
                {
LABEL_145:
                  v14 = -1073741811;
                  v141 = -1073741811;
LABEL_179:
                  if ( (v15 & 1) != 0 )
                  {
                    v48 = KeAbPreAcquire((__int64)&qword_140FC80F8, 0LL, 0LL);
                    v49 = v48;
                    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140FC80F8, 0LL) )
                    {
                      ExfAcquirePushLockExclusiveEx(&qword_140FC80F8, (char *)v48, (__int64)&qword_140FC80F8);
                    }
                    if ( v49 )
                    {
                      *((_BYTE *)v49 + 10) = 1;
                    }
                    _InterlockedOr((volatile signed __int32 *)Context + 388, 0x100u);
                    v23 = Context;
                    v50 = (char *)Context + 40;
                    for ( i = (char *)*((_QWORD *)Context + 5); i != v50; i = *(char **)i )
                    {
                      if ( (*((_DWORD *)i - 90) & 1) == 0 )
                      {
                        PspAddProcessToWorkingSetChangeList((_KPROCESS *)(i - 856));
                      }
                    }
                    v14 = v141;
                  }
                  ExReleaseResourceLite((PERESOURCE)(v23 + 7));
                  if ( (v15 & 1) != 0 )
                  {
                    PspApplyWorkingSetLimits((__int64)v23);
                  }
                  if ( v155 )
                  {
                    SeReleaseSubjectContext(v155);
                  }
                  if ( !P )
                  {
                    goto LABEL_528;
                  }
                  ExFreePoolWithTag(P, 'aJsP');
                  v52 = p_ImpersonationLevel;
LABEL_235:
                  PsReturnSharedPoolQuota(v52, 0x28uLL, 0LL);
                  goto LABEL_528;
                }
                if ( (v23[32] & 0x10) != 0 )
                {
                  KeFirstGroupAffinityEx((__int64)&v166, (unsigned __int16 *)v23 + 132);
                  PrimaryGroupThread = v166.m128i_u16[4];
                }
                else
                {
                  PrimaryGroupThread = KeQueryPrimaryGroupThread((__int64)KeGetCurrentThread());
                  v166.m128i_i16[4] = PrimaryGroupThread;
                }
                if ( v213 != (*((_QWORD *)&KeActiveProcessors + PrimaryGroupThread + 1) & v213) )
                {
                  v14 = -1073741811;
                  v141 = -1073741811;
                  v23 = Context;
                  goto LABEL_179;
                }
                KeAddGroupAffinityEx((unsigned __int16 *)&v228, v166.m128i_u16[4], v213);
                v23 = Context;
                v14 = PspEnumJobsAndProcessesInJobHierarchy(
                        Context,
                        0LL,
                        0LL,
                        PspSetAffinityLimitCallback,
                        (unsigned __int64 *)&SubjectContext,
                        1);
                v141 = v14;
                if ( v14 < 0 )
                {
                  goto LABEL_179;
                }
                v41 = v23[66];
                if ( v41 )
                {
                  v173 = *(_OWORD *)(v41 + 8);
                  v174 = *(_OWORD *)(v41 + 24);
                  v155 = (PSECURITY_SUBJECT_CONTEXT)&v173;
                }
                else
                {
                  v23[66] = P;
                  v23[67] = p_ImpersonationLevel;
                  P = 0LL;
                  v155 = 0LL;
                }
                v42 = (struct _SECURITY_SUBJECT_CONTEXT *)v23[66];
                *v42 = SubjectContext;
                v42[1].ClientToken = v159;
              }
              else if ( (v39 & 0x4000) != 0 && (v23[194] & 2) == 0 )
              {
                goto LABEL_145;
              }
              if ( (v23[32] & 1) != 0 && (v226 & 1) == 0 )
              {
                _InterlockedOr(v137, 0);
                if ( (qword_140FC80F8 & 1) != 0 )
                {
                  ExfAcquireReleasePushLockExclusive(&qword_140FC80F8);
                }
                v14 = v141;
                v23 = Context;
              }
              v160[0] = (__int64)v23;
              v43 = v23 + 32;
              v147 = v23 + 32;
              HIDWORD(v160[1]) = *((_DWORD *)v23 + 64);
              v23[30] = v224;
              v23[31] = v225;
              *((_DWORD *)v23 + 65) = v227;
              v44 = 2LL;
              if ( (v15 & 2) != 0 )
              {
                v45 = v23 + 33;
                v46 = &v228;
                do
                {
                  *v45 = *(_OWORD *)v46;
                  v45[1] = *((_OWORD *)v46 + 1);
                  v45[2] = *((_OWORD *)v46 + 2);
                  v45[3] = *((_OWORD *)v46 + 3);
                  v45[4] = *((_OWORD *)v46 + 4);
                  v45[5] = *((_OWORD *)v46 + 5);
                  v45[6] = *((_OWORD *)v46 + 6);
                  v45 += 8;
                  *(v45 - 1) = *((_OWORD *)v46 + 7);
                  v46 += 16;
                  --v44;
                }
                while ( v44 );
                *(_QWORD *)v45 = *v46;
                v43 = v147;
              }
              *((_BYTE *)v23 + 1101) = v234;
              *((_DWORD *)v23 + 145) = v230;
              v23[28] = v222;
              v47 = v23 + 29;
              *(_QWORD *)&v142[4] = v23 + 29;
              v23[29] = v223;
              if ( v30 == 9 )
              {
                PspLockJobMemoryLimitsExclusive((__int64)v23, 0LL, 0LL);
                *(_DWORD *)v147 = v226 | *(_DWORD *)v147 & ~JobLimitInformationValidFlags;
                v23[86] = v231;
                v23[87] = v232;
                v23[88] = v233;
                if ( (_InterlockedExchangeAdd64(v23 + 158, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                {
                  ExfTryToWakePushLock(v23 + 158);
                }
                KeAbPostRelease((ULONG_PTR)(v23 + 158));
                v23 = Context;
                v14 = v141;
                v43 = v147;
                v47 = *(unsigned __int64 **)&v142[4];
              }
              else
              {
                *v43 = v226 | *v43 & ~JobLimitInformationValidFlags;
              }
              LODWORD(v160[1]) = ~(*v43 | HIDWORD(v160[1]));
              if ( (v209 & 4) != 0 )
              {
                PspEnumJobsAndProcessesInJobHierarchy(
                  v23,
                  0LL,
                  0LL,
                  (__int64 (__fastcall *)(__int64, __int64))PspSetJobTimeLimitCallback,
                  v47,
                  1);
                v23[23] = 0LL;
                v23[24] = 0LL;
                KeResetEvent((PRKEVENT)v23);
              }
              if ( (v23[32] & 6) != 0 )
              {
                _InterlockedAdd64(&PspJobTimeLimitsRequest, 1uLL);
                v23 = Context;
                v14 = v141;
              }
              if ( (v160[1] & 1) == 0 )
              {
                v15 |= 1u;
              }
              PspEnumJobsAndProcessesInJobHierarchy(
                v23,
                (__int64 (__fastcall *)(__int64, _QWORD *))PspSetJobLimitsJobPreCallback,
                (__int64 (__fastcall *)(char *, __int64))PspSetJobLimitsJobPostCallback,
                (__int64 (__fastcall *)(__int64, __int64))PspSetJobLimitsProcessCallback,
                (unsigned __int64 *)v160,
                5);
              goto LABEL_179;
            }
            if ( v218 >= 0x1000 )
            {
              v233 = v218 >> 12;
              goto LABEL_124;
            }
LABEL_77:
            v14 = -1073741811;
LABEL_78:
            v23 = Context;
            goto LABEL_528;
          }
          if ( SeSinglePrivilegeCheck(SeIncreaseBasePriorityPrivilege, PreviousMode) )
          {
            v34 = v210;
            goto LABEL_110;
          }
LABEL_83:
          v14 = -1073741727;
          goto LABEL_78;
        }
        if ( (_DWORD)P != 4 )
        {
          if ( (_DWORD)P == 5 )
          {
            v176 = *v10;
            v177 = v10[1];
            v178.m128i_i64[0] = v10[2].m128i_i64[0];
            v14 = (v176.m128i_i32[0] & 0xFFFFFFF0) != 0 ? -1073741811 : -1073741637;
LABEL_72:
            v23 = Context;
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
                v14 = ObpReferenceObjectByHandleWithTag(
                        BugCheckParameter1[1],
                        2,
                        (__int64)IoCompletionObjectType,
                        PreviousMode,
                        'bJsP',
                        Object,
                        0LL,
                        0LL);
                v23 = Context;
                if ( v14 >= 0 )
                {
                  if ( *((_QWORD *)Context + 154)
                    || (MiniCompletionPacket = IoAllocateMiniCompletionPacket(PspNotificationPacketCallback, Context)) != 0LL )
                  {
                    ExAcquireResourceExclusiveLite((PERESOURCE)(v23 + 7), 1u);
                    if ( v23[69] || (v23[32] & 0x2000) != 0 && (v23[194] & 1) != 0 )
                    {
                      ExReleaseResourceLite((PERESOURCE)(v23 + 7));
                      ObfDereferenceObjectWithTag(Object[0], 'bJsP');
                      v14 = -1073741811;
                    }
                    else
                    {
                      if ( !v23[154] )
                      {
                        v23[154] = MiniCompletionPacket;
                        MiniCompletionPacket = 0LL;
                      }
                      PspLockJobMemoryLimitsExclusive((__int64)v23, 0LL, 0LL);
                      v23[70] = BugCheckParameter1[0];
                      v23[69] = Object[0];
                      v23[71] = 0LL;
                      PspUnlockJobMemoryLimitsExclusive((__int64)v23, 0LL, 0LL, v26);
                      if ( (v23[138] & 0x40) != 0 )
                      {
                        PspEnumJobsAndProcessesInJobHierarchy(
                          v23,
                          0LL,
                          0LL,
                          (__int64 (__fastcall *)(__int64, __int64))PspAssociateCompletionPortCallback,
                          v23,
                          1);
                      }
                      ExReleaseResourceLite((PERESOURCE)(v23 + 7));
                    }
                  }
                  else
                  {
                    v14 = -1073741670;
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
                v23 = Context;
                ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
                PspLockJobMemoryLimitsExclusive((__int64)v23, 0LL, 0LL);
                v24 = (void *)v23[69];
                v23[69] = 0LL;
                PspUnlockJobMemoryLimitsExclusive((__int64)v23, 0LL, 0LL, v25);
                ExReleaseResourceLite((PERESOURCE)(v23 + 7));
                if ( v24 )
                {
                  ObfDereferenceObjectWithTag(v24, 'bJsP');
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
                v14 = -1073741821;
                goto LABEL_72;
              }
              goto LABEL_196;
            }
            goto LABEL_74;
          }
          v175 = v10->m128i_i32[0];
          v27 = v175;
          v23 = Context;
          if ( v175 <= 1 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
            *((_DWORD *)v23 + 137) = v27;
LABEL_69:
            v28 = (_ERESOURCE *)(v23 + 7);
LABEL_70:
            ExReleaseResourceLite(v28);
LABEL_527:
            v30 = (int)P;
LABEL_528:
            v136 = Thread;
            v8 = Thread->SpecialApcDisable++ == -1;
            if ( v8 && ($782CF2A81CAEA01CE164638178FA3227 *)v136->ApcState.ApcListHead[0].Flink != &v136->152 )
            {
              KiCheckForKernelApcDelivery();
            }
            if ( v14 )
            {
              if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
              {
                EtwTraceJobSetQuery((__int64)v23, v30, 0LL, 0LL, v14, 0x727u);
              }
            }
            ObfDereferenceObjectWithTag(v23, 'yQsP');
            return v14;
          }
LABEL_500:
          v14 = -1073741811;
          goto LABEL_527;
        }
        v172 = v10->m128i_i32[0];
        v23 = Context;
        Silo = PspSetUILimitJobObject((__int64)Context, (__int64)Thread, v172, 0);
LABEL_526:
        v14 = Silo;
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
                v142[0] = v10->m128i_i8[0];
                v23 = Context;
                ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
                if ( (v23[194] & 0x20) == 0 )
                {
                  goto LABEL_244;
                }
                v69 = v23[155];
                v70 = *(_DWORD *)(v69 + 40);
                if ( (v70 & 0x40) != 0 )
                {
                  goto LABEL_244;
                }
                if ( (v70 & 0x21) != 0 )
                {
                  v14 = -1073741637;
                  goto LABEL_69;
                }
                if ( ((v70 >> 3) & 1) == (v142[0] != 0) )
                {
                  goto LABEL_244;
                }
                v71 = (v142[0] != 0 ? 8 : 0) | v70 & 0xFFFFFFF7;
                *(_DWORD *)(v69 + 40) = v71;
                LOBYTE(v71) = v142[0];
                KeSetSchedulingGroupRankBias(v23[155] + 128LL, v71);
                PspEnumJobsAndProcessesInJobHierarchy(
                  v23,
                  0LL,
                  0LL,
                  (__int64 (__fastcall *)(__int64, __int64))PspSetProcessCacheIsolationCallback,
                  (unsigned __int64 *)v142,
                  1);
                goto LABEL_248;
              }
              if ( (_DWORD)P != 23 )
              {
                if ( (_DWORD)P != 24 )
                {
                  goto LABEL_481;
                }
                v66 = v10->m128i_i64[0];
                v181 = v10->m128i_i64[0];
                v23 = Context;
                ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
                if ( (v23[194] & 0x20) == 0 )
                {
LABEL_244:
                  v14 = -1073741811;
                  goto LABEL_69;
                }
                v67 = v23[155];
                v68 = *(_DWORD *)(v67 + 40);
                if ( (v68 & 0x10) == 0 )
                {
                  *(_DWORD *)(v67 + 40) = v68 | 0x10;
                  KeInitializeDpc((PRKDPC)(v67 + 48), (PKDEFERRED_ROUTINE)PspJobCycleTimeNotificationDpcRoutine, v23);
                }
                KeSetSchedulingGroupCycleNotification(v67 + 128, v67 + 48, v66);
LABEL_248:
                v14 = 0;
                goto LABEL_69;
              }
              if ( v10->m128i_i8[0] != 1 )
              {
                v14 = -1073741811;
                v141 = -1073741811;
                v23 = Context;
                v30 = (int)P;
                goto LABEL_528;
              }
              v23 = Context;
              PspEnumJobsAndProcessesInJobHierarchy(
                Context,
                0LL,
                (__int64 (__fastcall *)(char *, __int64))PspEnableTimerVirtualization,
                (__int64 (__fastcall *)(__int64, __int64))PspEnableProcessTimerVirtualization,
                0LL,
                0);
LABEL_321:
              v14 = 0;
              goto LABEL_527;
            }
            v150 = v10->m128i_i8[0];
            v23 = Context;
            v72 = PspSetBackgroundJobTree((char *)Context, v150);
LABEL_259:
            v14 = v72;
            v30 = (int)P;
            if ( v72 >= 0 )
            {
              v14 = 0;
            }
            goto LABEL_528;
          }
          v199 = *v10;
          if ( !v199.m128i_i32[0] || (v199.m128i_i32[0] & 0xFFFFFFF0) != 0 )
          {
            goto LABEL_358;
          }
          if ( (v199.m128i_i8[0] & 1) != 0 || (v199.m128i_i8[0] & 8) == 0 )
          {
            v23 = Context;
            v14 = PspFreezeJobTree((__int64)Context, (__int64)&v199);
            if ( v14 >= 0 )
            {
              v10->m128i_i32[0] = v199.m128i_i32[0];
              v30 = (int)P;
              goto LABEL_528;
            }
            goto LABEL_527;
          }
          goto LABEL_495;
        }
        v171 = v10->m128i_i32[0];
        v73 = v171;
        v23 = Context;
        if ( (v171 & 0xFFFFC001) != 0 )
        {
          goto LABEL_500;
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
        PspLockJobMemoryLimitsExclusive((__int64)v23, 0LL, 0LL);
        *((_DWORD *)v23 + 276) = v73;
        PspUnlockJobMemoryLimitsExclusive((__int64)v23, 0LL, 0LL, v74);
LABEL_320:
        ExReleaseResourceLite((PERESOURCE)(v23 + 7));
        goto LABEL_321;
      }
      memmove(&v164, v10, v4);
      v75 = v164;
      if ( (v164 & 0xFFFFFFC0) != 0 )
      {
        goto LABEL_495;
      }
      *(_DWORD *)&v142[4] = 0;
      v76 = HIDWORD(v164);
      v145.Value = HIDWORD(v164);
      if ( (v164 & 1) == 0 )
      {
LABEL_284:
        v23 = Context;
        PspLockJobChain((__int64)Context, (__int64)Thread, 0);
        v78 = *((_DWORD *)v23 + 388);
        if ( (v75 & 1) != 0 )
        {
          if ( (v78 & 0x20) == 0 )
          {
            RateControl = PspAllocateRateControl(2);
            v80 = (__int64)RateControl;
            if ( !RateControl )
            {
              v14 = -1073741670;
              goto LABEL_318;
            }
            v23[155] = RateControl;
LABEL_292:
            *(_DWORD *)(v23[155] + 40LL) = 0;
            *(_DWORD *)(v23[155] + 44LL) = v76;
            if ( (v75 & 1) != 0 )
            {
              if ( (v75 & 4) != 0 )
              {
                *(_DWORD *)(v23[155] + 40LL) |= 1u;
                v145.MaxRate = v76;
              }
              if ( (v75 & 2) != 0 )
              {
                *(_DWORD *)(v23[155] + 40LL) |= 4u;
                v145.AllFlags = *(_DWORD *)&v142[4] & 0xFFFFFFFE;
              }
              else
              {
                v145.AllFlags = *(_DWORD *)&v142[4] | 1;
                if ( (v75 & 0x14) == 0 )
                {
                  v145.MaxRate = 10000;
                }
              }
              if ( (v75 & 8) != 0 )
              {
                *(_DWORD *)(v23[155] + 40LL) |= 2u;
              }
              if ( (v75 & 0x10) != 0 )
              {
                *(_DWORD *)(v23[155] + 40LL) |= 0x20u;
              }
              if ( (v75 & 0x20) != 0 )
              {
                *(_DWORD *)(v23[155] + 40LL) |= 0x80u;
              }
              v81 = (_KSCHEDULING_GROUP_POLICY *)v23[155];
              if ( v81 == (_KSCHEDULING_GROUP_POLICY *)v80 )
              {
                v81[16] = v145;
                v14 = PspAddSchedulingGroupToJobChain(v23[163], (__int64)v23);
                v141 = v14;
                if ( v14 < 0 )
                {
                  v82 = (PVOID *)v23[155];
                  if ( v82 )
                  {
                    PspFreeRateControl(v82, 2);
                    v23[155] = 0LL;
                  }
                  goto LABEL_318;
                }
                _InterlockedOr((volatile signed __int32 *)v23 + 388, 0x20u);
                v23 = Context;
              }
              else
              {
                BugCheckParameter1[0] = (ULONG_PTR)&v81[16];
                if ( (v81[5].Value & 4) != 0 )
                {
                  KeSetSchedulingGroupWeights(1u, (unsigned __int64 **)BugCheckParameter1, (__int64)&v145);
                }
                else
                {
                  KeSetSchedulingGroupCpuRates(v80, (struct _KSCHEDULING_GROUP **)BugCheckParameter1, &v145);
                }
              }
              v162 = *(_QWORD *)(v23[155] + 40LL);
            }
            else
            {
              v145.AllFlags = *(_DWORD *)&v142[4] | 3;
              v145.Value = 655370000;
              *(_DWORD *)(v23[155] + 40LL) |= 0x40u;
              Value = v145.Value;
              *(_DWORD *)(v23[155] + 44LL) = v145.Value;
              BugCheckParameter1[0] = v23[155] + 128LL;
              v142[1] = (*(_DWORD *)(BugCheckParameter1[0] + 4) & 4) != 0;
              v23[157] += KeQuerySchedulingGroupReadyTime(BugCheckParameter1[0]);
              KeSetSchedulingGroupCpuRates(v84, (struct _KSCHEDULING_GROUP **)BugCheckParameter1, &v145);
              HIDWORD(v162) = Value;
              if ( v142[1] )
              {
                v142[1] = 0;
                PspEnumJobsAndProcessesInJobHierarchy(
                  v23,
                  0LL,
                  0LL,
                  (__int64 (__fastcall *)(__int64, __int64))PspSetProcessCacheIsolationCallback,
                  (unsigned __int64 *)&v142[1],
                  1);
              }
            }
            v14 = 0;
            if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
            {
              EtwTraceJobSetQuery((__int64)v23, 15, (__int64)&v162, 0LL, 0, 0x725u);
            }
LABEL_318:
            PspUnlockJobChain((__int64)v23, (__int64)Thread);
            goto LABEL_527;
          }
        }
        else if ( (v78 & 0x20) == 0 )
        {
          v14 = -1073741811;
          goto LABEL_318;
        }
        v80 = 0LL;
        goto LABEL_292;
      }
      if ( (v164 & 2) != 0 )
      {
        if ( (v164 & 0x10) != 0 )
        {
          goto LABEL_495;
        }
        v77 = (unsigned int)(HIDWORD(v164) - 1) <= 8;
      }
      else
      {
        if ( (v164 & 0x10) == 0 )
        {
          if ( (unsigned int)(HIDWORD(v164) - 1) > 0x270F )
          {
            goto LABEL_495;
          }
LABEL_282:
          if ( (v164 & 0x20) != 0 )
          {
            *(_DWORD *)&v142[4] = 8;
          }
          goto LABEL_284;
        }
        if ( (v164 & 4) != 0 || !WORD2(v164) || WORD2(v164) > HIWORD(v164) )
        {
          goto LABEL_495;
        }
        v77 = HIWORD(v164) <= 0x2710u;
      }
      if ( !v77 )
      {
        goto LABEL_495;
      }
      goto LABEL_282;
    }
    if ( (_DWORD)P == 42 )
    {
      v123 = 0;
      v176 = *v10;
      v177 = v10[1];
      v178 = v10[2];
      v179 = v10[3];
      v180 = v10[4].m128i_i64[0];
      v23 = Context;
      if ( (v176.m128i_i32[0] & 0xFFFFFFFC) != 0 || (v176.m128i_i8[0] & 3) == 0 )
      {
        v14 = -1073741811;
      }
      else
      {
        v124 = v176.m128i_i8[0] & 1;
        v123 = 8;
        PspLockRootJobExclusive((__int64)Context, (__int64)Thread, BugCheckParameter1);
        for ( j = 0; !j; j = 1 )
        {
          if ( v23 == (_QWORD *)BugCheckParameter1[0] )
          {
            goto LABEL_465;
          }
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v23 + 7), 1u);
LABEL_465:
        LOBYTE(v125) = v124;
        v14 = PspSetJobIoAttribution(v23, v125, 1, 1u);
        if ( v14 >= 0 )
        {
          for ( k = 0; !k; k = 1 )
          {
            if ( v23 == (_QWORD *)BugCheckParameter1[0] )
            {
              goto LABEL_471;
            }
          }
          ExReleaseResourceLite((PERESOURCE)(v23 + 7));
LABEL_471:
          PspUnlockJob(BugCheckParameter1[0], (__int64)Thread);
          v123 = 0;
        }
      }
      v30 = (int)P;
      if ( v123 == 8 )
      {
        PspUnlockJobConditionally((__int64)v23, (__int64)BugCheckParameter1);
        PspUnlockJob(BugCheckParameter1[0], (__int64)Thread);
        goto LABEL_528;
      }
      goto LABEL_527;
    }
    if ( (int)P > 42 )
    {
      if ( (_DWORD)P == 43 )
      {
        v183 = v10->m128i_i64[0];
        v23 = Context;
        Silo = PspSetJobMemoryPartition((_EJOB *)Context, PreviousMode, v183);
        goto LABEL_526;
      }
      if ( (_DWORD)P == 44 )
      {
        v23 = Context;
        ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Context + 56), 1u);
        if ( *((int *)v23 + 388) < 0 )
        {
          v14 = -1073741791;
          goto LABEL_69;
        }
        *((__m128i *)v23 + 93) = *v10;
        _InterlockedOr((volatile signed __int32 *)v23 + 388, 0x80000000);
        v23 = Context;
        goto LABEL_320;
      }
      if ( (_DWORD)P != 45 )
      {
        switch ( (_DWORD)P )
        {
          case '.':
            v167 = v10->m128i_i64[0];
            v23 = Context;
            v72 = PspSetEnergyTrackingStateJobTree((char *)Context, (__int64)&v167);
            goto LABEL_259;
          case '/':
            v151 = v10->m128i_i8[0];
            if ( v151 == 1 )
            {
              v130 = SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode);
              v23 = Context;
              if ( !v130 )
              {
                v14 = -1073741727;
                goto LABEL_527;
              }
              if ( (*((_DWORD *)Context + 388) & 0x40000000) != 0 )
              {
                v14 = PspSetJobSiloThreadImpersonationPolicy((__int64)Context, 2) == 0 ? 0xC0000022 : 0;
                goto LABEL_527;
              }
              goto LABEL_500;
            }
            break;
          case '0':
            Object[0] = (PVOID)v10->m128i_i64[0];
            if ( ((__int64)Object[0] & 0xFFFFFFFE) == 0 )
            {
              v129 = (unsigned __int64)Object[0] >> 32;
              v23 = Context;
              if ( HIDWORD(Object[0]) >= 5 )
              {
                goto LABEL_500;
              }
              if ( ((__int64)Object[0] & 1) == 0 )
              {
                LODWORD(v129) = 5;
              }
              PspSetIoPriorityLimitJobTree((char *)Context, v129);
              goto LABEL_321;
            }
            break;
          case '1':
            Object[0] = (PVOID)v10->m128i_i64[0];
            if ( ((__int64)Object[0] & 0xFFFFFFFE) == 0 )
            {
              v128 = (unsigned __int64)Object[0] >> 32;
              if ( HIDWORD(Object[0]) < 8 )
              {
                v23 = Context;
                if ( ((__int64)Object[0] & 1) != 0 )
                {
                  if ( !HIDWORD(Object[0]) )
                  {
                    goto LABEL_500;
                  }
                }
                else
                {
                  LODWORD(v128) = 8;
                }
                PspSetPagePriorityLimitJobTree((char *)Context, v128);
                goto LABEL_321;
              }
            }
            break;
          default:
            goto LABEL_481;
        }
LABEL_495:
        v14 = -1073741811;
        goto LABEL_496;
      }
      v23 = Context;
      if ( (*((_DWORD *)Context + 388) & 0x40000000) == 0 )
      {
        goto LABEL_347;
      }
      v165 = 0LL;
      *(__m128i *)Object = *v10;
      v131 = _mm_srli_si128(*(__m128i *)Object, 8).m128i_u64[0];
      v132 = (PVOID)v131;
      if ( !v131
        || (v133 = (unsigned __int16)Object[0], (unsigned __int16)(LOWORD(Object[0]) - 1) > 0x206u)
        || ((__int64)Object[0] & 1) != 0 )
      {
        v14 = -1073741811;
        v141 = -1073741811;
        v30 = (int)P;
        goto LABEL_528;
      }
      if ( PreviousMode == 1 )
      {
        if ( (v131 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        if ( v131 + LOWORD(Object[0]) > 0x7FFFFFFF0000LL || v131 + LOWORD(Object[0]) < v131 )
        {
          v23 = Context;
          v132 = Object[1];
          v133 = (unsigned __int16)Object[0];
        }
      }
      v134 = ExAllocatePool2(POOL_FLAG_PAGED, v133, 'rSsP');
      v135 = v134;
      v165 = v134;
      if ( !v134 )
      {
        v14 = -1073741670;
        v141 = -1073741670;
        v30 = (int)P;
        goto LABEL_528;
      }
      memmove(v134, v132, v133);
      if ( wcsnlen((const wchar_t *)v135, (unsigned __int64)v133 >> 1) == (unsigned __int64)v133 >> 1 )
      {
        Object[1] = v135;
        v14 = PspAssignSiloSystemRootPath((PESILO)v23, (unsigned __int16 *)Object);
      }
      else
      {
        v14 = -1073741811;
      }
      v30 = (int)P;
      if ( !v135 )
      {
        goto LABEL_528;
      }
      v120 = 1918071632;
      v121 = v135;
LABEL_454:
      ExFreePoolWithTag(v121, v120);
      goto LABEL_528;
    }
    if ( (_DWORD)P == 27 )
    {
      v23 = Context;
      PspLockJobMemoryLimitsExclusive((__int64)Context, 0LL, 0LL);
      v23[90] = 0LL;
      v23[89] = 0LL;
      PspUnlockJobMemoryLimitsExclusive((__int64)v23, 0LL, 0LL, v122);
      v14 = 0;
      goto LABEL_527;
    }
    if ( (_DWORD)P != 31 )
    {
      switch ( (_DWORD)P )
      {
        case ' ':
          v23 = Context;
          Silo = PspSetNetRateControl(v10, (unsigned int)v4, (__int64)Context);
          goto LABEL_526;
        case '!':
LABEL_45:
          if ( (_DWORD)v4 == 48 )
          {
            memmove(&v204, v10, v4);
            v17 = DWORD2(v206);
            v20 = *((_QWORD *)&v204 + 1);
            v21 = v204;
            v191 = v204;
            v18 = *((_QWORD *)&v205 + 1);
            v19 = v205;
            *(_OWORD *)v192 = v205;
            *(_DWORD *)&v192[16] = v206;
            *(_QWORD *)&v192[20] = *(_QWORD *)((char *)&v206 + 4);
            v16 = 459268;
            JobLimitInformationValidFlags = 459268;
          }
          else
          {
            if ( (_DWORD)v4 == 56 )
            {
              memmove(&v200, v10, v4);
              v17 = v203;
              *(_DWORD *)&v192[24] = v203;
              v20 = *((_QWORD *)&v200 + 1);
              v21 = v200;
              v191 = v200;
              v91 = *((_QWORD *)&v201 + 1);
              v92 = v201;
              v194 = v92 >> 64;
              v19 = v92;
              *(_QWORD *)v192 = v201;
              v18 = v202;
              *(_OWORD *)&v192[8] = v202;
              v16 = 2589188;
              JobLimitInformationValidFlags = 2589188;
              goto LABEL_355;
            }
            memmove(&v191, v10, v4);
            v16 = 2064900;
            JobLimitInformationValidFlags = 2064900;
            v17 = *(_DWORD *)&v192[24];
            v18 = *(_QWORD *)&v192[8];
            v19 = *(_QWORD *)v192;
            v20 = *((_QWORD *)&v191 + 1);
            v21 = v191;
          }
          v91 = v194;
LABEL_355:
          if ( (~v16 & v17) != 0 )
          {
LABEL_358:
            v14 = -1073741811;
            goto LABEL_72;
          }
          if ( (v17 & 0x8000) != 0 )
          {
            if ( v91 < 0x1000 )
            {
              goto LABEL_358;
            }
          }
          else
          {
            v91 = 0LL;
            v194 = 0LL;
          }
          if ( (v17 & 0x200) != 0 )
          {
            if ( v18 < 0x1000 || v18 < v91 )
            {
              goto LABEL_358;
            }
          }
          else
          {
            *(_QWORD *)&v192[8] = 0LL;
          }
          if ( (v17 & 4) != 0 )
          {
            if ( !v19 )
            {
              goto LABEL_358;
            }
          }
          else
          {
            *(_QWORD *)v192 = 0LL;
          }
          if ( (v17 & 0x10000) != 0 )
          {
            if ( !v21 )
            {
              goto LABEL_358;
            }
          }
          else
          {
            *(_QWORD *)&v191 = 0LL;
          }
          if ( (v17 & 0x20000) != 0 )
          {
            if ( !v20 )
            {
              goto LABEL_358;
            }
          }
          else
          {
            *((_QWORD *)&v191 + 1) = 0LL;
          }
          for ( m = 0; m < 3; m = v99 + 1 )
          {
            v94 = PspNotificationLimitRateControlToleranceField((__int64)&v191, m);
            PspNotificationLimitRateControlToleranceIntervalField((__int64)&v191, v95, v96, v94);
            v98 = PspRateControlLimitFlag(v97);
            if ( (v98 & v102) != 0 )
            {
              if ( !*v100 || *v100 > 3 || !*v101 || *v101 > 3 )
              {
                goto LABEL_495;
              }
            }
            else
            {
              *v100 = 0;
              *v101 = 0;
            }
          }
          v23 = Context;
          v163 = (char *)Context + 1216;
          if ( *((_QWORD *)Context + 152) )
          {
            v103 = 0LL;
            v104 = 0LL;
          }
          else
          {
            v103 = ExAllocatePool2(POOL_FLAG_PAGED, 0x88uLL, 'bJsP');
            if ( !v103 )
            {
              v14 = -1073741670;
              goto LABEL_527;
            }
            v104 = (void *)PsChargeSharedPoolQuota((__int64)KeGetCurrentThread()->ApcState.Process, 0x88uLL, 0LL);
            if ( !v104 )
            {
              ExFreePoolWithTag(v103, 'bJsP');
              v14 = -1073741670;
LABEL_496:
              v23 = Context;
              goto LABEL_527;
            }
            memset_0(v103, 0, 0x88uLL);
            v23 = Context;
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)(v23 + 7), 1u);
          if ( *v163 )
          {
            if ( v103 )
            {
              ExFreePoolWithTag(v103, 'bJsP');
              PsReturnSharedPoolQuota(v104, 0x88uLL, 0LL);
            }
          }
          else
          {
            *v163 = v103;
            v23[153] = v104;
          }
          v105 = (int *)v23[152];
          v106 = *v105;
          *(_OWORD *)(v105 + 2) = v191;
          *((_QWORD *)v105 + 3) = *(_QWORD *)v192;
          v107 = 0;
          v108 = v105 + 15;
          do
          {
            if ( v107 )
            {
              if ( v107 == 1 )
              {
                v109 = v193;
              }
              else
              {
                v109 = *(_DWORD *)&v192[16];
              }
            }
            else
            {
              v109 = v196;
            }
            if ( v107 )
            {
              if ( v107 == 1 )
              {
                v110 = &v195;
              }
              else
              {
                v110 = &v192[20];
              }
            }
            else
            {
              v110 = &v197;
            }
            *(v108 - 3) = v109;
            *v108 = *(_DWORD *)v110;
            ++v107;
            ++v108;
          }
          while ( v107 < 3 );
          PspLockJobMemoryLimitsExclusive((__int64)v23, 0LL, 0LL);
          *((_QWORD *)v105 + 4) = v194 >> 12;
          *((_QWORD *)v105 + 5) = *(_QWORD *)&v192[8] >> 12;
          *(_DWORD *)v23[152] = *(_DWORD *)&v192[24];
          if ( (_InterlockedExchangeAdd64(v23 + 158, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock(v23 + 158);
          }
          KeAbPostRelease((ULONG_PTR)(v23 + 158));
          v111 = (char *)Context;
          if ( (**((_DWORD **)Context + 152) & 0xFFFF7DFF) != 0 )
          {
            _InterlockedAdd64(&PspJobTimeLimitsRequest, 1uLL);
            v111 = (char *)Context;
          }
          if ( v106 )
          {
            v112 = (unsigned __int64 *)*((_QWORD *)v111 + 152);
            if ( *(_DWORD *)v112 )
            {
LABEL_419:
              v30 = (int)P;
              if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
              {
                EtwTraceJobSetQuery((__int64)v111, (int)P, (__int64)&v191, 0LL, 0, 0x725u);
              }
              ExReleaseResourceLite((PERESOURCE)(v111 + 56));
              PspLockJobMemoryLimitsShared((__int64)v111, 0LL);
              JobMemoryUsageNotificationViolations = PspGetJobMemoryUsageNotificationViolations(
                                                       (__int64)Context,
                                                       *((_QWORD *)Context + 151),
                                                       *((_QWORD *)Context + 151) + *((_QWORD *)v111 + 196),
                                                       33280);
              v115 = v114 + 1264;
              if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v114 + 1264), 0LL, 17LL) != 17 )
              {
                ExfReleasePushLockShared((signed __int64 *)(v114 + 1264));
              }
              KeAbPostRelease(v115);
              if ( JobMemoryUsageNotificationViolations )
              {
                PspScheduleEnforcementWorker(*((_QWORD *)Context + 164));
              }
              v14 = 0;
              goto LABEL_78;
            }
          }
          else
          {
            v112 = (unsigned __int64 *)*((_QWORD *)v111 + 152);
            if ( !*(_DWORD *)v112 )
            {
              goto LABEL_419;
            }
          }
          PspEnumJobsAndProcessesInJobHierarchy(
            v111,
            (__int64 (__fastcall *)(__int64, _QWORD *))PspSetJobNotificationCountCallback,
            0LL,
            0LL,
            v112,
            5);
          goto LABEL_419;
        case '#':
          v23 = Context;
          Silo = PspCreateSilo((__int64)Context);
          goto LABEL_526;
        case '%':
          v90 = SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode);
          v23 = Context;
          if ( v90 )
          {
            if ( (*((_DWORD *)Context + 388) & 0x40000000) != 0 )
            {
              if ( PspSetJobSiloThreadImpersonationPolicy((__int64)Context, 4) )
              {
                v168 = v10->m128i_i32[0];
                Silo = ObCreateSiloRootDirectory((PESILO)v23, v168);
                goto LABEL_526;
              }
              goto LABEL_349;
            }
LABEL_347:
            v14 = -1073740535;
            goto LABEL_527;
          }
          break;
        case '(':
          v88 = PreviousMode;
          v89 = SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode);
          v23 = Context;
          if ( v89 )
          {
            if ( (*((_DWORD *)Context + 388) & 0x40000000) != 0 )
            {
              if ( PspSetJobSiloThreadImpersonationPolicy((__int64)Context, 4) )
              {
                v182 = v10->m128i_i64[0];
                v169 = v10->m128i_u32[2];
                Silo = PspConvertSiloToServerSilo((PEJOB)v23, v88, v182, v169);
                goto LABEL_526;
              }
LABEL_349:
              v14 = -1073741811;
              goto LABEL_527;
            }
            goto LABEL_347;
          }
          break;
        case ')':
          v170 = v10->m128i_i32[0];
          v23 = Context;
          if ( PspJobIsAppSilo((__int64)Context, v13) && v85 == 2 )
          {
            v86 = (_ERESOURCE *)(v23 + 7);
            ExAcquireResourceExclusiveLite((PERESOURCE)(v23 + 7), 1u);
            if ( *((_DWORD *)v23 + 364) )
            {
              v14 = -1073740529;
            }
            else
            {
              v87 = _interlockedbittestandset((volatile signed __int32 *)v23 + 388, 0x1Du);
              v23 = Context;
              if ( v87 )
              {
                v14 = 255;
              }
              else
              {
                PspHardDereferenceSiloWorker((__int64)Context);
                v14 = 0;
              }
            }
            v28 = v86;
            goto LABEL_70;
          }
          goto LABEL_349;
        default:
          goto LABEL_481;
      }
      v14 = -1073741727;
      goto LABEL_527;
    }
    v116 = 0LL;
    Object[1] = 0LL;
    memmove(v184, v10, v4);
    if ( v186 )
    {
      v117 = v188;
      if ( !v188 )
      {
        goto LABEL_441;
      }
      if ( ((unsigned __int8)v186 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)v186 + v188 > 0x7FFFFFFF0000LL || (char *)v186 + v188 < v186 )
      {
        v117 = v188;
        v116 = Object[1];
      }
      if ( !v117 || (v117 & 1) != 0 )
      {
LABEL_441:
        v14 = -1073741811;
        v141 = -1073741811;
        v23 = Context;
        v30 = (int)P;
        goto LABEL_452;
      }
      v118 = 32;
      if ( PreviousMode == 1 )
      {
        v118 = 257;
      }
      v119 = ExAllocatePool2((POOL_FLAGS)v118, v117 + 2LL, 'bJsP');
      v116 = v119;
      Object[1] = v119;
      if ( !v119 )
      {
        v14 = -1073741801;
        v141 = -1073741801;
        v23 = Context;
        v30 = (int)P;
LABEL_452:
        if ( !v116 )
        {
          goto LABEL_527;
        }
        v120 = 0;
        v121 = v116;
        goto LABEL_454;
      }
      memmove(v119, v186, v188);
      *((_WORD *)v116 + ((unsigned __int64)v188 >> 1)) = 0;
      v186 = v116;
    }
    if ( (v187 & 0xFFFFFFF0) != 0 )
    {
      v14 = -1073741811;
    }
    else
    {
      if ( !v189 && !v185 && !v190 || PspIsContextAdmin() )
      {
        v23 = Context;
        v14 = PspSetJobIoRateControl(Context, (__int64)v184);
        goto LABEL_445;
      }
      v14 = -1073741790;
    }
    v23 = Context;
LABEL_445:
    v30 = (int)P;
    goto LABEL_452;
  }
  return result;
}
