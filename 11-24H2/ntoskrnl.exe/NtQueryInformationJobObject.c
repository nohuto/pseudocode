/*
 * XREFs of NtQueryInformationJobObject
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTraceJobSetQuery
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     memmove
 *     memset_0
 *     MmQueryApiSetSchema
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObGetSiloRootDirectoryPath
 *     ObpReferenceObjectByHandleWithTag
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetJobServerSilo
 *     PsGetParentSilo
 *     PsGetServerSiloGlobals
 *     PsGetServerSiloServiceSessionId
 *     PsIsHostSilo
 *     PspAllocateAndQueryNotificationChannel
 *     PspGetJobLimitInformationValidFlags
 *     PspGetJobSilo
 *     PspIsSiloInServerSilo
 *     PspLimitViolationRateControlToleranceLimitField
 *     PspLockJobExclusive
 *     PspLockJobListShared
 *     PspLockJobMemoryLimitsShared
 *     PspLockJobShared
 *     PspQueryJobHierarchyAccountingInformation
 *     PspQueryJobHierarchyInterferenceCount
 *     PspQueryJobHierarchyProcessIdList
 *     PspQueryJobIoAttribution
 *     PspQueryRateControlHistory
 *     PspRateControlLimitFlag
 *     PspUnlockJob
 *     PspUnlockJobListShared
 *     PspUnlockJobMemoryLimitsShared
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

NTSTATUS NtQueryInformationJobObject(
        HANDLE JobHandle,
        ULONG JobObjectInformationClass,
        PVOID JobObjectInformation,
        ULONG JobObjectInformationLength,
        PULONG ReturnLength)
{
  int v6; // edi
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // r9
  unsigned __int64 v10; // r8
  unsigned int v11; // r13d
  int v12; // r12d
  struct _KTHREAD *CurrentThread; // rcx
  char PreviousMode; // al
  NTSTATUS result; // eax
  char *v16; // rdi
  bool *v17; // r15
  NTSTATUS JobIoAttribution; // ebx
  _DWORD *v19; // rax
  int j; // ecx
  char *v21; // rax
  int v22; // r15d
  char *v23; // rbx
  int v24; // edx
  char *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rbx
  bool v28; // zf
  int v29; // r14d
  PULONG v30; // r12
  PVOID v31; // r14
  unsigned __int16 v32; // dx
  unsigned __int16 v33; // r8
  unsigned __int16 v34; // r9
  int NotificationChannel; // eax
  int v36; // r14d
  int *v37; // rcx
  int v38; // edx
  _DWORD *v39; // rcx
  char *v40; // r8
  char *v41; // r8
  _QWORD *v42; // rcx
  __int64 v43; // rax
  int v44; // eax
  _DWORD *v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rax
  unsigned int v48; // r14d
  int v49; // r13d
  unsigned __int16 v50; // r9
  _QWORD *v51; // rcx
  unsigned __int16 v52; // ax
  unsigned __int16 v53; // dx
  __int16 v54; // r8
  int v55; // ecx
  __int64 v56; // rax
  int v57; // r9d
  unsigned int v58; // edx
  int v59; // ecx
  int v60; // edx
  int v61; // eax
  unsigned int v62; // ebx
  __int64 v63; // rax
  unsigned __int16 *v64; // rcx
  struct _KAFFINITY_EX *v65; // rdx
  _OWORD *v66; // rcx
  unsigned __int16 *v67; // rdx
  int v68; // r14d
  _BYTE *v69; // rdx
  char *v70; // r8
  unsigned __int16 v71; // cx
  __int16 v72; // ax
  int v73; // r14d
  int v74; // r14d
  int v75; // r14d
  __int64 v76; // rcx
  int v77; // edx
  _EJOB *v78; // rbx
  _ESERVERSILO_GLOBALS *v79; // rcx
  _EJOB *JobSilo; // rax
  size_t v81; // r12
  PESILO ParentSilo; // rbx
  __int64 v83; // rax
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 v86; // rax
  int i; // edx
  _DWORD *v88; // rax
  int v89; // edx
  int *v90; // r8
  _BYTE *v91; // r9
  int v92; // ecx
  const void **v93; // rax
  size_t v94; // r8
  int v95; // r14d
  int v96; // r14d
  int v97; // r14d
  int v98; // r14d
  int v99; // r14d
  int v100; // r14d
  int v101; // r14d
  char *ServerSiloGlobals; // rax
  unsigned int v103; // ecx
  _WORD *v104; // rdx
  unsigned __int8 *v105; // r8
  unsigned int v106; // ecx
  int v107; // eax
  unsigned int v108; // ecx
  int v109; // eax
  __int64 v110; // rcx
  char v111; // al
  bool v112; // [rsp+40h] [rbp-A78h]
  ULONG v114; // [rsp+58h] [rbp-A60h] BYREF
  char v115; // [rsp+5Ch] [rbp-A5Ch]
  char v116; // [rsp+5Dh] [rbp-A5Bh] BYREF
  bool v117; // [rsp+5Eh] [rbp-A5Ah] BYREF
  bool v118; // [rsp+5Fh] [rbp-A59h] BYREF
  struct _KTHREAD *v119; // [rsp+60h] [rbp-A58h]
  __int16 v120; // [rsp+68h] [rbp-A50h]
  size_t v121; // [rsp+6Ch] [rbp-A4Ch] BYREF
  PVOID Object; // [rsp+78h] [rbp-A40h] BYREF
  __int64 v123; // [rsp+80h] [rbp-A38h] BYREF
  int v124; // [rsp+88h] [rbp-A30h] BYREF
  _DWORD Size[3]; // [rsp+8Ch] [rbp-A2Ch] BYREF
  volatile void *v126; // [rsp+98h] [rbp-A20h]
  ULONG_PTR BugCheckParameter1; // [rsp+A0h] [rbp-A18h]
  PVOID v128; // [rsp+A8h] [rbp-A10h] BYREF
  int v129; // [rsp+B0h] [rbp-A08h] BYREF
  int v130; // [rsp+B4h] [rbp-A04h] BYREF
  int v131; // [rsp+B8h] [rbp-A00h] BYREF
  int v132; // [rsp+BCh] [rbp-9FCh] BYREF
  unsigned __int64 v133; // [rsp+C0h] [rbp-9F8h] BYREF
  unsigned __int64 v134; // [rsp+C8h] [rbp-9F0h] BYREF
  int v135; // [rsp+D0h] [rbp-9E8h] BYREF
  __int64 v136; // [rsp+D8h] [rbp-9E0h] BYREF
  __int64 v137; // [rsp+E0h] [rbp-9D8h] BYREF
  __int64 v138; // [rsp+E8h] [rbp-9D0h] BYREF
  __int64 v139; // [rsp+F0h] [rbp-9C8h] BYREF
  volatile void *Source[2]; // [rsp+F8h] [rbp-9C0h] BYREF
  __int128 v141; // [rsp+108h] [rbp-9B0h] BYREF
  __int128 v142; // [rsp+118h] [rbp-9A0h]
  __int64 v143; // [rsp+128h] [rbp-990h]
  __int128 v144; // [rsp+130h] [rbp-988h]
  __int128 v145; // [rsp+140h] [rbp-978h]
  __int64 v146; // [rsp+150h] [rbp-968h]
  __int64 v147; // [rsp+160h] [rbp-958h] BYREF
  __int64 v148; // [rsp+168h] [rbp-950h]
  __int64 v149; // [rsp+170h] [rbp-948h]
  __int64 v150; // [rsp+178h] [rbp-940h]
  __int64 v151; // [rsp+180h] [rbp-938h]
  __int64 v152; // [rsp+188h] [rbp-930h]
  __int64 v153; // [rsp+190h] [rbp-928h]
  __int64 v154; // [rsp+198h] [rbp-920h]
  __int64 v155; // [rsp+1A0h] [rbp-918h]
  int v156; // [rsp+1A8h] [rbp-910h] BYREF
  int v157; // [rsp+1ACh] [rbp-90Ch] BYREF
  __int64 v158; // [rsp+1B0h] [rbp-908h]
  char v159; // [rsp+1B8h] [rbp-900h] BYREF
  char v160; // [rsp+1BCh] [rbp-8FCh] BYREF
  char v161; // [rsp+1C0h] [rbp-8F8h] BYREF
  char v162; // [rsp+1C4h] [rbp-8F4h] BYREF
  __int128 v163; // [rsp+1D0h] [rbp-8E8h] BYREF
  __int128 v164; // [rsp+1E0h] [rbp-8D8h] BYREF
  __int128 v165; // [rsp+1F0h] [rbp-8C8h] BYREF
  __int128 v166; // [rsp+200h] [rbp-8B8h] BYREF
  _BYTE v167[24]; // [rsp+210h] [rbp-8A8h] BYREF
  int v168; // [rsp+228h] [rbp-890h]
  char v169; // [rsp+22Ch] [rbp-88Ch] BYREF
  __int64 v170; // [rsp+230h] [rbp-888h]
  char v171; // [rsp+238h] [rbp-880h] BYREF
  char v172; // [rsp+23Ch] [rbp-87Ch] BYREF
  char v173; // [rsp+240h] [rbp-878h] BYREF
  __int128 v174; // [rsp+250h] [rbp-868h] BYREF
  __int128 v175; // [rsp+260h] [rbp-858h] BYREF
  __int128 v176; // [rsp+270h] [rbp-848h]
  __int128 v177; // [rsp+280h] [rbp-838h]
  __int128 v178; // [rsp+290h] [rbp-828h] BYREF
  __int128 v179; // [rsp+2A0h] [rbp-818h]
  __int128 v180; // [rsp+2B0h] [rbp-808h]
  __int64 v181; // [rsp+2C0h] [rbp-7F8h]
  _BYTE v182[40]; // [rsp+2C8h] [rbp-7F0h] BYREF
  __int128 v183; // [rsp+2F0h] [rbp-7C8h] BYREF
  __int128 v184; // [rsp+300h] [rbp-7B8h]
  int v185; // [rsp+310h] [rbp-7A8h]
  __int128 v186; // [rsp+318h] [rbp-7A0h] BYREF
  _QWORD v187[9]; // [rsp+330h] [rbp-788h] BYREF
  int v188; // [rsp+378h] [rbp-740h]
  int v189; // [rsp+37Ch] [rbp-73Ch]
  _QWORD Src[10]; // [rsp+380h] [rbp-738h] BYREF
  int v191; // [rsp+3D0h] [rbp-6E8h]
  int v192; // [rsp+3D4h] [rbp-6E4h]
  _OWORD v193[3]; // [rsp+3E0h] [rbp-6D8h] BYREF
  int v194; // [rsp+410h] [rbp-6A8h]
  _QWORD v195[2]; // [rsp+420h] [rbp-698h] BYREF
  int v196; // [rsp+430h] [rbp-688h]
  __int64 v197; // [rsp+438h] [rbp-680h]
  __int64 v198; // [rsp+440h] [rbp-678h]
  int v199; // [rsp+448h] [rbp-670h]
  __int64 v200; // [rsp+450h] [rbp-668h]
  int v201; // [rsp+458h] [rbp-660h]
  int v202; // [rsp+45Ch] [rbp-65Ch]
  __int64 v203; // [rsp+490h] [rbp-628h]
  __int64 v204; // [rsp+498h] [rbp-620h]
  __int64 v205; // [rsp+4A0h] [rbp-618h]
  __int64 v206; // [rsp+4A8h] [rbp-610h]
  __int64 v207; // [rsp+4B0h] [rbp-608h]
  _BYTE v208[4]; // [rsp+4C0h] [rbp-5F8h] BYREF
  int v209; // [rsp+4C4h] [rbp-5F4h]
  _OWORD v210[4]; // [rsp+510h] [rbp-5A8h] BYREF
  _QWORD v211[56]; // [rsp+550h] [rbp-568h] BYREF
  __int128 v212; // [rsp+710h] [rbp-3A8h]
  unsigned __int16 v213; // [rsp+720h] [rbp-398h] BYREF
  char v214; // [rsp+728h] [rbp-390h] BYREF
  _BYTE v215[512]; // [rsp+830h] [rbp-288h] BYREF
  _WORD v216[32]; // [rsp+A30h] [rbp-88h] BYREF

  v121 = JobObjectInformationLength;
  v6 = (int)JobObjectInformation;
  v7 = (int)JobObjectInformationClass;
  BugCheckParameter1 = (ULONG_PTR)JobHandle;
  v128 = JobObjectInformation;
  v123 = (__int64)ReturnLength;
  memset_0(v211, 0, 0x1D0uLL);
  v174 = 0LL;
  memset_0(&v213, 0, 0x108uLL);
  v117 = 0;
  v134 = 0LL;
  v133 = 0LL;
  v129 = 0;
  v137 = 0LL;
  v131 = 0;
  v183 = 0LL;
  v184 = 0LL;
  v185 = 0;
  v186 = 0LL;
  v136 = 0LL;
  v130 = 0;
  v139 = 0LL;
  memset_0(v195, 0, 0x98uLL);
  v165 = 0LL;
  v120 = 0;
  v124 = 0;
  v209 = 0;
  memset_0(v208, 0, 0x44uLL);
  Object = 0LL;
  v135 = 0;
  memset_0(&v147, 0, 0x68uLL);
  memset_0(v187, 0, 0x50uLL);
  memset_0(Src, 0, 0x58uLL);
  memset(v182, 0, sizeof(v182));
  v163 = 0LL;
  memset_0(&v166, 0, 0x48uLL);
  v175 = 0LL;
  v176 = 0LL;
  v177 = 0LL;
  v178 = 0LL;
  v179 = 0LL;
  v180 = 0LL;
  v181 = 0LL;
  v132 = 0;
  *(_OWORD *)Source = 0LL;
  v144 = 0LL;
  v145 = 0LL;
  LODWORD(v146) = 0;
  v138 = 0LL;
  memset_0(v210, 0, sizeof(v210));
  v164 = 0LL;
  v141 = 0LL;
  v142 = 0LL;
  v143 = 0LL;
  memset(v193, 0, sizeof(v193));
  v194 = 0;
  *(_QWORD *)&Size[1] = 0LL;
  v116 = 0;
  v118 = 0;
  if ( (unsigned int)(v7 - 1) > 0x32 )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  switch ( (_DWORD)v7 )
  {
    case 9:
      if ( JobObjectInformationLength != 144 && JobObjectInformationLength != 152 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      goto LABEL_59;
    case 0xC:
      if ( JobObjectInformationLength == 48 )
      {
        goto LABEL_59;
      }
      v28 = JobObjectInformationLength == 56;
      goto LABEL_58;
    case 0xD:
      if ( JobObjectInformationLength == 80 )
      {
        goto LABEL_59;
      }
      v28 = JobObjectInformationLength == 88;
      goto LABEL_58;
    case 0x13:
      if ( JobObjectInformationLength == 432 || JobObjectInformationLength == 448 )
      {
        goto LABEL_59;
      }
      v28 = JobObjectInformationLength == 464;
      goto LABEL_58;
    case 0x14:
      if ( JobObjectInformationLength != 40 )
      {
        v28 = JobObjectInformationLength == 64;
        goto LABEL_58;
      }
      goto LABEL_59;
    case 0x1C:
      if ( JobObjectInformationLength == 16 )
      {
        goto LABEL_59;
      }
      v28 = JobObjectInformationLength == 40;
LABEL_58:
      if ( !v28 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      goto LABEL_59;
  }
  v8 = 2LL;
  if ( (_DWORD)v7 == 30 )
  {
    if ( JobObjectInformationLength != 16 )
    {
      v28 = JobObjectInformationLength == 36;
      goto LABEL_58;
    }
LABEL_59:
    v10 = 0x140000000uLL;
    goto LABEL_60;
  }
  if ( (_DWORD)v7 != 43 )
  {
    v10 = 0x140000000uLL;
    v11 = dword_140B57BBC[v7];
    v114 = v11;
    if ( JobObjectInformationLength == v11 )
    {
LABEL_11:
      v12 = 1;
      goto LABEL_12;
    }
    if ( (_DWORD)v7 != 3
      && (_DWORD)v7 != 5
      && (_DWORD)v7 != 11
      && (_DWORD)v7 != 14
      && (_DWORD)v7 != 31
      && (_DWORD)v7 != 37 )
    {
      if ( (_DWORD)v7 == 38 && JobObjectInformationLength == 32 )
      {
        v11 = 32;
        v114 = 32;
        goto LABEL_11;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( JobObjectInformationLength < v11 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
LABEL_60:
    v114 = JobObjectInformationLength;
    v11 = JobObjectInformationLength;
    goto LABEL_11;
  }
  if ( JobObjectInformationLength != 1 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  v12 = 1;
  v11 = 1;
  v114 = 1;
  v10 = 0x140000000uLL;
LABEL_12:
  Size[0] = v11;
  CurrentThread = KeGetCurrentThread();
  v119 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v115 = PreviousMode;
  if ( PreviousMode )
  {
    if ( JobObjectInformationLength )
    {
      if ( ((dword_140B57AEC[v7] - 1) & v6) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v8 = 0x7FFFFFFF0000LL;
      CurrentThread = v119;
    }
    else
    {
      v8 = 0x7FFFFFFF0000LL;
    }
    if ( ReturnLength )
    {
      if ( (unsigned __int64)ReturnLength < 0x7FFFFFFF0000LL )
      {
        v8 = (__int64)ReturnLength;
      }
      *(_DWORD *)v8 = *(_DWORD *)v8;
    }
    PreviousMode = v115;
  }
  if ( BugCheckParameter1 )
  {
    result = ObpReferenceObjectByHandleWithTag(
               BugCheckParameter1,
               4,
               (__int64)PsJobType,
               PreviousMode,
               'yQsP',
               &Object,
               0LL,
               0LL);
    if ( result < 0 )
    {
      return result;
    }
    v16 = (char *)Object;
    goto LABEL_26;
  }
  v16 = (char *)CurrentThread->ApcState.Process[1].Padding[3];
  Object = v16;
  if ( v16 )
  {
    ObfReferenceObjectWithTag(v16, 'yQsP');
LABEL_26:
    CurrentThread = v119;
    goto LABEL_27;
  }
  if ( (((_DWORD)v7 - 31) & 0xFFFFFFF7) != 0 )
  {
    return STATUS_ACCESS_DENIED;
  }
LABEL_27:
  HIDWORD(v121) = v11;
  v112 = 0;
  v17 = 0LL;
  JobIoAttribution = 0;
  if ( (int)v7 > 26 )
  {
    if ( (int)v7 > 39 )
    {
      v36 = v7 - 42;
      if ( !v36 )
      {
        memset_0(v208, 0, 0x48uLL);
        PspLockJobShared((__int64)v16, (__int64)v119);
        JobIoAttribution = PspQueryJobIoAttribution((__int64)v16, (__int64)v208);
        PspUnlockJob((__int64)v16, (__int64)v119);
        v17 = v208;
        goto LABEL_68;
      }
      v95 = v36 - 1;
      if ( !v95 )
      {
        JobIoAttribution = 0;
        v110 = *((_QWORD *)v16 + 224);
        if ( v110 )
        {
          v111 = v116;
          if ( v110 != -1 )
          {
            v111 = 1;
          }
          v116 = v111;
        }
        v17 = (bool *)&v116;
        goto LABEL_68;
      }
      v96 = v95 - 1;
      if ( !v96 )
      {
        v186 = *((_OWORD *)v16 + 93);
        v17 = (bool *)&v186;
        goto LABEL_67;
      }
      v97 = v96 - 2;
      if ( !v97 )
      {
        PspLockJobShared((__int64)v16, (__int64)CurrentThread);
        v139 = *((_QWORD *)v16 + 226);
        PspUnlockJob((__int64)v16, (__int64)v119);
        v17 = (bool *)&v139;
        goto LABEL_67;
      }
      v98 = v97 - 1;
      if ( !v98 )
      {
        v118 = (*((_DWORD *)v16 + 389) & 2) != 0;
        v17 = &v118;
        goto LABEL_67;
      }
      v99 = v98 - 1;
      if ( !v99 )
      {
        PspLockJobShared((__int64)v16, (__int64)CurrentThread);
        v108 = *((_DWORD *)v16 + 272);
        v109 = v134;
        if ( v108 < 5 )
        {
          v109 = 1;
        }
        v134 = __PAIR64__(v108, v109);
        PspUnlockJob((__int64)v16, (__int64)v119);
        v17 = (bool *)&v134;
        goto LABEL_67;
      }
      v100 = v99 - 1;
      if ( !v100 )
      {
        PspLockJobShared((__int64)v16, (__int64)CurrentThread);
        v106 = *((_DWORD *)v16 + 274);
        v107 = v133;
        if ( v106 < 8 )
        {
          v107 = 1;
        }
        v133 = __PAIR64__(v106, v107);
        PspUnlockJob((__int64)v16, (__int64)v119);
        v17 = (bool *)&v133;
        goto LABEL_67;
      }
      v101 = v100 - 1;
      if ( v101 )
      {
        if ( v101 == 1 )
        {
          PspQueryJobHierarchyAccountingInformation(v16, (__int64)v211);
          v174 = v212;
          v17 = (bool *)&v174;
          goto LABEL_67;
        }
        goto LABEL_300;
      }
      PsGetJobServerSilo((PEJOB)v16, (PESILO *)&Size[1]);
      if ( !PsIsHostSilo(*(PESILO *)&Size[1]) )
      {
        ServerSiloGlobals = (char *)PsGetServerSiloGlobals(*(__int64 *)&Size[1]);
        if ( *((_DWORD *)ServerSiloGlobals + 335) )
        {
          v193[0] = *(_OWORD *)(ServerSiloGlobals + 1368);
          LODWORD(v193[1]) = *((_DWORD *)ServerSiloGlobals + 336);
          v103 = 0;
          v104 = (_WORD *)&v193[1] + 2;
          v105 = (unsigned __int8 *)(ServerSiloGlobals + 1348);
          do
          {
            *v104 = *v105;
            ++v103;
            ++v105;
            ++v104;
          }
          while ( v103 < 0xF );
          JobIoAttribution = 0;
          v17 = (bool *)v193;
        }
        else
        {
          JobIoAttribution = STATUS_NO_DATA_DETECTED;
        }
        goto LABEL_68;
      }
    }
    else
    {
      if ( (_DWORD)v7 == 39 )
      {
        if ( v16 )
        {
          PsGetJobServerSilo((PEJOB)v16, (PESILO *)&Size[1]);
          v47 = *(_QWORD *)&Size[1];
        }
        else
        {
          v47 = PdcCreateWatchdogAroundClientCall(CurrentThread, v8, v10, v9);
        }
        v93 = (const void **)PsGetServerSiloGlobals(v47);
        v31 = JobObjectInformation;
        memmove(JobObjectInformation, v93[161], v94);
        v112 = 1;
        v30 = ReturnLength;
        goto LABEL_70;
      }
      if ( (int)v7 <= 33 )
      {
        if ( (_DWORD)v7 != 33 )
        {
          v29 = v7 - 28;
          if ( v29 )
          {
            v73 = v29 - 1;
            if ( !v73 )
            {
              v138 = *((_QWORD *)v16 + 196);
              v17 = (bool *)&v138;
              JobIoAttribution = 0;
              v16 = (char *)Object;
              goto LABEL_68;
            }
            v74 = v73 - 1;
            if ( !v74 )
            {
              v183 = *((_OWORD *)v16 + 92);
              if ( (_DWORD)v121 == 36 )
              {
                v184 = *((_OWORD *)v16 + 93);
                v185 = *((_DWORD *)v16 + 367);
              }
              v17 = (bool *)&v183;
              goto LABEL_67;
            }
            v75 = v74 - 1;
            if ( !v75 )
            {
              JobIoAttribution = STATUS_NOT_IMPLEMENTED;
              goto LABEL_68;
            }
            if ( v75 == 1 )
            {
              PspLockJobShared((__int64)v16, (__int64)CurrentThread);
              v76 = *((_QWORD *)v16 + 193);
              if ( v76 )
              {
                DWORD2(v163) = 1;
                v77 = *(_DWORD *)(v76 + 48);
                if ( (v77 & 1) != 0 )
                {
                  v12 = 3;
                  DWORD2(v163) = 3;
                  *(_QWORD *)&v163 = *(_QWORD *)(v76 + 40);
                }
                if ( (v77 & 2) != 0 )
                {
                  DWORD2(v163) = v12 | 4;
                  BYTE12(v163) = *(_BYTE *)(v76 + 64);
                }
              }
              PspUnlockJob((__int64)v16, (__int64)v119);
              v17 = (bool *)&v163;
              goto LABEL_67;
            }
            goto LABEL_300;
          }
          *(_OWORD *)&v182[24] = 0LL;
          PspLockJobMemoryLimitsShared((__int64)v16, (__int64)CurrentThread);
          *(_QWORD *)&v182[8] = *((_QWORD *)v16 + 90) << 12;
          *(_QWORD *)v182 = *((_QWORD *)v16 + 151) << 12;
          *(_QWORD *)&v182[16] = *((_QWORD *)v16 + 196) << 12;
          v16 = (char *)Object;
          PspUnlockJobMemoryLimitsShared((__int64)Object, (__int64)v119);
          v17 = v182;
          goto LABEL_67;
        }
LABEL_109:
        PspLockJobShared((__int64)v16, (__int64)CurrentThread);
        v37 = (int *)*((_QWORD *)v16 + 152);
        if ( v37 )
        {
          v168 = *v37;
          v166 = *(_OWORD *)(v37 + 2);
          *(_QWORD *)v167 = *((_QWORD *)v37 + 3);
          v170 = *((_QWORD *)v37 + 4) << 12;
          *(_QWORD *)&v167[8] = *((_QWORD *)v37 + 5) << 12;
          v38 = 0;
          v39 = v37 + 15;
          do
          {
            if ( v38 )
            {
              if ( v38 == 1 )
              {
                v40 = &v169;
              }
              else
              {
                v40 = &v167[16];
              }
            }
            else
            {
              v40 = &v172;
            }
            *(_DWORD *)v40 = *(v39 - 3);
            if ( v38 )
            {
              if ( v38 == 1 )
              {
                v41 = &v171;
              }
              else
              {
                v41 = &v167[20];
              }
            }
            else
            {
              v41 = &v173;
            }
            *(_DWORD *)v41 = *v39;
            ++v38;
            ++v39;
          }
          while ( v38 < 3 );
        }
        PspUnlockJob((__int64)v16, (__int64)v119);
        if ( (_DWORD)v121 == 48 )
        {
          v175 = v166;
          v176 = *(_OWORD *)v167;
          *(_QWORD *)&v177 = *(_QWORD *)&v167[16];
          *((_QWORD *)&v177 + 1) = v168 & 0x70204LL;
          v17 = (bool *)&v175;
        }
        else if ( (_DWORD)v121 == 56 )
        {
          v178 = v166;
          *(_QWORD *)&v179 = *(_QWORD *)v167;
          *((_QWORD *)&v179 + 1) = v170;
          v180 = *(_OWORD *)&v167[8];
          v181 = v168 & 0x278204LL;
          v17 = (bool *)&v178;
        }
        else
        {
          v17 = (bool *)&v166;
        }
        goto LABEL_67;
      }
      switch ( (_DWORD)v7 )
      {
        case '"':
          goto LABEL_31;
        case '$':
          if ( (*((_DWORD *)v16 + 388) & 0x40000000) != 0 )
          {
            LODWORD(v164) = *((_DWORD *)v16 + 367);
            ParentSilo = PsGetParentSilo((PEJOB)v16);
            if ( PsIsHostSilo(ParentSilo) )
            {
              DWORD1(v164) = 0;
            }
            else
            {
              DWORD1(v164) = ParentSilo->JobId;
            }
            DWORD2(v164) = *((_DWORD *)v16 + 364);
            BYTE12(v164) = PspIsSiloInServerSilo((_EJOB *)v16);
            v17 = (bool *)&v164;
            goto LABEL_67;
          }
          break;
        case '%':
          JobSilo = (_EJOB *)PspGetJobSilo((__int64)v16);
          if ( JobSilo )
          {
            JobIoAttribution = ObGetSiloRootDirectoryPath(JobSilo, (PUNICODE_STRING)Source);
            if ( JobIoAttribution >= 0 )
            {
              v112 = 1;
              v81 = LOWORD(Source[0]);
              v11 = LOWORD(Source[0]) + 16;
              v114 = v11;
              if ( v11 > (unsigned int)v121 )
              {
                JobIoAttribution = STATUS_BUFFER_TOO_SMALL;
                v31 = JobObjectInformation;
                v30 = ReturnLength;
              }
              else
              {
                Size[2] = 0;
                LOWORD(Size[1]) = Source[0];
                HIWORD(Size[1]) = Source[0];
                v31 = JobObjectInformation;
                v126 = (char *)JobObjectInformation + 16;
                if ( v115 )
                {
                  RtlCopyToUser(JobObjectInformation, &Size[1], 0x10uLL);
                }
                else
                {
                  RtlCopyVolatileMemory(JobObjectInformation, &Size[1], 0x10uLL);
                }
                if ( v115 )
                {
                  RtlCopyToUser(v126, Source[1], v81);
                }
                else
                {
                  RtlCopyVolatileMemory(v126, Source[1], v81);
                }
                v30 = ReturnLength;
                if ( ReturnLength )
                {
                  *ReturnLength = v11;
                }
              }
              ExFreePoolWithTag((PVOID)Source[1], 0);
              goto LABEL_70;
            }
            goto LABEL_68;
          }
          break;
        case '&':
          PsGetJobServerSilo((PEJOB)v16, (PESILO *)&Size[1]);
          v78 = *(_EJOB **)&Size[1];
          if ( !PsIsHostSilo(*(PESILO *)&Size[1]) )
          {
            v79 = v78->ServerSiloGlobals;
            *(_QWORD *)((char *)&v141 + 4) = *(_QWORD *)&v79->State;
            BYTE12(v141) = 0;
            LODWORD(v143) = v79->ContainerBuildNumber;
            HIDWORD(v143) = (unsigned __int16)NtBuildNumber;
            if ( v115 )
            {
              v142 = 0LL;
            }
            else
            {
              v123 = 0LL;
              MmQueryApiSetSchema(&v123, &v128);
              *(_QWORD *)&v142 = *((_QWORD *)PsGetServerSiloGlobals((__int64)v78) + 126);
              *((_QWORD *)&v142 + 1) = *(_QWORD *)v123;
            }
            LODWORD(v141) = PsGetServerSiloServiceSessionId(v78);
            JobIoAttribution = 0;
            v17 = (bool *)&v141;
            goto LABEL_68;
          }
          break;
        default:
          goto LABEL_300;
      }
    }
    JobIoAttribution = STATUS_JOB_NO_CONTAINER;
    goto LABEL_68;
  }
  if ( (_DWORD)v7 == 26 )
  {
    v31 = JobObjectInformation;
    JobIoAttribution = PspQueryJobHierarchyInterferenceCount(v16, JobObjectInformation);
    v112 = JobIoAttribution >= 0;
    HIDWORD(v121) = ((JobIoAttribution >> 31) & 0xFFFFFFF8) + 8;
    goto LABEL_148;
  }
  if ( (int)v7 > 12 )
  {
    if ( (_DWORD)v7 == 13 )
    {
LABEL_31:
      LOWORD(v114) = 0;
      BYTE2(v114) = 0;
      PspQueryJobHierarchyAccountingInformation(v16, (__int64)v211);
      v148 = v211[9];
      v150 = v211[10];
      v152 = v211[0];
      PspLockJobExclusive((__int64)v16, (__int64)v119);
      if ( (*((_DWORD *)v16 + 388) & 0x4008) != 0x4008 )
      {
        _InterlockedAnd((volatile signed __int32 *)v16 + 388, 0xFFFFFFFB);
        v16 = (char *)Object;
      }
      PspLockJobMemoryLimitsShared((__int64)v16, 0LL);
      v154 = *((_QWORD *)v16 + 151) << 12;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v16 + 158, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)v16 + 158);
      }
      KeAbPostRelease((ULONG_PTR)(v16 + 1264));
      v16 = (char *)Object;
      v19 = (_DWORD *)*((_QWORD *)Object + 152);
      if ( v19 )
      {
        LODWORD(v147) = *v19;
        HIDWORD(v147) = *(_DWORD *)(*((_QWORD *)Object + 152) + 4LL);
        v42 = (_QWORD *)*((_QWORD *)Object + 152);
        v43 = v42[9];
        if ( !v43 )
        {
          v43 = v42[1];
        }
        v149 = v43;
        v83 = v42[10];
        if ( !v83 )
        {
          v83 = v42[2];
        }
        v151 = v83;
        v84 = v42[11];
        if ( !v84 )
        {
          v84 = v42[3];
        }
        v153 = v84;
        v85 = v42[12];
        if ( !v85 )
        {
          v85 = v42[4];
        }
        v158 = v85 << 12;
        v86 = v42[13];
        if ( !v86 )
        {
          v86 = v42[5];
        }
        v155 = v86 << 12;
        for ( i = 0; i < 3; i = v89 + 1 )
        {
          v88 = (_DWORD *)PspLimitViolationRateControlToleranceLimitField((__int64)&v147, i);
          v92 = v90[16];
          if ( v92 )
          {
            *v91 = 1;
          }
          else
          {
            v92 = *v90;
          }
          *v88 = v92;
        }
      }
      else
      {
        v147 = 0LL;
        v149 = 0LL;
        v151 = 0LL;
        v153 = 0LL;
        v158 = 0LL;
        v155 = 0LL;
        for ( j = 0; j < 3; ++j )
        {
          if ( j )
          {
            if ( j == 1 )
            {
              v21 = &v160;
            }
            else
            {
              v21 = (char *)&v157;
            }
          }
          else
          {
            v21 = &v162;
          }
          *(_DWORD *)v21 = 0;
        }
      }
      v22 = 0;
      v23 = (char *)&v114;
      v123 = 60LL;
      do
      {
        if ( *((_QWORD *)v16 + 152) && (v44 = PspRateControlLimitFlag(v22), (v44 & *v45) != 0) )
        {
          v24 = *(_DWORD *)((char *)v45 + v46);
        }
        else
        {
          v24 = 1;
        }
        v124 = v24;
        PspQueryRateControlHistory((__int64)v16, v24, *v23, &v132, v22);
        if ( v22 )
        {
          if ( v22 == 1 )
          {
            v25 = &v159;
          }
          else
          {
            v25 = (char *)&v156;
          }
        }
        else
        {
          v25 = &v161;
        }
        *(_DWORD *)v25 = v132;
        ++v22;
        v123 += 4LL;
        ++v23;
      }
      while ( v22 < 3 );
      v26 = *((_QWORD *)v16 + 152);
      v27 = (__int64)v119;
      if ( v26 )
      {
        *(_DWORD *)(v26 + 4) = 0;
        memset_0((void *)(*((_QWORD *)v16 + 152) + 72LL), 0, 0x40uLL);
      }
      PspUnlockJob((__int64)v16, v27);
      if ( (_DWORD)v121 == 88 )
      {
        Src[1] = v148;
        Src[2] = v149;
        Src[3] = v150;
        Src[4] = v151;
        Src[5] = v152;
        Src[6] = v153;
        Src[7] = v154;
        Src[8] = v158;
        Src[9] = v155;
        v191 = v156;
        v192 = v157;
        Src[0] = v147 & 0x27820400278204LL;
        v17 = (bool *)Src;
      }
      else if ( (_DWORD)v121 == 80 )
      {
        v187[1] = v148;
        v187[2] = v149;
        v187[3] = v150;
        v187[4] = v151;
        v187[5] = v152;
        v187[6] = v153;
        v187[7] = v154;
        v187[8] = v155;
        v188 = v156;
        v189 = v157;
        v187[0] = v147 & 0x7020400070204LL;
        v17 = (bool *)v187;
      }
      else
      {
        v17 = (bool *)&v147;
      }
      JobIoAttribution = 0;
      if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
      {
        EtwTraceJobSetQuery((__int64)v16, v7, (__int64)&v147, &v124, 0, 0x726u);
      }
      goto LABEL_68;
    }
    if ( (_DWORD)v7 != 14 )
    {
      switch ( (_DWORD)v7 )
      {
        case 0xF:
          PspLockJobShared((__int64)v16, (__int64)CurrentThread);
          v56 = *((_QWORD *)v16 + 155);
          if ( v56 )
          {
            v57 = *(_DWORD *)(v56 + 40);
            if ( (v57 & 0x40) == 0 )
            {
              HIDWORD(v136) = *(_DWORD *)(v56 + 44);
              v58 = ((v57 & 4 | 2u) >> 1) | 4;
              if ( (v57 & 1) == 0 )
              {
                v58 = (v57 & 4 | 2u) >> 1;
              }
              v59 = v58 | 8;
              if ( (v57 & 2) == 0 )
              {
                v59 = v58;
              }
              v60 = v59 | 0x10;
              if ( (v57 & 0x20) == 0 )
              {
                v60 = v59;
              }
              v61 = v60 | 0x20;
              if ( (v57 & 0x80) == 0 )
              {
                v61 = v60;
              }
              LODWORD(v136) = v61;
            }
          }
          PspUnlockJob((__int64)v16, (__int64)v119);
          v17 = (bool *)&v136;
          goto LABEL_67;
        case 0x10:
          v131 = *((_DWORD *)v16 + 276);
          v17 = (bool *)&v131;
          goto LABEL_67;
        case 0x11:
          v137 = *((_QWORD *)v16 + 71);
          v17 = (bool *)&v137;
          goto LABEL_67;
        case 0x12:
          WORD3(v165) = 0;
          PspLockJobShared((__int64)v16, (__int64)CurrentThread);
          v55 = *((_DWORD *)v16 + 388);
          BYTE4(v165) = (v55 & 0x200) != 0;
          BYTE5(v165) = (v55 & 0x80000) != 0;
          LODWORD(v165) = ~(unsigned __int8)*((_DWORD *)v16 + 389) & 8 | 7;
          *((_QWORD *)&v165 + 1) = *((_QWORD *)v16 + 148);
          PspUnlockJob((__int64)v16, (__int64)v119);
          v17 = (bool *)&v165;
          goto LABEL_67;
      }
      if ( (_DWORD)v7 != 19 )
      {
        if ( (_DWORD)v7 == 20 )
        {
          NotificationChannel = PspAllocateAndQueryNotificationChannel((__int64)CurrentThread, (__int64)v16, v210);
          v17 = (bool *)v210;
          if ( NotificationChannel < 0 )
          {
            v17 = 0LL;
          }
          JobIoAttribution = 0;
          if ( NotificationChannel < 0 )
          {
            JobIoAttribution = NotificationChannel;
          }
          goto LABEL_68;
        }
        if ( (_DWORD)v7 == 21 )
        {
          v117 = (*((_DWORD *)v16 + 388) & 0x400) != 0;
          v17 = &v117;
          goto LABEL_67;
        }
LABEL_300:
        JobIoAttribution = STATUS_INVALID_INFO_CLASS;
        goto LABEL_68;
      }
LABEL_152:
      PspQueryJobHierarchyAccountingInformation(v16, (__int64)v211);
      v17 = (bool *)v211;
      goto LABEL_67;
    }
    if ( ReturnLength )
    {
      v62 = v121;
      if ( (v121 & 0xF) == 0 )
      {
        PspLockJobShared((__int64)v16, (__int64)CurrentThread);
        v63 = 2LL;
        if ( (*((_DWORD *)v16 + 64) & 0x10) != 0 )
        {
          v66 = v16 + 264;
          v67 = &v213;
          do
          {
            *(_OWORD *)v67 = *v66;
            *((_OWORD *)v67 + 1) = v66[1];
            *((_OWORD *)v67 + 2) = v66[2];
            *((_OWORD *)v67 + 3) = v66[3];
            *((_OWORD *)v67 + 4) = v66[4];
            *((_OWORD *)v67 + 5) = v66[5];
            *((_OWORD *)v67 + 6) = v66[6];
            v67 += 64;
            *((_OWORD *)v67 - 1) = v66[7];
            v66 += 8;
            --v63;
          }
          while ( v63 );
          *(_QWORD *)v67 = *(_QWORD *)v66;
        }
        else
        {
          v64 = &v213;
          v65 = &KeActiveProcessors;
          do
          {
            *(_OWORD *)v64 = *(_OWORD *)&v65->Count;
            *((_OWORD *)v64 + 1) = *(_OWORD *)&v65->StaticBitmap[1];
            *((_OWORD *)v64 + 2) = *(_OWORD *)&v65->StaticBitmap[3];
            *((_OWORD *)v64 + 3) = *(_OWORD *)&v65->StaticBitmap[5];
            *((_OWORD *)v64 + 4) = *(_OWORD *)&v65->StaticBitmap[7];
            *((_OWORD *)v64 + 5) = *(_OWORD *)&v65->StaticBitmap[9];
            *((_OWORD *)v64 + 6) = *(_OWORD *)&v65->StaticBitmap[11];
            v64 += 64;
            *((_OWORD *)v64 - 1) = *(_OWORD *)&v65->StaticBitmap[13];
            v65 = (struct _KAFFINITY_EX *)((char *)v65 + 128);
            --v63;
          }
          while ( v63 );
          *(_QWORD *)v64 = *(_QWORD *)&v65->Count;
        }
        PspUnlockJob((__int64)v16, (__int64)v119);
        v68 = v213;
        memset_0(v215, 0, 16LL * v213);
        if ( (_WORD)v68 )
        {
          v69 = v215;
          v70 = &v214;
          v71 = 0;
          v72 = v120;
          do
          {
            *((_WORD *)v69 + 4) = v72;
            *(_QWORD *)v69 = *(_QWORD *)v70;
            v72 = ++v71;
            v70 += 8;
            v69 += 16;
          }
          while ( v71 < (unsigned __int16)v68 );
        }
        HIDWORD(v121) = 16 * v68;
        v11 = 16 * v68;
        if ( v62 < 16 * v68 )
        {
          v11 = v62;
        }
        v114 = v11;
        JobIoAttribution = v62 < 16 * v68 ? 0xC0000023 : 0;
        v112 = 1;
        v31 = JobObjectInformation;
        memmove(JobObjectInformation, v215, v11);
        v30 = ReturnLength;
        goto LABEL_70;
      }
    }
LABEL_193:
    JobIoAttribution = STATUS_INVALID_PARAMETER;
    goto LABEL_68;
  }
  if ( (_DWORD)v7 == 12 )
  {
    goto LABEL_109;
  }
  if ( (int)v7 > 6 )
  {
    if ( (_DWORD)v7 == 8 )
    {
      goto LABEL_152;
    }
    if ( (_DWORD)v7 != 9 )
    {
      if ( (_DWORD)v7 == 10 )
      {
        PspLockJobListShared((__int64)CurrentThread);
        PspUnlockJobListShared((__int64)v119);
        v17 = (bool *)&v135;
        goto LABEL_67;
      }
      if ( (_DWORD)v7 != 11 )
      {
        goto LABEL_300;
      }
      if ( ReturnLength )
      {
        v48 = v121;
        if ( (v121 & 1) == 0 )
        {
          PspLockJobShared((__int64)v16, (__int64)CurrentThread);
          v49 = 0;
          v50 = *((_WORD *)v16 + 132);
          if ( v50 )
          {
            v51 = v16 + 272;
            v52 = 0;
            v53 = 0;
            v54 = v120;
            do
            {
              if ( *v51 )
              {
                v216[v49++] = v54;
                v52 = v53;
              }
              v54 = ++v52;
              ++v51;
              v53 = v52;
            }
            while ( v52 < v50 );
          }
          PspUnlockJob((__int64)v16, (__int64)v119);
          v11 = 2 * v49;
          HIDWORD(v121) = v11;
          v112 = 1;
          JobIoAttribution = v48 < v11 ? 0xC0000023 : 0;
          if ( v11 > v48 )
          {
            v11 = Size[0];
          }
          Size[0] = v11;
          v31 = JobObjectInformation;
          memmove(JobObjectInformation, v216, v11);
          v30 = ReturnLength;
          goto LABEL_70;
        }
      }
      goto LABEL_193;
    }
LABEL_83:
    PspLockJobShared((__int64)v16, (__int64)CurrentThread);
    v197 = *((_QWORD *)v16 + 30);
    v198 = *((_QWORD *)v16 + 31);
    v199 = *((_DWORD *)v16 + 65);
    v201 = (unsigned __int8)v16[1101];
    v202 = *((_DWORD *)v16 + 145);
    v32 = 32;
    v120 = 32;
    v33 = 0;
    v34 = *((_WORD *)v16 + 132);
    while ( v33 < v34 )
    {
      if ( *(_QWORD *)&v16[8 * v33 + 272] )
      {
        if ( v32 != 32 )
        {
          goto LABEL_127;
        }
        v32 = v33;
        v120 = v33;
      }
      ++v33;
    }
    if ( v32 != 32 )
    {
      v200 = *(_QWORD *)&v16[8 * v32 + 272];
      goto LABEL_87;
    }
LABEL_127:
    v200 = 0LL;
LABEL_87:
    v195[0] = *((_QWORD *)v16 + 28);
    v195[1] = *((_QWORD *)v16 + 29);
    v196 = (PspGetJobLimitInformationValidFlags(v7, v121) | 0x7FFF) & *((_DWORD *)v16 + 64);
    if ( (_DWORD)v7 == 9 )
    {
      PspLockJobMemoryLimitsShared((__int64)v16, 0LL);
      v203 = *((_QWORD *)v16 + 86) << 12;
      v204 = *((_QWORD *)v16 + 87) << 12;
      v206 = *((_QWORD *)v16 + 90) << 12;
      v207 = *((_QWORD *)v16 + 88) << 12;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v16 + 158, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)v16 + 158);
      }
      KeAbPostRelease((ULONG_PTR)(v16 + 1264));
      v16 = (char *)Object;
      PspUnlockJob((__int64)Object, (__int64)v119);
      v205 = *((_QWORD *)v16 + 89) << 12;
    }
    else
    {
      PspUnlockJob((__int64)v16, (__int64)v119);
    }
    v17 = (bool *)v195;
    goto LABEL_67;
  }
  if ( (_DWORD)v7 != 6 )
  {
    if ( (_DWORD)v7 == 1 )
    {
      goto LABEL_152;
    }
    if ( (_DWORD)v7 == 2 )
    {
      goto LABEL_83;
    }
    if ( (_DWORD)v7 != 3 )
    {
      if ( (_DWORD)v7 == 4 )
      {
        PspLockJobShared((__int64)v16, (__int64)CurrentThread);
        v129 = *((_DWORD *)v16 + 136);
        PspUnlockJob((__int64)v16, (__int64)v119);
        v17 = (bool *)&v129;
        goto LABEL_67;
      }
      if ( (_DWORD)v7 == 5 )
      {
        v146 = 0LL;
        v112 = 1;
        *(_OWORD *)JobObjectInformation = 0LL;
        *((_OWORD *)JobObjectInformation + 1) = 0LL;
        *((_QWORD *)JobObjectInformation + 4) = v146;
        v30 = ReturnLength;
        goto LABEL_69;
      }
      goto LABEL_300;
    }
    HIDWORD(v121) = 0;
    v31 = JobObjectInformation;
    JobIoAttribution = PspQueryJobHierarchyProcessIdList(v16, JobObjectInformation, v121, (_DWORD *)&v121 + 1);
    v112 = 1;
LABEL_148:
    v30 = ReturnLength;
    goto LABEL_70;
  }
  v130 = *((_DWORD *)v16 + 137);
  v17 = (bool *)&v130;
LABEL_67:
  JobIoAttribution = 0;
LABEL_68:
  v30 = ReturnLength;
LABEL_69:
  v31 = JobObjectInformation;
LABEL_70:
  if ( v16 )
  {
    ObfDereferenceObjectWithTag(v16, 'yQsP');
  }
  if ( JobIoAttribution >= 0 && !v112 )
  {
    memmove(v31, v17, v11);
  }
  if ( v30 )
  {
    *v30 = HIDWORD(v121);
  }
  return JobIoAttribution;
}
