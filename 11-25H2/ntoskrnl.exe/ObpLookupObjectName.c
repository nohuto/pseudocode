/*
 * XREFs of ObpLookupObjectName
 * Callers:
 *     ObOpenObjectByNameEx
 *     ObpInsertOrLocateNamedObject
 *     ObReferenceObjectByName
 *     ObReferenceObjectByNameEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpParseKey
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExfReleasePushLockShared
 *     ExfTryAcquirePushLockSharedEx
 *     ExpWin32ParseProcedure
 *     IopParseDevice
 *     IopParseFile
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeLeaveGuardedRegion
 *     memcmp
 *     memmove
 *     ObCheckCreateObjectAccess
 *     ObDereferenceDeviceMap
 *     ObDereferenceObjectDeferDelete
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObFastReferenceObjectLocked
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     OBP_GET_SILO_ROOT_DIRECTORY_FROM_SILO
 *     ObpCheckTraverseAccess
 *     ObpFastReplenishReference
 *     ObpInsertDirectoryEntry
 *     ObpIsUnsecureName
 *     ObpLockDirectoryExclusive
 *     ObpParseSymbolicLinkEx
 *     ObpPushStackInfo
 *     ObpReferenceCurrentDeviceMap
 *     ObpReferenceObjectByHandleWithTag
 *     ObpReleaseLookupContext
 *     ObpSetCurrentProcessDeviceMap
 *     ObpTraceObjectReferenceIfActive
 *     ObReferenceObjectByPointer
 *     PsGetCurrentProcessSessionId
 *     PsGetCurrentServerSiloGlobals
 *     PsGetPermanentSiloContext
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 *     PsGetThreadServerSilo
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferenceSiloContext
 *     RtlCompareMemory
 *     RtlGetNtSystemRoot
 *     RtlIsSandboxedToken
 *     RtlUpcaseUnicodeChar
 *     SeClearLearningModeObjectInformation
 *     SeGetTokenDeviceMap
 *     SeSetLearningModeObjectInformation
 *     SeSinglePrivilegeCheck
 */

NTSTATUS __fastcall ObpLookupObjectName(
        ULONG_PTR BugCheckParameter1,
        UNICODE_STRING *a2,
        int a3,
        POBJECT_TYPE a4,
        unsigned __int8 a5,
        __int64 a6,
        __int64 a7,
        PVOID ReturnedSiloContext,
        PESILO Silo,
        struct _ACCESS_STATE *a10,
        _OWORD *a11,
        int *a12,
        ULONG_PTR *a13)
{
  __int64 v13; // r12
  ULONG_PTR v14; // r15
  __m128i *v15; // rsi
  int v16; // r14d
  int v17; // edx
  bool v19; // zf
  void *v20; // rdi
  _EJOB *v21; // r10
  PVOID v22; // r13
  int v23; // ecx
  int v24; // ecx
  PVOID v25; // rbx
  NTSTATUS result; // eax
  ULONG_PTR v27; // r13
  __m128i v28; // xmm1
  _WORD *v29; // r8
  PVOID v30; // rax
  struct _KTHREAD *CurrentThread; // rdi
  __int64 Process; // rbx
  __int64 ProcessServerSilo; // rsi
  PESILO ThreadServerSilo; // r13
  bool v35; // r14
  bool v36; // r15
  struct _KTHREAD *v37; // r15
  _QWORD *p_Lock; // rsi
  ULONG_PTR *v39; // r14
  signed __int64 *v40; // rax
  signed __int64 v41; // rdx
  signed __int64 v42; // rax
  char *CurrentServerSiloGlobals; // rdi
  struct _KTHREAD *v44; // rax
  signed __int64 *v45; // rdi
  __int64 *v46; // rbx
  wchar_t *Buffer; // rcx
  unsigned __int16 v48; // ax
  __int16 epi16; // r10
  unsigned __int16 v50; // r9
  __int64 v51; // rax
  __int64 v52; // r15
  signed __int64 *v53; // rbx
  signed __int64 v54; // rdx
  signed __int64 v55; // rax
  signed __int64 v56; // r13
  unsigned int v57; // edx
  char v58; // cl
  NTSTATUS v59; // eax
  WCHAR *NtSystemRoot; // rax
  WCHAR v61; // bx
  WCHAR v62; // dx
  __int64 v63; // rcx
  signed __int64 *v64; // roff
  signed __int64 v65; // rax
  signed __int64 v66; // rtt
  __int64 v67; // rsi
  __int64 (__fastcall *v68)(struct _SECURITY_SUBJECT_CONTEXT *, POBJECT_TYPE, struct _SECURITY_SUBJECT_CONTEXT *, __int64, int, __int64, unsigned __int16 *, int, int, __int64, struct _SECURITY_SUBJECT_CONTEXT **); // rbx
  __int64 *v69; // rdi
  signed __int64 v70; // rax
  signed __int64 v71; // rdx
  __int64 v72; // rtt
  struct _ACCESS_STATE *v73; // r14
  __int16 v74; // bx
  NTSTATUS v75; // eax
  int v76; // edx
  volatile signed __int64 *v77; // r14
  signed __int64 v78; // rax
  signed __int64 v79; // rtt
  __int64 *v80; // rbx
  signed __int64 v81; // rax
  signed __int64 v82; // rdx
  __int64 v83; // rtt
  __int16 v84; // cx
  __int16 v85; // r10
  char v86; // si
  volatile signed __int32 *v87; // rbx
  __int64 *v88; // rax
  __int64 *v89; // rdi
  signed __int64 v90; // rax
  signed __int64 v91; // rtt
  volatile signed __int64 *v92; // r8
  signed __int64 v93; // rax
  signed __int64 v94; // rtt
  wchar_t *v95; // rax
  wchar_t v96; // cx
  PVOID v97; // rax
  volatile signed __int64 *v98; // r8
  signed __int64 v99; // rax
  signed __int64 v100; // rtt
  char *v101; // rbx
  unsigned __int16 *v102; // r15
  unsigned int v103; // esi
  unsigned __int64 v104; // rbx
  __int64 v105; // rdi
  unsigned int v106; // r14d
  unsigned int v107; // edx
  int v108; // r14d
  char v109; // r8
  _DWORD *v110; // rdi
  unsigned __int8 *v111; // rdx
  __int64 v112; // rcx
  __int64 **v113; // rsi
  __int64 *v114; // rbx
  char *v115; // rax
  unsigned __int8 *v116; // rbx
  struct _KTHREAD *v117; // rax
  __int64 *v118; // rdi
  __int64 v119; // rdx
  int v120; // r8d
  char *v121; // r14
  __int64 v122; // r15
  unsigned __int16 *v123; // r13
  SIZE_T v124; // rax
  __int64 v125; // rax
  unsigned __int16 *v126; // r8
  char *v127; // r14
  unsigned __int64 v128; // r9
  unsigned __int64 v129; // r10
  __int64 v130; // r14
  __int64 v131; // rax
  __int128 v132; // rt0
  __int64 v133; // rax
  int v134; // ecx
  ULONG_PTR *v135; // rax
  __int64 (__fastcall *v136)(struct _SECURITY_SUBJECT_CONTEXT *, POBJECT_TYPE, struct _SECURITY_SUBJECT_CONTEXT *, __int64, int, __int64, unsigned __int16 *, int, int, __int64, struct _SECURITY_SUBJECT_CONTEXT **); // rax
  char *v137; // r14
  int v138; // r14d
  char *v139; // r13
  char *v140; // rsi
  int v141; // eax
  PVOID v142; // rax
  char v143; // r15
  __int64 *v144; // rsi
  char *v145; // rsi
  char v146; // al
  __int64 v147; // rax
  int v148; // r8d
  char *v149; // r14
  __int64 *v150; // rsi
  char *v151; // rax
  struct _KTHREAD *v152; // rcx
  signed __int64 *v153; // r15
  __int64 *v154; // r14
  __int64 v155; // rax
  char *ServerSiloGlobals; // rdi
  struct _KTHREAD *v157; // rax
  signed __int64 *v158; // rdi
  __int64 *v159; // rsi
  struct _OBJECT_TYPE *v160; // r15
  char *v161; // rsi
  ACCESS_MASK v162; // edx
  KPROCESSOR_MODE v163; // di
  int v164; // ebx
  unsigned int v165; // ebx
  PVOID Pool2; // rdi
  __int64 v167; // rbx
  void *v168; // rcx
  __int16 v169; // ax
  __int64 v170; // rdx
  int v171; // r8d
  char *v172; // r15
  __int64 v173; // r13
  SIZE_T v174; // rax
  __int64 v175; // rax
  unsigned __int16 *v176; // r8
  char *v177; // r15
  unsigned __int64 v178; // r9
  unsigned __int64 v179; // r10
  char *v180; // rsi
  __int64 *v181; // r14
  __int64 Tag; // [rsp+20h] [rbp-E0h]
  NTSTATUS v183; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v184; // [rsp+64h] [rbp-9Ch]
  __int64 v185[2]; // [rsp+70h] [rbp-90h] BYREF
  PVOID v186; // [rsp+80h] [rbp-80h]
  int v187; // [rsp+88h] [rbp-78h]
  PVOID Object; // [rsp+90h] [rbp-70h]
  PVOID P; // [rsp+98h] [rbp-68h]
  signed __int64 *v190; // [rsp+A0h] [rbp-60h] BYREF
  int v191; // [rsp+A8h] [rbp-58h]
  NTSTATUS v192; // [rsp+ACh] [rbp-54h] BYREF
  __int64 v193; // [rsp+B0h] [rbp-50h]
  __int64 v194; // [rsp+B8h] [rbp-48h] BYREF
  _WORD v195[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v196; // [rsp+C4h] [rbp-3Ch]
  _EJOB *v197; // [rsp+C8h] [rbp-38h]
  void *Source1[2]; // [rsp+D0h] [rbp-30h] BYREF
  char *v199; // [rsp+E0h] [rbp-20h]
  PVOID v200; // [rsp+E8h] [rbp-18h]
  PVOID v201; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v202; // [rsp+F8h] [rbp-8h] BYREF
  PVOID v203; // [rsp+100h] [rbp+0h] BYREF
  PVOID v204; // [rsp+108h] [rbp+8h] BYREF
  __int64 v205; // [rsp+110h] [rbp+10h] BYREF
  void *v206; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int16 *v207; // [rsp+120h] [rbp+20h]
  __int128 v208; // [rsp+128h] [rbp+28h] BYREF
  __int128 v209; // [rsp+138h] [rbp+38h]
  __int128 v210; // [rsp+148h] [rbp+48h]
  __int64 v211; // [rsp+158h] [rbp+58h]
  BOOLEAN v212; // [rsp+1B0h] [rbp+B0h]
  int v214; // [rsp+1C0h] [rbp+C0h] BYREF
  POBJECT_TYPE ObjectType; // [rsp+1C8h] [rbp+C8h]

  ObjectType = a4;
  v214 = a3;
  v13 = (__int64)a11;
  v14 = 0LL;
  v201 = 0LL;
  v211 = 0LL;
  v195[1] = 0;
  *a11 = 0LL;
  *(_QWORD *)(v13 + 16) = 0LL;
  v15 = (__m128i *)a2;
  v16 = a3;
  v17 = a5;
  v205 = 0LL;
  P = 0LL;
  v190 = 0LL;
  v191 = 64;
  v208 = 0LL;
  v209 = 0LL;
  v210 = 0LL;
  *(_OWORD *)v185 = 0LL;
  if ( a12 )
  {
    *a12 = 0;
  }
  v19 = ObpCaseInsensitive == 0;
  v20 = 0LL;
  v21 = Silo;
  v183 = 0;
  v192 = 0;
  *a13 = 0LL;
  v195[0] = 16;
  v212 = 1;
  Object = 0LL;
  v186 = 0LL;
  v196 = -1;
  v197 = v21;
  if ( !v19
    && (a4->TypeInfo.ObjectTypeFlags & 1) != 0
    && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x80000) == 0 )
  {
    v16 = a3 | 0x40;
    v214 = a3 | 0x40;
  }
  v22 = ReturnedSiloContext;
  v23 = 1;
  if ( (v16 & 0x400) == 0 )
  {
    v23 = v17;
  }
  v184 = v23;
  v24 = v16 & 0x40 | 1;
  if ( ReturnedSiloContext )
  {
    v24 = v16 & 0x40;
  }
  v187 = v24;
  if ( !BugCheckParameter1 )
  {
    if ( v15->m128i_i16[0] && *(_WORD *)v15->m128i_i64[1] == 92 )
    {
      if ( v15->m128i_i16[0] == 2 )
      {
        ReturnedSiloContext = 0LL;
        if ( PsGetPermanentSiloContext(v21, PsObjectDirectorySiloContextSlot, &ReturnedSiloContext) >= 0 )
        {
          v25 = ReturnedSiloContext;
        }
        else
        {
          v25 = ObpRootDirectoryObject;
        }
        if ( v25 )
        {
          result = ObReferenceObjectByPointer(v25, 0, ObjectType, a5);
          if ( result >= 0 )
          {
            *a13 = (ULONG_PTR)v25;
          }
        }
        else if ( v22 )
        {
          result = ObReferenceObjectByPointer(v22, 0, ObjectType, a5);
          if ( result >= 0 )
          {
            *a13 = (ULONG_PTR)v22;
          }
        }
        else
        {
          return STATUS_INVALID_PARAMETER;
        }
        return result;
      }
      if ( SepLearningModeTokenCount )
      {
        *((_QWORD *)&v209 + 1) = v15;
        *(_QWORD *)&v209 = &a4->Name;
        *(_QWORD *)&v210 = 0LL;
        SeSetLearningModeObjectInformation((__int64)&v208);
        goto LABEL_33;
      }
LABEL_34:
      if ( v15->m128i_i16[0] < 8u || *(_QWORD *)v15->m128i_i64[1] != 0x5C003F003F005CLL )
      {
        if ( v15->m128i_i16[0] == 6 )
        {
          v133 = v15->m128i_i64[1];
          v134 = *(_DWORD *)v133 - 4128860;
          if ( *(_DWORD *)v133 == 4128860 )
          {
            v134 = *(unsigned __int16 *)(v133 + 4) - 63;
          }
          if ( !v134 )
          {
            v135 = (ULONG_PTR *)ObpReferenceCurrentDeviceMap(v16, &v190);
            P = v135;
            if ( v135 )
            {
              if ( *v135 )
              {
                v27 = *v135;
                v76 = ObReferenceObjectByPointer((PVOID)*v135, 0, ObjectType, a5);
                v183 = v76;
                goto LABEL_297;
              }
            }
          }
        }
        goto LABEL_218;
      }
      if ( a4 == (POBJECT_TYPE)IoFileObjectType
        && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 8) != 0
        && v15->m128i_i16[0] >= 0xEu )
      {
        NtSystemRoot = RtlGetNtSystemRoot();
        v61 = RtlUpcaseUnicodeChar(*NtSystemRoot);
        v62 = RtlUpcaseUnicodeChar(*(_WORD *)(v15->m128i_i64[1] + 8));
        if ( (ObpDriveRemappingMitigation & 1) != 0 )
        {
          v63 = v15->m128i_i64[1];
          if ( v61 == v62 && *(_WORD *)(v63 + 10) == 58 && *(_WORD *)(v63 + 12) == 92 )
          {
            v214 = v16 | 0x800;
          }
        }
      }
      CurrentThread = KeGetCurrentThread();
      P = 0LL;
      v190 = 0LL;
      Process = (__int64)CurrentThread->Process;
      ProcessServerSilo = PsGetProcessServerSilo(Process);
      ThreadServerSilo = PsGetThreadServerSilo(CurrentThread);
      v35 = ProcessServerSilo != (_QWORD)ThreadServerSilo;
      v36 = ProcessServerSilo != (_QWORD)ThreadServerSilo;
      if ( (((*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0) & !_bittest(&v214, 0xBu)) != 0
        && (PESILO)ProcessServerSilo == ThreadServerSilo
        && (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
      {
        v37 = KeGetCurrentThread();
        PspLockThreadSecurityShared((__int64)CurrentThread, (__int64)v37);
        if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
        {
          p_Lock = &CurrentThread[1].WaitBlock[1].Thread->Header.Lock;
          if ( !p_Lock )
          {
            p_Lock = (_QWORD *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
          }
          ObfReferenceObjectWithTag(p_Lock, 'tlfD');
        }
        else
        {
          p_Lock = 0LL;
        }
        PspUnlockThreadSecurityShared((__int64)CurrentThread, (__int64)v37);
        v36 = v35;
        if ( p_Lock )
        {
          if ( p_Lock[3] == 999LL )
          {
            v36 = 1;
            ObfDereferenceObjectWithTag(p_Lock, 'tlfD');
            goto LABEL_362;
          }
          v206 = 0LL;
          if ( SeGetTokenDeviceMap((__int64)p_Lock, &v206) >= 0 )
          {
            P = v206;
          }
          ObfDereferenceObjectWithTag(p_Lock, 'tlfD');
          v39 = (ULONG_PTR *)P;
          if ( P )
          {
            goto LABEL_64;
          }
        }
      }
      if ( !v36 )
      {
        v40 = (signed __int64 *)(Process + 792);
LABEL_51:
        v190 = v40;
        _m_prefetchw(v40);
        v41 = *v40;
        if ( (*v40 & 0xF) != 0 )
        {
          do
          {
            v42 = _InterlockedCompareExchange64(v190, v41 - 1, v41);
            if ( v41 == v42 )
            {
              break;
            }
            v41 = v42;
          }
          while ( (v42 & 0xF) != 0 );
        }
        v39 = (ULONG_PTR *)(v41 & 0xFFFFFFFFFFFFFFF0uLL);
        P = (PVOID)(v41 & 0xFFFFFFFFFFFFFFF0uLL);
        if ( (v41 & 0xF) == 0 )
        {
          CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
          v44 = KeGetCurrentThread();
          v45 = (signed __int64 *)(CurrentServerSiloGlobals + 120);
          --v44->SpecialApcDisable;
          v46 = KeAbPreAcquire((__int64)v45, 0LL, 0LL);
          if ( _InterlockedCompareExchange64(v45, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(v45, 0, v46, (__int64)v45);
          }
          if ( v46 )
          {
            *((_BYTE *)v46 + 10) = 1;
          }
          v39 = (ULONG_PTR *)(*v190 & 0xFFFFFFFFFFFFFFF0uLL);
          P = v39;
          if ( v39 )
          {
            if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v39 + 30, 0xFuLL) <= 0 )
            {
              __fastfail(0xEu);
            }
            v64 = v190;
            _m_prefetchw(v190);
            v65 = *v64;
            while ( (unsigned __int64)(v65 & 0xF) + 14 <= 0xF && v39 == (ULONG_PTR *)(v65 & 0xFFFFFFFFFFFFFFF0uLL) )
            {
              v66 = v65;
              v65 = _InterlockedCompareExchange64(v190, v65 + 14, v65);
              if ( v66 == v65 )
              {
                goto LABEL_60;
              }
            }
            ObDereferenceDeviceMap((volatile signed __int64 *)v39, 0xEu);
          }
LABEL_60:
          if ( _InterlockedCompareExchange64(v45, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v45);
          }
          KeAbPostRelease((ULONG_PTR)v45);
          KeLeaveGuardedRegion();
        }
        if ( !v39 && !v36 )
        {
          v190 = 0LL;
          v39 = (ULONG_PTR *)ObpSetCurrentProcessDeviceMap();
          P = v39;
        }
LABEL_64:
        v15 = (__m128i *)a2;
        if ( v39 && *v39 )
        {
          Buffer = a2->Buffer;
          v48 = a2->Length - 8;
          epi16 = a2->MaximumLength - 8;
          v29 = Buffer + 4;
          v185[1] = (__int64)(Buffer + 4);
          v50 = v48;
          LOWORD(v185[0]) = v48;
          WORD1(v185[0]) = epi16;
          if ( ObjectType != (POBJECT_TYPE)IoFileObjectType )
          {
            goto LABEL_94;
          }
          if ( (v187 & 1) == 0 )
          {
            goto LABEL_94;
          }
          if ( v48 < 6u )
          {
            goto LABEL_94;
          }
          if ( Buffer[5] != 58 )
          {
            goto LABEL_94;
          }
          if ( Buffer[6] != 92 )
          {
            goto LABEL_94;
          }
          v51 = ((unsigned __int16)*v29 | 0x20u) - 97;
          if ( (unsigned int)v51 >= 0x1A )
          {
            goto LABEL_94;
          }
          v52 = 8 * v51 + 32;
          while ( 1 )
          {
            v53 = (signed __int64 *)((char *)v39 + v52);
            if ( *(ULONG_PTR *)((char *)v39 + v52) )
            {
              break;
            }
LABEL_376:
            v39 = (ULONG_PTR *)v39[3];
            if ( !v39 )
            {
              v29 = (_WORD *)v185[1];
              epi16 = WORD1(v185[0]);
              v50 = v185[0];
              v39 = (ULONG_PTR *)P;
LABEL_94:
              v27 = *v39;
              v28 = *(__m128i *)v185;
              goto LABEL_95;
            }
          }
          _m_prefetchw(v53);
          v54 = *v53;
          if ( (*v53 & 0xF) != 0 )
          {
            do
            {
              v55 = _InterlockedCompareExchange64(v53, v54 - 1, v54);
              if ( v54 == v55 )
              {
                break;
              }
              v54 = v55;
            }
            while ( (v55 & 0xF) != 0 );
          }
          v56 = v54;
          v57 = v54 & 0xF;
          v27 = v56 & 0xFFFFFFFFFFFFFFF0uLL;
          if ( v57 <= 1 )
          {
            if ( !v57 )
            {
              goto LABEL_369;
            }
            ObpFastReplenishReference((signed __int64 *)((char *)v39 + v52), v27);
          }
          ObpTraceObjectReferenceIfActive(v27 - 48, 1LL, 1431069263LL);
          if ( v27 )
          {
            goto LABEL_79;
          }
LABEL_369:
          ServerSiloGlobals = (char *)PsGetServerSiloGlobals(v39[2]);
          v157 = KeGetCurrentThread();
          v158 = (signed __int64 *)(ServerSiloGlobals + 120);
          --v157->SpecialApcDisable;
          v159 = KeAbPreAcquire((__int64)v158, 0LL, 0LL);
          if ( _InterlockedCompareExchange64(v158, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(v158, 0, v159, (__int64)v158);
          }
          if ( v159 )
          {
            *((_BYTE *)v159 + 10) = 1;
          }
          v27 = ObFastReferenceObjectLocked((ULONG_PTR *)((char *)v39 + v52), 0x554C624Fu);
          if ( _InterlockedCompareExchange64(v158, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v158);
          }
          KeAbPostRelease((ULONG_PTR)v158);
          KeLeaveGuardedRegion();
          if ( v27 )
          {
LABEL_79:
            v185[1] += 4LL;
            v15 = (__m128i *)a2;
            LOWORD(v185[0]) -= 4;
            v16 = v214;
            v58 = ObHeaderCookie ^ *(_BYTE *)(v27 - 24) ^ ((unsigned __int16)(v27 - 48) >> 8);
            v202 = 0LL;
            if ( v58 == *(_BYTE *)(IoDeviceObjectType + 40) )
            {
              v59 = IopParseDevice(
                      (unsigned int *)v27,
                      (POBJECT_TYPE *)ObjectType,
                      a10,
                      v184,
                      v214,
                      a2,
                      (const UNICODE_STRING *)v185,
                      a6,
                      a7,
                      (__int64)v195,
                      &v202);
            }
            else
            {
              v59 = ObpParseSymbolicLinkEx(
                      (struct _SECURITY_SUBJECT_CONTEXT *)v27,
                      ObjectType,
                      (struct _SECURITY_SUBJECT_CONTEXT *)a10,
                      (unsigned __int8)v184,
                      v214,
                      (__int64)a2,
                      (unsigned __int16 *)v185,
                      a6,
                      a7,
                      (__int64)v195,
                      (struct _SECURITY_SUBJECT_CONTEXT **)&v202);
            }
            v183 = v59;
            _m_prefetchw(v53);
            v90 = *v53;
            do
            {
              if ( (v27 ^ v90) >= 0xF )
              {
                ObfDereferenceObjectWithTag((PVOID)v27, 'ULbO');
                goto LABEL_176;
              }
              v91 = v90;
              v90 = _InterlockedCompareExchange64(v53, v90 + 1, v90);
            }
            while ( v91 != v90 );
            if ( ObpTraceFlags )
            {
              ObpPushStackInfo(v27 - 48);
            }
LABEL_176:
            v76 = v183;
            v20 = Object;
            if ( v183 < 0 )
            {
              goto LABEL_201;
            }
            v27 = v202;
            if ( v183 != STATUS_REPARSE )
            {
              if ( v183 != STATUS_REPARSE_GLOBAL )
              {
                v20 = (void *)v202;
              }
              Object = v20;
            }
            if ( (v196 & a10->OriginalDesiredAccess) == a10->OriginalDesiredAccess )
            {
              if ( v183 != STATUS_REPARSE_OBJECT && v183 != STATUS_REPARSE && v183 != STATUS_REPARSE_GLOBAL )
              {
LABEL_164:
                if ( !v27 )
                {
                  v76 = -1073741772;
                  v183 = STATUS_OBJECT_NAME_NOT_FOUND;
                }
                v20 = 0LL;
                Object = 0LL;
LABEL_297:
                if ( v76 < 0 )
                {
LABEL_201:
                  ObpReleaseLookupContext(v13);
                  goto LABEL_202;
                }
                goto LABEL_203;
              }
              if ( (v16 & 0x1000) != 0 && v183 != STATUS_REPARSE_GLOBAL )
              {
LABEL_382:
                v183 = STATUS_REPARSE_POINT_ENCOUNTERED;
                goto LABEL_201;
              }
              if ( --v191 )
              {
                if ( !a2->Length )
                {
                  goto LABEL_200;
                }
                v92 = (volatile signed __int64 *)P;
                if ( v190 )
                {
                  _m_prefetchw(v190);
                  v93 = *v190;
                  while ( ((unsigned __int64)v92 ^ v93) < 0xF )
                  {
                    v94 = v93;
                    v93 = _InterlockedCompareExchange64(v190, v93 + 1, v93);
                    if ( v94 == v93 )
                    {
                      goto LABEL_190;
                    }
                  }
                }
                ObDereferenceDeviceMap(v92, 1u);
LABEL_190:
                v95 = a2->Buffer;
                P = 0LL;
                v96 = *v95;
                if ( v183 != STATUS_REPARSE_OBJECT )
                {
                  if ( v96 == 92 )
                  {
                    if ( v183 == STATUS_REPARSE_GLOBAL )
                    {
                      v186 = ObpRootDirectoryObject;
                    }
                    else
                    {
                      v203 = 0LL;
                      if ( PsGetPermanentSiloContext(Silo, PsObjectDirectorySiloContextSlot, &v203) >= 0 )
                      {
                        v97 = v203;
                      }
                      else
                      {
                        v97 = ObpRootDirectoryObject;
                        v203 = ObpRootDirectoryObject;
                      }
                      v186 = v97;
                    }
                    goto LABEL_33;
                  }
LABEL_200:
                  v183 = STATUS_OBJECT_NAME_INVALID;
                  goto LABEL_201;
                }
                if ( v96 == 92 )
                {
                  goto LABEL_200;
                }
LABEL_198:
                v29 = (_WORD *)v15->m128i_i64[1];
LABEL_139:
                v28 = *v15;
                *(__m128i *)v185 = *v15;
LABEL_140:
                v50 = _mm_cvtsi128_si32(v28);
                epi16 = _mm_extract_epi16(v28, 1);
                goto LABEL_95;
              }
LABEL_327:
              v183 = STATUS_OBJECT_NAME_NOT_FOUND;
              goto LABEL_201;
            }
LABEL_404:
            v183 = STATUS_ACCESS_DENIED;
            goto LABEL_201;
          }
          goto LABEL_376;
        }
LABEL_218:
        if ( !v186 )
        {
          v186 = OBP_GET_SILO_ROOT_DIRECTORY_FROM_SILO((__int64)Silo);
        }
        v27 = (ULONG_PTR)v186;
        goto LABEL_198;
      }
LABEL_362:
      v40 = (signed __int64 *)PsGetServerSiloGlobals((__int64)ThreadServerSilo);
      goto LABEL_51;
    }
    return STATUS_OBJECT_PATH_SYNTAX_BAD;
  }
  result = ObpReferenceObjectByHandleWithTag(BugCheckParameter1, 'tlfD', (__int64)&v201, 0LL, (__int64)&v205);
  v183 = result;
  if ( result < 0 )
  {
    return result;
  }
  if ( HIDWORD(v205) )
  {
    v196 &= HIDWORD(v205);
    if ( (v196 & a10->OriginalDesiredAccess) != a10->OriginalDesiredAccess )
    {
      ObfDereferenceObject(v201);
      return STATUS_ACCESS_DENIED;
    }
  }
  v27 = (ULONG_PTR)v201;
  if ( v15->m128i_i16[0] )
  {
    if ( *(_WORD *)v15->m128i_i64[1] == 92
      && ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*((char *)v201 - 24) ^ ((unsigned __int16)((_WORD)v201 - 48) >> 8))) != *((_BYTE *)IoFileObjectType + 40) )
    {
      ObfDereferenceObject(v201);
      return STATUS_OBJECT_PATH_SYNTAX_BAD;
    }
  }
  else if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*((char *)v201 - 24) ^ ((unsigned __int16)((_WORD)v201 - 48) >> 8))) == ObpDirectoryObjectType->Index )
  {
    v183 = ObReferenceObjectByPointer(v201, 0, ObjectType, a5);
    if ( v183 >= 0 )
    {
      v14 = v27;
    }
    ObfDereferenceObject((PVOID)v27);
    *a13 = v14;
    return v183;
  }
  v28 = *v15;
  *(__m128i *)v185 = *v15;
  if ( !SepLearningModeTokenCount )
  {
    v29 = (_WORD *)_mm_srli_si128(v28, 8).m128i_u64[0];
    goto LABEL_140;
  }
  *((_QWORD *)&v209 + 1) = v15;
  *(_QWORD *)&v209 = &ObjectType->Name;
  *(_QWORD *)&v210 = BugCheckParameter1;
  SeSetLearningModeObjectInformation((__int64)&v208);
  v29 = (_WORD *)v185[1];
  epi16 = WORD1(v185[0]);
  v50 = v185[0];
  v28 = *(__m128i *)v185;
LABEL_95:
  while ( 2 )
  {
    v67 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v27 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v27 - 48) >> 8)];
    v68 = *(__int64 (__fastcall **)(struct _SECURITY_SUBJECT_CONTEXT *, POBJECT_TYPE, struct _SECURITY_SUBJECT_CONTEXT *, __int64, int, __int64, unsigned __int16 *, int, int, __int64, struct _SECURITY_SUBJECT_CONTEXT **))(v67 + 144);
    if ( v68 )
    {
      v194 = 0LL;
      if ( v68 == ObpParseSymbolicLinkEx )
      {
        v15 = (__m128i *)a2;
        v73 = a10;
        v74 = v214;
        v76 = ObpParseSymbolicLinkEx(
                (struct _SECURITY_SUBJECT_CONTEXT *)v27,
                ObjectType,
                (struct _SECURITY_SUBJECT_CONTEXT *)a10,
                (unsigned __int8)v184,
                v214,
                (__int64)a2,
                (unsigned __int16 *)v185,
                a6,
                a7,
                (__int64)v195,
                (struct _SECURITY_SUBJECT_CONTEXT **)&v194);
        v183 = v76;
        goto LABEL_110;
      }
      if ( !ReturnedSiloContext )
      {
        PsReferenceSiloContext((PVOID)v27);
        if ( *(_QWORD *)v13 )
        {
          v69 = (__int64 *)(*(_QWORD *)v13 + 296LL);
          _m_prefetchw(v69);
          v70 = *v69;
          v71 = *v69 - 16;
          if ( (*v69 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
          {
            v71 = 0LL;
          }
          if ( (v70 & 2) != 0 || (v72 = *v69, v72 != _InterlockedCompareExchange64(v69, v71, v70)) )
          {
            ExfReleasePushLock(v69);
          }
          KeAbPostRelease((ULONG_PTR)v69);
          if ( *(_BYTE *)(v13 + 22) )
          {
            ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)v13, 'ULbO');
            *(_BYTE *)(v13 + 22) = 0;
          }
          *(_QWORD *)v13 = 0LL;
          *(_BYTE *)(v13 + 21) = 0;
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        }
        v19 = (*(_BYTE *)(v67 + 67) & 1) == 0;
        v15 = (__m128i *)a2;
        if ( v19 )
        {
          v73 = a10;
          if ( (char *)v68 == (char *)ExpWin32ParseProcedure )
          {
            v74 = v214;
            v75 = ExpWin32ParseProcedure(
                    (_DWORD *)v27,
                    (__int64)ObjectType,
                    (__int64)a10,
                    v184,
                    v214,
                    (__int64)a2,
                    (__int64)v185,
                    a6,
                    a7,
                    (__int64)&v194);
            goto LABEL_109;
          }
          LODWORD(Tag) = v214;
          v75 = guard_dispatch_icall_no_overrides(v27, ObjectType, a10, (unsigned __int8)v184, Tag);
        }
        else
        {
          v73 = a10;
          if ( (char *)v68 == (char *)CmpParseKey )
          {
            v74 = v214;
            v75 = CmpParseKey(
                    v27,
                    (POBJECT_TYPE *)ObjectType,
                    a10,
                    v184,
                    v214,
                    a2,
                    (__m128i *)v185,
                    a6,
                    a7,
                    (__int64)v195,
                    &v194);
LABEL_109:
            v183 = v75;
            ObfDereferenceObject((PVOID)v27);
            v76 = v183;
LABEL_110:
            v20 = Object;
            if ( v76 < 0 )
            {
              goto LABEL_201;
            }
            v27 = v194;
            if ( Object )
            {
              ObDereferenceObjectDeferDelete(Object);
              v76 = v183;
              v20 = 0LL;
              Object = 0LL;
            }
            if ( v76 != 260 )
            {
              if ( v76 != 872 )
              {
                v20 = (void *)v27;
              }
              Object = v20;
            }
            if ( (v196 & v73->OriginalDesiredAccess) != v73->OriginalDesiredAccess )
            {
              goto LABEL_404;
            }
            if ( v76 != 280 && v76 != 260 && v76 != 872 )
            {
              goto LABEL_164;
            }
            if ( (v74 & 0x1000) != 0 && v76 != 872 )
            {
              goto LABEL_382;
            }
            if ( !--v191 )
            {
              goto LABEL_327;
            }
            if ( !v15->m128i_i16[0] )
            {
              goto LABEL_200;
            }
            v77 = (volatile signed __int64 *)P;
            if ( P )
            {
              if ( v190 )
              {
                _m_prefetchw(v190);
                v78 = *v190;
                while ( ((unsigned __int64)v77 ^ v78) < 0xF )
                {
                  v79 = v78;
                  v78 = _InterlockedCompareExchange64(v190, v78 + 1, v78);
                  if ( v79 == v78 )
                  {
                    goto LABEL_127;
                  }
                }
              }
              ObDereferenceDeviceMap(v77, 1u);
LABEL_127:
              v76 = v183;
              P = 0LL;
            }
            if ( *(_QWORD *)v13 )
            {
              v80 = (__int64 *)(*(_QWORD *)v13 + 296LL);
              _m_prefetchw(v80);
              v81 = *v80;
              v82 = *v80 - 16;
              if ( (*v80 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
              {
                v82 = 0LL;
              }
              if ( (v81 & 2) != 0 || (v83 = *v80, v83 != _InterlockedCompareExchange64(v80, v82, v81)) )
              {
                ExfReleasePushLock(v80);
              }
              KeAbPostRelease((ULONG_PTR)v80);
              if ( *(_BYTE *)(v13 + 22) )
              {
                ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)v13, 'ULbO');
                *(_BYTE *)(v13 + 22) = 0;
              }
              *(_QWORD *)v13 = 0LL;
              *(_BYTE *)(v13 + 21) = 0;
              KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
              v76 = v183;
            }
            v84 = *(_WORD *)v15->m128i_i64[1];
            if ( v76 == 280 )
            {
              if ( v84 == 92 )
              {
                goto LABEL_200;
              }
              v29 = (_WORD *)v15->m128i_i64[1];
              goto LABEL_139;
            }
            if ( v84 != 92 )
            {
              goto LABEL_200;
            }
            if ( v76 == 872 )
            {
              v16 = v214;
              v186 = ObpRootDirectoryObject;
            }
            else
            {
              v204 = 0LL;
              if ( PsGetPermanentSiloContext(Silo, PsObjectDirectorySiloContextSlot, &v204) >= 0 )
              {
                v30 = v204;
              }
              else
              {
                v30 = ObpRootDirectoryObject;
                v204 = ObpRootDirectoryObject;
              }
              v16 = v214;
              v186 = v30;
            }
LABEL_33:
            a4 = ObjectType;
            goto LABEL_34;
          }
          if ( (char *)v68 == (char *)IopParseDevice )
          {
            v74 = v214;
            v75 = IopParseDevice(
                    (unsigned int *)v27,
                    (POBJECT_TYPE *)ObjectType,
                    a10,
                    v184,
                    v214,
                    a2,
                    (const UNICODE_STRING *)v185,
                    a6,
                    a7,
                    (__int64)v195,
                    &v194);
            goto LABEL_109;
          }
          if ( (char *)v68 == (char *)IopParseFile )
          {
            v74 = v214;
            v75 = IopParseFile(
                    (struct _FILE_OBJECT *)v27,
                    (POBJECT_TYPE *)ObjectType,
                    a10,
                    v184,
                    v214,
                    a2,
                    (const UNICODE_STRING *)v185,
                    a6,
                    a7,
                    (__int64)v195,
                    &v194);
            goto LABEL_109;
          }
          LODWORD(Tag) = v214;
          v75 = guard_dispatch_icall_no_overrides(
                  v27,
                  ObjectType,
                  a10,
                  (unsigned __int8)v184,
                  Tag,
                  a2,
                  v185,
                  a6,
                  a7,
                  v195,
                  &v194);
        }
        v74 = v214;
        goto LABEL_109;
      }
LABEL_397:
      v183 = STATUS_OBJECT_TYPE_MISMATCH;
      goto LABEL_201;
    }
    if ( (POBJECT_TYPE)v67 != ObpDirectoryObjectType )
    {
      goto LABEL_397;
    }
    v200 = (PVOID)v27;
    if ( v50 && *v29 == 92 )
    {
      ++v29;
      v50 -= 2;
      epi16 -= 2;
      v185[1] = (__int64)v29;
      WORD1(v185[0]) = epi16;
      LOWORD(v185[0]) = v50;
      v28 = *(__m128i *)v185;
    }
    *(__m128i *)Source1 = v28;
    if ( v50 )
    {
      do
      {
        if ( *v29 == 92 )
        {
          break;
        }
        ++v29;
        v19 = v50 == 2;
        v50 -= 2;
        v185[1] = (__int64)v29;
        LOWORD(v185[0]) = v50;
      }
      while ( !v19 );
    }
    v85 = epi16 - (LOWORD(Source1[0]) - v50);
    LOWORD(Source1[0]) -= v50;
    WORD1(v185[0]) = v85;
    if ( !LOWORD(Source1[0]) )
    {
      goto LABEL_200;
    }
    if ( (_BYTE)v184 && (a10->Flags & 1) == 0 )
    {
      v212 = ObpCheckTraverseAccess((struct _FILE_OBJECT *)v27, v184, a10, v50, v184, &v192);
      if ( !v212 )
      {
        v76 = v192;
        if ( v192 >= 0 )
        {
          v76 = -1073741772;
          v192 = STATUS_OBJECT_NAME_NOT_FOUND;
        }
        if ( LOWORD(v185[0]) || !ReturnedSiloContext )
        {
          goto LABEL_295;
        }
        goto LABEL_304;
      }
      v50 = v185[0];
    }
    if ( ReturnedSiloContext && !v50 )
    {
LABEL_304:
      v86 = 1;
      goto LABEL_153;
    }
    v86 = 0;
LABEL_153:
    if ( *(_QWORD *)v13 )
    {
      v87 = (volatile signed __int32 *)(v27 + 296);
      v88 = KeAbPreAcquire(v27 + 296, 0LL, 0LL);
      v89 = v88;
      if ( v86 )
      {
        if ( _interlockedbittestandset64(v87, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v27 + 296), (char *)v88, v27 + 296);
        }
        if ( v89 )
        {
          *((_BYTE *)v89 + 10) = 1;
        }
      }
      else
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v87, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx((signed __int64 *)(v27 + 296), 0, v88, v27 + 296);
        }
        if ( v89 )
        {
          *((_BYTE *)v89 + 10) = 1;
        }
        v13 = (__int64)a11;
      }
      v101 = *(char **)v13;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)v13 + 296LL), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v101 + 296);
      }
      KeAbPostRelease((ULONG_PTR)(v101 + 296));
      if ( *(_BYTE *)(v13 + 22) )
      {
        ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)v13, 'ULbO');
        *(_BYTE *)(v13 + 22) = 0;
      }
      *(_QWORD *)v13 = v27;
      *(_BYTE *)(v13 + 21) = v86;
    }
    else if ( v86 )
    {
      ObpLockDirectoryExclusive(v13, v27);
    }
    else
    {
      *(_QWORD *)v13 = v27;
      *(_BYTE *)(v13 + 21) = 0;
      v117 = KeGetCurrentThread();
      --v117->KernelApcDisable;
      v118 = KeAbPreAcquire(v27 + 296, 0LL, 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v27 + 296), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((signed __int64 *)(v27 + 296), 0, v118, v27 + 296);
      }
      if ( v118 )
      {
        *((_BYTE *)v118 + 10) = 1;
      }
    }
    v102 = (unsigned __int16 *)Source1[1];
    v103 = LOWORD(Source1[0]) >> 1;
    if ( v103 < 4 )
    {
      v106 = 0;
    }
    else
    {
      v104 = 0LL;
      do
      {
        v105 = *(_QWORD *)v102;
        if ( (*(_QWORD *)v102 & 0xFF80FF80FF80FF80uLL) != 0 )
        {
          v130 = 4LL;
          do
          {
            v131 = (unsigned __int16)v105;
            if ( (unsigned __int16)v105 >= 0x61u )
            {
              if ( (unsigned __int16)v105 <= 0x7Au )
              {
                v131 = (unsigned int)(unsigned __int16)v105 - 32;
              }
              else
              {
                v131 = RtlUpcaseUnicodeChar(v105);
              }
            }
            *(_QWORD *)&v132 = v105;
            *((_QWORD *)&v132 + 1) = v131;
            v105 = v132 >> 16;
            --v130;
          }
          while ( v130 );
        }
        else
        {
          v105 &= 0xFFDFFFDFFFDFFFDFuLL;
        }
        v102 += 4;
        v103 -= 4;
        v104 = v105 + (v104 >> 1) + 3 * v104;
      }
      while ( v103 >= 4 );
      v13 = (__int64)a11;
      v106 = v104 + HIDWORD(v104);
    }
    while ( v103 )
    {
      v107 = *v102++;
      --v103;
      v108 = (v106 >> 1) + 3 * v106;
      if ( v107 >= 0x61 )
      {
        if ( v107 > 0x7A )
        {
          v106 = RtlUpcaseUnicodeChar(v107) + v108;
          continue;
        }
        v108 -= 32;
      }
      v106 = v107 + v108;
    }
    v109 = v187;
    v110 = (_DWORD *)(v13 + 16);
    *(_DWORD *)(v13 + 16) = v106;
    LODWORD(v186) = v109 & 0x40;
    v111 = (unsigned __int8 *)(v13 + 20);
    v112 = v106 % 0x25;
    v113 = (__int64 **)(*(_QWORD *)v13 + 8 * v112);
    *(_BYTE *)(v13 + 20) = v112;
    v114 = *v113;
    if ( !*v113 )
    {
LABEL_247:
      v115 = 0LL;
      v116 = v111;
      v186 = 0LL;
      goto LABEL_328;
    }
    while ( 1 )
    {
      if ( *((_DWORD *)v114 + 4) != *v110 )
      {
        goto LABEL_245;
      }
      v199 = (char *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
      if ( LOWORD(Source1[0]) != *(_WORD *)(v119 + 8) )
      {
        goto LABEL_245;
      }
      v121 = *(char **)(v119 + 16);
      v122 = LOWORD(Source1[0]);
      v123 = (unsigned __int16 *)((char *)Source1[1] + LOWORD(Source1[0]));
      if ( v120 )
      {
        break;
      }
      if ( !memcmp(Source1[1], v121, LOWORD(Source1[0])) )
      {
        goto LABEL_260;
      }
LABEL_245:
      v113 = (__int64 **)v114;
      v114 = (__int64 *)*v114;
      if ( !v114 )
      {
        v111 = (unsigned __int8 *)(v13 + 20);
        v110 = (_DWORD *)(v13 + 16);
        goto LABEL_247;
      }
    }
    v124 = RtlCompareMemory(Source1[1], v121, LOWORD(Source1[0]));
    if ( v124 != v122 )
    {
      v125 = 2 * (v124 >> 1);
      v126 = (unsigned __int16 *)((char *)Source1[1] + v125);
      v127 = &v121[v125];
      while ( v126 < v123 )
      {
        v128 = *v126;
        v129 = *(unsigned __int16 *)v127;
        if ( (_WORD)v128 != (_WORD)v129 )
        {
          if ( (unsigned int)v128 >= 0x61 )
          {
            if ( (unsigned int)v128 > 0x7A )
            {
              if ( v199 && (unsigned __int16)v128 >= 0xC0u )
              {
                LOWORD(v128) = *(_WORD *)&v199[2 * (v128 & 0xF)
                                             + 2
                                             * *(unsigned __int16 *)&v199[2 * ((unsigned __int8)v128 >> 4)
                                                                        + 2
                                                                        * *(unsigned __int16 *)&v199[2 * (v128 >> 8)]]]
                             + v128;
              }
            }
            else
            {
              LOWORD(v128) = v128 - 32;
            }
          }
          if ( (unsigned int)v129 >= 0x61 )
          {
            if ( (unsigned int)v129 > 0x7A )
            {
              if ( v199 && (unsigned __int16)v129 >= 0xC0u )
              {
                LOWORD(v129) = *(_WORD *)&v199[2 * (v129 & 0xF)
                                             + 2
                                             * *(unsigned __int16 *)&v199[2 * ((unsigned __int8)v129 >> 4)
                                                                        + 2
                                                                        * *(unsigned __int16 *)&v199[2 * (v129 >> 8)]]]
                             + v129;
              }
            }
            else
            {
              LOWORD(v129) = v129 - 32;
            }
          }
          if ( (_WORD)v128 != (_WORD)v129 )
          {
            goto LABEL_245;
          }
        }
        ++v126;
        v127 += 2;
      }
    }
LABEL_260:
    v110 = (_DWORD *)(v13 + 16);
    v186 = (PVOID)v114[1];
    v115 = (char *)v186;
    v116 = (unsigned __int8 *)(v13 + 20);
    *(_QWORD *)(v13 + 8) = v113;
    if ( v115 )
    {
      goto LABEL_261;
    }
LABEL_328:
    v138 = v187;
    if ( (v187 & 1) == 0 )
    {
      goto LABEL_261;
    }
    v139 = *(char **)v13;
    while ( 2 )
    {
      while ( 2 )
      {
        v140 = v115;
        v141 = *((_DWORD *)v139 + 84);
        if ( (v141 & 4) != 0 )
        {
          if ( (v141 & 0x10) != 0 && (v138 & 6) == 0 )
          {
            if ( RtlIsSandboxedToken(&a10->SubjectSecurityContext, v184) )
            {
              v138 |= 2u;
            }
            else
            {
              v138 |= 4u;
            }
            v187 = v138;
          }
          if ( (*((_DWORD *)v139 + 84) & 0x10) == 0 || (v138 & 2) != 0 )
          {
            v140 = (char *)*((_QWORD *)v139 + 39);
          }
        }
        else
        {
          v142 = (PVOID)*((_QWORD *)v139 + 38);
          if ( !v142 )
          {
            goto LABEL_261;
          }
          if ( v142 == P )
          {
            v139 = (char *)*((_QWORD *)P + 1);
            goto LABEL_338;
          }
          v151 = (char *)PsGetCurrentServerSiloGlobals();
          v152 = KeGetCurrentThread();
          v153 = (signed __int64 *)(v151 + 120);
          --v152->SpecialApcDisable;
          v154 = KeAbPreAcquire((__int64)(v151 + 120), 0LL, 0LL);
          if ( _InterlockedCompareExchange64(v153, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(v153, 0, v154, (__int64)v153);
          }
          if ( v154 )
          {
            *((_BYTE *)v154 + 10) = 1;
          }
          v155 = *((_QWORD *)v139 + 38);
          if ( v155 )
          {
            v140 = *(char **)(v155 + 8);
          }
          if ( _InterlockedCompareExchange64(v153, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v153);
          }
          KeAbPostRelease((ULONG_PTR)v153);
          KeLeaveGuardedRegion();
        }
        v139 = v140;
LABEL_338:
        v199 = v139;
        if ( !v139 )
        {
          goto LABEL_261;
        }
        v143 = *(_BYTE *)(v13 + 22);
        v144 = KeAbPreAcquire((__int64)(v139 + 296), 0LL, 1LL);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v139 + 37, 17LL, 0LL)
          && !ExfTryAcquirePushLockSharedEx((signed __int64 *)v139 + 37, 0) )
        {
          if ( v144 )
          {
            KeAbPostReleaseEx((ULONG_PTR)(v139 + 296), (ULONG_PTR)v144);
          }
          ObfReferenceObjectWithTag(v139, 'ULbO');
          v180 = *(char **)v13;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)v13 + 296LL), 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v180 + 296);
          }
          KeAbPostRelease((ULONG_PTR)(v180 + 296));
          v181 = KeAbPreAcquire((__int64)(v139 + 296), 0LL, 0LL);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v139 + 37, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx((signed __int64 *)v139 + 37, 0, v181, (__int64)(v139 + 296));
          }
          if ( v181 )
          {
            *((_BYTE *)v181 + 10) = 1;
          }
          v146 = 1;
        }
        else
        {
          if ( v144 )
          {
            *((_BYTE *)v144 + 10) = 1;
          }
          v145 = *(char **)v13;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)v13 + 296LL), 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v145 + 296);
          }
          KeAbPostRelease((ULONG_PTR)(v145 + 296));
          v146 = 0;
        }
        *(_BYTE *)(v13 + 22) = v146;
        if ( v143 )
        {
          ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)v13, 'ULbO');
        }
        v147 = *v116;
        v148 = v187 & 0x40;
        *(_QWORD *)v13 = v139;
        LODWORD(v186) = v148;
        v149 = &v139[8 * v147];
        v150 = *(__int64 **)v149;
        if ( !*(_QWORD *)v149 )
        {
LABEL_351:
          v138 = v187;
          v115 = 0LL;
          v186 = 0LL;
          continue;
        }
        break;
      }
      while ( 1 )
      {
        if ( *((_DWORD *)v150 + 4) != *v110 )
        {
          goto LABEL_349;
        }
        v193 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
        if ( LOWORD(Source1[0]) != *(unsigned __int16 *)(v170 + 8) )
        {
          goto LABEL_349;
        }
        v172 = *(char **)(v170 + 16);
        v173 = LOWORD(Source1[0]);
        v207 = (unsigned __int16 *)((char *)Source1[1] + LOWORD(Source1[0]));
        if ( v171 )
        {
          break;
        }
        if ( !memcmp(Source1[1], v172, LOWORD(Source1[0])) )
        {
          goto LABEL_415;
        }
LABEL_349:
        v149 = (char *)v150;
        v150 = (__int64 *)*v150;
        if ( !v150 )
        {
          v139 = v199;
          goto LABEL_351;
        }
      }
      v174 = RtlCompareMemory(Source1[1], v172, LOWORD(Source1[0]));
      if ( v174 != v173 )
      {
        v175 = 2 * (v174 >> 1);
        v176 = (unsigned __int16 *)((char *)Source1[1] + v175);
        v177 = &v172[v175];
        while ( v176 < v207 )
        {
          v178 = *v176;
          v179 = *(unsigned __int16 *)v177;
          if ( (_WORD)v178 != (_WORD)v179 )
          {
            if ( (unsigned int)v178 >= 0x61 )
            {
              if ( (unsigned int)v178 > 0x7A )
              {
                if ( v193 && (unsigned __int16)v178 >= 0xC0u )
                {
                  LOWORD(v178) = *(_WORD *)(v193
                                          + 2
                                          * ((v178 & 0xF)
                                           + *(unsigned __int16 *)(v193
                                                                 + 2LL
                                                                 * (((unsigned __int8)v178 >> 4)
                                                                  + (unsigned int)*(unsigned __int16 *)(v193 + 2 * (v178 >> 8))))))
                               + v178;
                }
              }
              else
              {
                LOWORD(v178) = v178 - 32;
              }
            }
            if ( (unsigned int)v179 >= 0x61 )
            {
              if ( (unsigned int)v179 > 0x7A )
              {
                if ( v193 && (unsigned __int16)v179 >= 0xC0u )
                {
                  LOWORD(v179) = *(_WORD *)(v193
                                          + 2
                                          * ((v179 & 0xF)
                                           + *(unsigned __int16 *)(v193
                                                                 + 2LL
                                                                 * (((unsigned __int8)v179 >> 4)
                                                                  + (unsigned int)*(unsigned __int16 *)(v193 + 2 * (v179 >> 8))))))
                               + v179;
                }
              }
              else
              {
                LOWORD(v179) = v179 - 32;
              }
            }
            if ( (_WORD)v178 != (_WORD)v179 )
            {
              goto LABEL_349;
            }
          }
          ++v176;
          v177 += 2;
        }
      }
LABEL_415:
      v186 = (PVOID)v150[1];
      v115 = (char *)v186;
      *(_QWORD *)(v13 + 8) = v149;
      if ( !v115 )
      {
        v139 = v199;
        v138 = v187;
        continue;
      }
      break;
    }
LABEL_261:
    v27 = (ULONG_PTR)v186;
    if ( !v212 )
    {
      if ( !v186 )
      {
        break;
      }
      v76 = v192;
LABEL_295:
      v183 = v76;
      goto LABEL_296;
    }
    if ( v186 )
    {
      v50 = v185[0];
      if ( !LOWORD(v185[0]) )
      {
        v136 = *(__int64 (__fastcall **)(struct _SECURITY_SUBJECT_CONTEXT *, POBJECT_TYPE, struct _SECURITY_SUBJECT_CONTEXT *, __int64, int, __int64, unsigned __int16 *, int, int, __int64, struct _SECURITY_SUBJECT_CONTEXT **))(ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)*((char *)v186 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v186 - 48) >> 8)] + 144);
        if ( !v136 || v136 != ObpParseSymbolicLinkEx && ReturnedSiloContext )
        {
          v76 = ObReferenceObjectByPointer(v186, 0, ObjectType, a5);
          v183 = v76;
          goto LABEL_296;
        }
      }
      v29 = (_WORD *)v185[1];
      epi16 = WORD1(v185[0]);
      v28 = *(__m128i *)v185;
      continue;
    }
    break;
  }
  if ( LOWORD(v185[0]) )
  {
    v183 = STATUS_OBJECT_PATH_NOT_FOUND;
    goto LABEL_201;
  }
  v137 = (char *)ReturnedSiloContext;
  if ( !ReturnedSiloContext )
  {
    goto LABEL_327;
  }
  v160 = ObjectType;
  v161 = (char *)v200;
  v162 = 4;
  v163 = v184;
  if ( ObjectType == ObpDirectoryObjectType )
  {
    v162 = 8;
  }
  LOBYTE(Tag) = 0;
  if ( !ObCheckCreateObjectAccess((struct _FILE_OBJECT *)v200, v162, a10, (__int64)Source1, Tag, v184, &v183) )
  {
    v76 = v183;
    if ( v183 < 0 )
    {
LABEL_296:
      v20 = Object;
      goto LABEL_297;
    }
    v76 = -1073741772;
    goto LABEL_295;
  }
  v164 = *((_DWORD *)v161 + 85);
  if ( v164 != -1
    && (v160 == MmSectionObjectType || v160 == ObpSymbolicLinkObjectType)
    && v164 != (unsigned int)PsGetCurrentProcessSessionId()
    && !SeSinglePrivilegeCheck(SeCreateGlobalPrivilege, v163)
    && !ObpIsUnsecureName((PCUNICODE_STRING)Source1, (v214 & 0x40) != 0) )
  {
    goto LABEL_404;
  }
  v165 = LOWORD(Source1[0]);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, LOWORD(Source1[0]), 'mNbO');
  if ( !Pool2 )
  {
LABEL_406:
    v183 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_201;
  }
  if ( !ObpInsertDirectoryEntry(v161, v137, v13) )
  {
    ExFreePoolWithTag(Pool2, 0);
    goto LABEL_406;
  }
  memmove(Pool2, Source1[1], v165);
  v167 = (__int64)&v137[-ObpInfoMaskToOffset[*(v137 - 22) & 3] - 48];
  v168 = *(void **)(v167 + 16);
  if ( v168 )
  {
    ExFreePoolWithTag(v168, 0);
  }
  v169 = (__int16)Source1[0];
  v27 = (ULONG_PTR)v137;
  *(_WORD *)(v167 + 8) = Source1[0];
  *(_WORD *)(v167 + 10) = v169;
  *(_QWORD *)(v167 + 16) = Pool2;
  v183 = 0;
LABEL_202:
  v20 = Object;
LABEL_203:
  if ( v20 )
  {
    ObDereferenceObjectDeferDelete(v20);
  }
  if ( v201 )
  {
    ObDereferenceObjectDeferDelete(v201);
  }
  SeClearLearningModeObjectInformation();
  v98 = (volatile signed __int64 *)P;
  if ( P )
  {
    if ( v190 )
    {
      _m_prefetchw(v190);
      v99 = *v190;
      while ( ((unsigned __int64)v98 ^ v99) < 0xF )
      {
        v100 = v99;
        v99 = _InterlockedCompareExchange64(v190, v99 + 1, v99);
        if ( v100 == v99 )
        {
          goto LABEL_212;
        }
      }
    }
    ObDereferenceDeviceMap(v98, 1u);
  }
LABEL_212:
  result = v183;
  if ( v183 < 0 )
  {
    v27 = 0LL;
  }
  else if ( a12 && v196 != -1 )
  {
    *a12 = v196;
  }
  *a13 = v27;
  return result;
}
