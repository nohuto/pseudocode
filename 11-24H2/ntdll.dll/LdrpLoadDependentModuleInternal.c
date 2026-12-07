/*
 * XREFs of LdrpLoadDependentModuleInternal
 * Callers:
 *     LdrpLoadDependentModuleA
 *     LdrpMapAndSnapDependency
 *     LdrpSnapModule
 * Callees:
 *     __security_check_cookie
 *     ApiSetpResolveHost
 *     ApiSetpSearchForApiSet
 *     ApiSetpSearchForApiSetHost
 *     LdrpAllocateModuleEntry
 *     LdrpAppendUnicodeStringToFilenameBuffer
 *     LdrpDereferenceModule
 *     LdrpDestroyNode
 *     LdrpFindLoadedDllByName
 *     LdrpFindOrPrepareEnclaveModule
 *     LdrpFreeReplacedModule
 *     LdrpFreeUnicodeString
 *     LdrpGetFullPath
 *     LdrpIncrementModuleLoadCount
 *     LdrpLoadKnownDll
 *     LdrpLogDllState
 *     LdrpLogEtwEvent
 *     LdrpLogInternal
 *     LdrpProcessWork
 *     LdrpQueueWork
 *     LdrpReleaseTlsEntry
 *     LdrpUnmapModule
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtdllpReallocateStringRoutine
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlAllocateHeap
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlDetermineDosPathNameType_Ustr
 *     RtlDosApplyFileIsolationRedirection_Ustr
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 *     RtlGetFullPathName_Ustr
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 *     RtlRaiseException
 *     RtlReleaseActivationContext
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     wcslen
 */

__int64 __fastcall LdrpLoadDependentModuleInternal(
        const void **OriginalName,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 **a5,
        _QWORD *a6)
{
  int v6; // r12d
  __int64 v8; // r15
  const void **v9; // r14
  __int64 **v10; // rbx
  _QWORD *v11; // r13
  int v12; // edi
  __int64 v13; // rdx
  _ACTIVATION_CONTEXT_STACK *ActivationContextStackPointer; // r8
  unsigned __int64 ActiveFrame; // rcx
  int v16; // esi
  int appended; // ebx
  char v18; // r13
  UNICODE_STRING *v19; // r12
  char v20; // r15
  __int64 ApiSetMap; // rbx
  int *SharedData; // rax
  _BYTE *v23; // rcx
  unsigned __int16 v24; // r8
  int *v25; // rax
  _BYTE *v26; // rcx
  int *v27; // rax
  const wchar_t *v29; // rsi
  size_t v30; // rax
  unsigned __int64 v31; // rbx
  __int16 v32; // ax
  unsigned int v33; // edx
  int v34; // r14d
  unsigned int v35; // ecx
  int v36; // ebx
  char *v37; // rdx
  size_t v38; // rsi
  unsigned int v39; // edx
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rax
  int v41; // eax
  UNICODE_STRING *v42; // r12
  char *v43; // rdx
  char *v44; // rax
  int v45; // eax
  unsigned int v46; // edx
  wchar_t *v47; // rdx
  wchar_t *v48; // rax
  wchar_t v49; // cx
  wchar_t *v50; // rcx
  PVOID Heap; // rax
  __int64 v52; // r13
  int v53; // r15d
  UNICODE_STRING *v54; // r14
  unsigned __int16 j; // dx
  wchar_t v56; // r8
  __int64 v57; // rcx
  int v58; // r9d
  wchar_t *v59; // r11
  unsigned int v60; // r10d
  unsigned int v61; // eax
  unsigned __int64 v62; // r8
  unsigned int v63; // r15d
  _QWORD **v64; // r12
  char v65; // cl
  _QWORD *k; // r14
  _QWORD *v67; // rsi
  _BYTE *v68; // rax
  wchar_t *v69; // r10
  unsigned __int16 *v70; // rbx
  unsigned __int64 v71; // r8
  unsigned __int64 v72; // r9
  __int64 v73; // rax
  __int64 *v74; // rdx
  int v75; // eax
  char *v76; // rdx
  int v77; // eax
  int *v78; // rax
  _BYTE *v79; // rcx
  char **v80; // r13
  __int64 m; // rdx
  _QWORD *v82; // rcx
  _QWORD *SchedulerSharedDataSlot; // r9
  char *v85; // rax
  __int64 v86; // rsi
  __int64 v87; // rcx
  _QWORD *v88; // r8
  _DWORD *v89; // rcx
  __int64 v90; // rbx
  __int64 v91; // r14
  _QWORD *v92; // rdx
  _QWORD *v93; // rax
  _QWORD *v94; // rdx
  _QWORD *v95; // rdx
  _QWORD *v96; // r8
  int v97; // edx
  unsigned __int16 *v98; // r10
  unsigned __int16 *v99; // r11
  unsigned __int64 v100; // r8
  unsigned __int64 v101; // r9
  _QWORD *v102; // rax
  _QWORD *v103; // rbx
  char *ModuleEntry; // rax
  int v105; // r14d
  int *v106; // rax
  _BYTE *v107; // rax
  char *v108; // rcx
  int *v109; // rax
  _BYTE *v110; // rcx
  char *v111; // rcx
  int v112; // edx
  __int64 v113; // rdx
  int v114; // ecx
  __int64 v115; // rax
  NTSTATUS v116; // r14d
  unsigned int FullPathName_Ustr; // eax
  unsigned __int16 v118; // si
  const char *v119; // rax
  char *v120; // rcx
  _DWORD *v121; // rax
  __int64 v122; // rdx
  _QWORD *v123; // rcx
  unsigned int v124; // r14d
  unsigned int v125; // eax
  PVOID v126; // r15
  size_t v127; // rax
  __int16 v128; // cx
  unsigned int v129; // r12d
  unsigned int v130; // eax
  PVOID Atom; // r13
  unsigned int v132; // esi
  unsigned int v133; // eax
  PVOID v134; // r14
  unsigned int v135; // r14d
  unsigned int v136; // eax
  PVOID v137; // r12
  wchar_t *v138; // r15
  __int64 v139; // rbx
  char *v140; // rax
  _QWORD *v141; // rbx
  _QWORD *v142; // rdi
  __int64 v143; // rdx
  _ACTIVATION_CONTEXT *v144; // rcx
  char v145; // r14
  __int64 Length; // r8
  unsigned __int16 *Buffer; // rdx
  unsigned __int64 v148; // rax
  int *v149; // rax
  _BYTE *v150; // rcx
  char *v151; // rcx
  int v152; // ecx
  unsigned int v153; // eax
  _WORD *v154; // rcx
  int i; // r9d
  char *v156; // rcx
  char *v157; // rcx
  unsigned __int16 v158; // r8
  __int64 v159; // rax
  __int64 v160; // rcx
  PULONG NewFlags; // [rsp+30h] [rbp-488h]
  char v163; // [rsp+50h] [rbp-468h] BYREF
  char v164; // [rsp+51h] [rbp-467h]
  char v165; // [rsp+52h] [rbp-466h]
  char v166; // [rsp+53h] [rbp-465h]
  char v167; // [rsp+54h] [rbp-464h]
  bool v168; // [rsp+55h] [rbp-463h] BYREF
  char v169; // [rsp+56h] [rbp-462h]
  int v170; // [rsp+58h] [rbp-460h]
  int v171; // [rsp+5Ch] [rbp-45Ch]
  int v172; // [rsp+60h] [rbp-458h]
  char v173; // [rsp+64h] [rbp-454h]
  __int16 v174; // [rsp+66h] [rbp-452h]
  __int16 v175; // [rsp+68h] [rbp-450h]
  __int16 v176; // [rsp+6Ah] [rbp-44Eh]
  __int16 v177; // [rsp+6Ch] [rbp-44Ch]
  __int16 v178; // [rsp+6Eh] [rbp-44Ah]
  int v179; // [rsp+70h] [rbp-448h]
  unsigned int v180; // [rsp+74h] [rbp-444h]
  int v181; // [rsp+78h] [rbp-440h]
  unsigned int v182; // [rsp+7Ch] [rbp-43Ch]
  int v183; // [rsp+80h] [rbp-438h] BYREF
  int v184; // [rsp+84h] [rbp-434h]
  int v185; // [rsp+88h] [rbp-430h]
  int v186; // [rsp+8Ch] [rbp-42Ch]
  int v187; // [rsp+90h] [rbp-428h]
  struct _PEB *v188; // [rsp+98h] [rbp-420h]
  int v189; // [rsp+A0h] [rbp-418h]
  __int64 v190; // [rsp+A8h] [rbp-410h]
  __int64 *v191; // [rsp+B0h] [rbp-408h]
  int v192; // [rsp+B8h] [rbp-400h]
  int v193; // [rsp+BCh] [rbp-3FCh]
  int v194; // [rsp+C0h] [rbp-3F8h]
  int v195; // [rsp+C4h] [rbp-3F4h]
  unsigned int v196; // [rsp+C8h] [rbp-3F0h]
  int v197; // [rsp+CCh] [rbp-3ECh]
  int v198; // [rsp+D0h] [rbp-3E8h]
  int v199; // [rsp+D8h] [rbp-3E0h]
  __int64 v200; // [rsp+E0h] [rbp-3D8h]
  int v201; // [rsp+E8h] [rbp-3D0h]
  __int64 v202; // [rsp+F0h] [rbp-3C8h]
  __int64 v203; // [rsp+F8h] [rbp-3C0h]
  __int64 v204; // [rsp+100h] [rbp-3B8h]
  void *Src[2]; // [rsp+108h] [rbp-3B0h] BYREF
  int v206; // [rsp+118h] [rbp-3A0h]
  UNICODE_STRING *v207; // [rsp+120h] [rbp-398h]
  __int64 v208; // [rsp+128h] [rbp-390h] BYREF
  __int64 v209; // [rsp+130h] [rbp-388h]
  int v210; // [rsp+138h] [rbp-380h]
  int v211; // [rsp+13Ch] [rbp-37Ch]
  UNICODE_STRING DynamicString; // [rsp+140h] [rbp-378h] BYREF
  wchar_t *v213; // [rsp+150h] [rbp-368h]
  PVOID v214; // [rsp+158h] [rbp-360h]
  UNICODE_STRING *v215; // [rsp+160h] [rbp-358h]
  UNICODE_STRING *v216; // [rsp+168h] [rbp-350h]
  char *v217; // [rsp+170h] [rbp-348h]
  PVOID v218; // [rsp+178h] [rbp-340h]
  wchar_t *v219; // [rsp+180h] [rbp-338h]
  wchar_t *v220; // [rsp+188h] [rbp-330h]
  char *v221; // [rsp+190h] [rbp-328h]
  wchar_t *v222; // [rsp+198h] [rbp-320h]
  PVOID v223; // [rsp+1A0h] [rbp-318h]
  PVOID v224; // [rsp+1A8h] [rbp-310h]
  unsigned __int16 *v225; // [rsp+1B0h] [rbp-308h]
  unsigned __int16 *v226; // [rsp+1B8h] [rbp-300h]
  unsigned __int16 *v227; // [rsp+1C0h] [rbp-2F8h]
  _QWORD *v228; // [rsp+1C8h] [rbp-2F0h]
  char *v229; // [rsp+1D0h] [rbp-2E8h]
  _DWORD *v230; // [rsp+1D8h] [rbp-2E0h]
  __int128 v231; // [rsp+1E0h] [rbp-2D8h] BYREF
  __int64 v232; // [rsp+1F0h] [rbp-2C8h]
  const wchar_t *v233; // [rsp+1F8h] [rbp-2C0h]
  __int128 v234; // [rsp+200h] [rbp-2B8h] BYREF
  int v235; // [rsp+210h] [rbp-2A8h]
  int v236; // [rsp+214h] [rbp-2A4h]
  int v237; // [rsp+218h] [rbp-2A0h]
  int v238; // [rsp+21Ch] [rbp-29Ch]
  ULONG v239; // [rsp+220h] [rbp-298h]
  const wchar_t *v240; // [rsp+228h] [rbp-290h]
  __int64 v241; // [rsp+230h] [rbp-288h] BYREF
  _QWORD *v242; // [rsp+238h] [rbp-280h]
  _DWORD *v243; // [rsp+240h] [rbp-278h]
  int v244; // [rsp+248h] [rbp-270h]
  int v245; // [rsp+24Ch] [rbp-26Ch]
  ULONG v246; // [rsp+250h] [rbp-268h]
  ULONG v247; // [rsp+254h] [rbp-264h]
  int v248; // [rsp+258h] [rbp-260h]
  _QWORD v249[2]; // [rsp+260h] [rbp-258h] BYREF
  __int128 v250; // [rsp+270h] [rbp-248h] BYREF
  __int128 v251; // [rsp+280h] [rbp-238h]
  __int128 v252; // [rsp+290h] [rbp-228h]
  __int64 v253; // [rsp+2A0h] [rbp-218h]
  __int64 v254; // [rsp+2B0h] [rbp-208h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+2C0h] [rbp-1F8h] BYREF
  UNICODE_STRING v256; // [rsp+360h] [rbp-158h] BYREF
  __int16 v257; // [rsp+370h] [rbp-148h] BYREF
  char v258[254]; // [rsp+372h] [rbp-146h] BYREF
  _UNKNOWN *retaddr; // [rsp+4B8h] [rbp+0h]

  v6 = a4;
  v184 = a4;
  v209 = a3;
  v8 = a2;
  v203 = a2;
  v9 = OriginalName;
  v190 = (__int64)OriginalName;
  v10 = a5;
  v191 = (__int64 *)a5;
  v11 = a6;
  v200 = (__int64)a6;
  *(_DWORD *)(&v256.MaximumLength + 1) = 0;
  memset_thunk_772440563353939046(v258, 0, 0xFEuLL);
  v256.Buffer = (wchar_t *)&v257;
  v12 = 0;
  *(_DWORD *)&v256.Length = 0x1000000;
  v257 = 0;
  v249[0] = 72LL;
  v249[1] = 1LL;
  v250 = 0LL;
  v251 = 0LL;
  v252 = 0LL;
  v253 = 0LL;
  v13 = *(_QWORD *)(a3 + 136);
  ActivationContextStackPointer = NtCurrentTeb()->ActivationContextStackPointer;
  if ( ActivationContextStackPointer )
  {
    ActiveFrame = (unsigned __int64)ActivationContextStackPointer->ActiveFrame;
  }
  else
  {
    ActiveFrame = 0LL;
  }
  memset(&ExceptionRecord, 0, sizeof(ExceptionRecord));
  *((_QWORD *)&v251 + 1) = ~ActiveFrame;
  *(_QWORD *)&v252 = ~v13;
  *((_QWORD *)&v252 + 1) = retaddr;
  if ( ActiveFrame && (*(_DWORD *)(ActiveFrame + 16) & 0x70) != 0x20 )
  {
    ExceptionRecord.NumberParameters = 4;
    ExceptionRecord.ExceptionInformation[0] = (unsigned __int64)ActivationContextStackPointer;
    ExceptionRecord.ExceptionInformation[1] = ActiveFrame;
    ExceptionRecord.ExceptionInformation[2] = ActiveFrame;
    ExceptionRecord.ExceptionInformation[3] = *(unsigned int *)(ActiveFrame + 16);
    ExceptionRecord.ExceptionCode = -1072365548;
    ExceptionRecord.ExceptionFlags = 1;
    RtlRaiseException(&ExceptionRecord);
    goto LABEL_7;
  }
  *(_QWORD *)&v250 = ActiveFrame;
  *((_QWORD *)&v250 + 1) = v13;
  LODWORD(v251) = 32;
  if ( ActiveFrame )
  {
    if ( *(_QWORD *)(ActiveFrame + 8) == v13 )
    {
      goto LABEL_6;
    }
  }
  else if ( !v13 )
  {
LABEL_6:
    LODWORD(v251) = 48;
    goto LABEL_7;
  }
  ActivationContextStackPointer->ActiveFrame = (_RTL_ACTIVATION_CONTEXT_STACK_FRAME *)&v250;
LABEL_7:
  v16 = *(_DWORD *)(v8 + 32) & 0x1800800;
  v171 = v16;
  if ( v6 == 9 )
  {
    goto LABEL_77;
  }
  v216 = 0LL;
  appended = 0;
  v179 = 0;
  v18 = 0;
  v164 = 0;
  if ( (v16 & 0x800008) == 0 )
  {
    v19 = (UNICODE_STRING *)v9;
    v215 = (UNICODE_STRING *)v9;
    *(_OWORD *)Src = 0LL;
    DynamicString = 0LL;
    v163 = 0;
    v181 = 0;
    v188 = NtCurrentPeb();
    v164 = 0;
    v20 = 1;
    v167 = 1;
    ApiSetMap = (__int64)v188->ApiSetMap;
    SharedData = (int *)v188->SharedData;
    if ( SharedData && (v237 = *SharedData) != 0 )
    {
      v23 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v23 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v23 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      v156 = RtlGetCurrentServiceSessionId()
           ? (char *)NtCurrentPeb()->SharedData + 555
           : (_BYTE *)(&SharedUserData + 901);
      if ( (*v156 & 0x20) != 0 )
      {
        LdrpLogEtwEvent(5328, 0, 0, 0, (__int64)v9, 0LL);
      }
    }
    v166 = 0;
    if ( *(_BYTE *)ApiSetMap == 7 )
    {
      v24 = *(_WORD *)v9 >> 1;
      goto LABEL_15;
    }
    if ( *(_DWORD *)ApiSetMap == 6
      && *(_DWORD *)(ApiSetMap + 16) > 8u
      && *(_BYTE *)(ApiSetMap + 28) == 7
      && (*(_BYTE *)(ApiSetMap + 30) & 4) == 0 )
    {
      v24 = *(_WORD *)v9 >> 1;
      ApiSetMap += 28LL;
LABEL_15:
      appended = ApiSetpResolveHost(ApiSetMap, v9[1], v24, 1, v209 + 88, &v163, (__int64)Src);
      if ( appended < 0 )
      {
        goto LABEL_16;
      }
      goto LABEL_381;
    }
    v145 = 0;
    v166 = 0;
    v173 = 0;
    Length = v19->Length;
    if ( (unsigned int)Length >= 8 )
    {
      Buffer = v19->Buffer;
      v148 = *(_QWORD *)Buffer & 0xFFFFFFDFFFDFFFDFuLL;
      if ( v148 == 0x2D004900500041LL || v148 == 0x2D005400580045LL )
      {
        v173 = 1;
        v153 = Length;
        v154 = (unsigned __int16 *)((char *)Buffer + Length);
        v221 = (char *)Buffer + Length;
        v194 = Length;
        for ( i = Length; v153 > 1; i -= 2 )
        {
          v153 = i - 2;
          v194 = i - 2;
          LOWORD(Length) = i - 2;
          v221 = (char *)--v154;
          if ( *v154 == 45 )
          {
            break;
          }
        }
        v158 = (unsigned __int16)Length >> 1;
        if ( v158 )
        {
          v159 = ApiSetpSearchForApiSet((_DWORD *)ApiSetMap, Buffer, v158);
          if ( v159 )
          {
            if ( v209 != -88 && *(_DWORD *)(v159 + 20) > 1u )
            {
              v160 = ApiSetpSearchForApiSetHost(
                       v159,
                       *(unsigned __int16 **)(v209 + 96),
                       *(_WORD *)(v209 + 88) >> 1,
                       ApiSetMap);
LABEL_431:
              Src[1] = (void *)(ApiSetMap + *(unsigned int *)(v160 + 12));
              WORD1(Src[0]) = *(_WORD *)(v160 + 16);
              LOWORD(Src[0]) = WORD1(Src[0]);
              v145 = 1;
              v166 = 1;
              goto LABEL_380;
            }
            if ( *(_DWORD *)(v159 + 20) )
            {
              v160 = ApiSetMap + *(unsigned int *)(v159 + 16);
              goto LABEL_431;
            }
          }
        }
      }
    }
LABEL_380:
    v163 = v145;
    appended = 0;
LABEL_381:
    if ( v163 )
    {
      if ( !LOWORD(Src[0]) )
      {
        LdrpLogDllState(0, (__int64)v19, 0x14D2u);
        goto LABEL_20;
      }
      v149 = (int *)NtCurrentPeb()->SharedData;
      if ( v149 && (v236 = *v149) != 0 )
      {
        v150 = (char *)NtCurrentPeb()->SharedData + 554;
      }
      else
      {
        v150 = (_BYTE *)(&SharedUserData + 900);
      }
      if ( *v150 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
      {
        v151 = RtlGetCurrentServiceSessionId()
             ? (char *)NtCurrentPeb()->SharedData + 555
             : (_BYTE *)(&SharedUserData + 901);
        if ( (*v151 & 0x20) != 0 )
        {
          v152 = 5329;
LABEL_420:
          LdrpLogEtwEvent(v152, 0, 0, 0, (__int64)v19, 0LL);
        }
      }
LABEL_20:
      v181 = appended;
      if ( v163 )
      {
        if ( !LOWORD(Src[0]) )
        {
          appended = -1073740671;
          v181 = -1073740671;
          goto LABEL_392;
        }
        v256.Length = 0;
        v27 = (int *)NtCurrentPeb()->SharedData;
        if ( v27 && (v248 = *v27) != 0 )
        {
          v29 = (const wchar_t *)((char *)NtCurrentPeb()->SharedData + 30);
        }
        else
        {
          v29 = (_WORD *)(&SharedUserData + 48);
        }
        v240 = v29;
        v204 = 0LL;
        v232 = 0LL;
        v233 = v29;
        if ( v29 )
        {
          v30 = wcslen(v29);
          v31 = 2 * v30;
          v204 = v31;
          v32 = 2 * v30;
          if ( v31 >= 0xFFFE )
          {
            LOWORD(v31) = -4;
            v204 = 65532LL;
            v32 = -4;
          }
          LOWORD(v232) = v31;
          WORD1(v232) = v32 + 2;
        }
        else
        {
          LOWORD(v31) = v232;
        }
        v199 = 0;
        if ( (_WORD)v31 )
        {
          v33 = (unsigned __int16)v31 + v256.Length + 2;
          v198 = v33;
          v223 = 0LL;
          v34 = 0;
          v189 = 0;
          if ( v33 > v256.MaximumLength )
          {
            if ( v33 > 0xFFFE )
            {
              v34 = -1073741562;
              v189 = -1073741562;
            }
            else
            {
              v129 = (v33 + 63) & 0xFFFFFFC0;
              v198 = v129;
              v130 = v129;
              if ( v129 > 0xFFFE )
              {
                LOWORD(v129) = -2;
                v198 = 65534;
                v130 = 65534;
              }
              if ( (__int16 *)v256.Buffer == &v257 )
              {
                Atom = RtlpAllocateAtom(v130);
                v223 = Atom;
                if ( Atom && v256.Length )
                {
                  memmove(Atom, v256.Buffer, v256.Length);
                }
              }
              else
              {
                Atom = NtdllpReallocateStringRoutine(v130, v256.Buffer);
                v223 = Atom;
              }
              if ( Atom )
              {
                v256.Buffer = (wchar_t *)Atom;
                v256.MaximumLength = v129;
                v18 = 0;
              }
              else
              {
                v34 = -1073741801;
                v189 = -1073741801;
                v18 = v164;
              }
            }
          }
          v199 = v34;
          if ( v34 >= 0 )
          {
            memmove((char *)v256.Buffer + v256.Length, v29, (unsigned __int16)v31);
            v256.Length += v31;
            v256.Buffer[(unsigned __int64)v256.Length >> 1] = 0;
          }
        }
        v192 = 0;
        v35 = v256.Length + 22;
        v201 = v35;
        v224 = 0LL;
        v36 = 0;
        v185 = 0;
        if ( v35 > v256.MaximumLength )
        {
          if ( v35 > 0xFFFE )
          {
            v36 = -1073741562;
            v185 = -1073741562;
          }
          else
          {
            v132 = (v256.Length + 85) & 0xFFFFFFC0;
            v201 = v132;
            v133 = v132;
            if ( v132 > 0xFFFE )
            {
              LOWORD(v132) = -2;
              v201 = 65534;
              v133 = 65534;
            }
            if ( (__int16 *)v256.Buffer == &v257 )
            {
              v134 = RtlpAllocateAtom(v133);
              v224 = v134;
              if ( v134 && v256.Length )
              {
                memmove(v134, v256.Buffer, v256.Length);
              }
            }
            else
            {
              v134 = NtdllpReallocateStringRoutine(v133, v256.Buffer);
              v224 = v134;
            }
            if ( v134 )
            {
              v256.Buffer = (wchar_t *)v134;
              v256.MaximumLength = v132;
            }
            else
            {
              v36 = -1073741801;
              v185 = -1073741801;
            }
          }
        }
        v192 = v36;
        if ( v36 >= 0 )
        {
          v37 = (char *)v256.Buffer + v256.Length;
          *(_OWORD *)v37 = *(_OWORD *)SlashSystem32SlashString.Buffer;
          *((_DWORD *)v37 + 4) = *((_DWORD *)SlashSystem32SlashString.Buffer + 4);
          v256.Length += 20;
          v256.Buffer[(unsigned __int64)v256.Length >> 1] = 0;
        }
        v193 = 0;
        v38 = LOWORD(Src[0]);
        v39 = LOWORD(Src[0]) + v256.Length + 2;
        LODWORD(v202) = v39;
        v214 = 0LL;
        appended = 0;
        v186 = 0;
        if ( v39 > v256.MaximumLength )
        {
          if ( v39 > 0xFFFE )
          {
            appended = -1073741562;
            v186 = -1073741562;
          }
          else
          {
            v135 = (v39 + 63) & 0xFFFFFFC0;
            LODWORD(v202) = v135;
            v136 = v135;
            if ( v135 > 0xFFFE )
            {
              LOWORD(v135) = -2;
              LODWORD(v202) = 65534;
              v136 = 65534;
            }
            if ( (__int16 *)v256.Buffer == &v257 )
            {
              v137 = RtlpAllocateAtom(v136);
              v214 = v137;
              if ( v137 && v256.Length )
              {
                memmove(v137, v256.Buffer, v256.Length);
              }
            }
            else
            {
              v137 = NtdllpReallocateStringRoutine(v136, v256.Buffer);
              v214 = v137;
            }
            if ( v137 )
            {
              v256.Buffer = (wchar_t *)v137;
              v256.MaximumLength = v135;
            }
            else
            {
              appended = -1073741801;
              v186 = -1073741801;
            }
          }
        }
        v193 = appended;
        if ( appended >= 0 )
        {
          memmove((char *)v256.Buffer + v256.Length, Src[1], v38);
          v256.Length += v38;
          v256.Buffer[(unsigned __int64)v256.Length >> 1] = 0;
        }
        v181 = appended;
        if ( appended < 0 )
        {
          v19 = v215;
        }
        else
        {
          ProcessParameters = v188->ProcessParameters;
          if ( !ProcessParameters || (ProcessParameters->Flags & 0x1000) == 0 )
          {
            v20 = 0;
          }
          v167 = v20;
          v19 = &v256;
          v215 = &v256;
        }
      }
      if ( appended >= 0 )
      {
        v41 = 1;
        goto LABEL_47;
      }
LABEL_392:
      v41 = 0;
LABEL_47:
      if ( v41 && v20 && !LdrpIsSecureProcess )
      {
        v116 = RtlDosApplyFileIsolationRedirection_Ustr(
                 1u,
                 v19,
                 &LdrpDefaultExtension,
                 0LL,
                 &DynamicString,
                 0LL,
                 0LL,
                 0LL,
                 0LL);
        if ( v116 >= 0 )
        {
          v18 = 1;
          v164 = 1;
          v241 = 0LL;
          v180 = 0;
          v168 = 0;
          v208 = 0LL;
          while ( 1 )
          {
            FullPathName_Ustr = RtlGetFullPathName_Ustr(
                                  &DynamicString.Length,
                                  v256.MaximumLength,
                                  v256.Buffer,
                                  &v241,
                                  &v168,
                                  &v208);
            v118 = FullPathName_Ustr;
            v180 = FullPathName_Ustr;
            if ( v168
              || FullPathName_Ustr - 1 > 0xFFFD
              || (_DWORD)v208 == 5 && (HIDWORD(v208) & LdrpIllegalCWDDevices) != 0 )
            {
              break;
            }
            if ( FullPathName_Ustr < v256.MaximumLength )
            {
              v256.Length = FullPathName_Ustr;
              break;
            }
            v138 = (wchar_t *)RtlpAllocateAtom(FullPathName_Ustr);
            if ( !v138 )
            {
              break;
            }
            if ( &v257 != (__int16 *)v256.Buffer )
            {
              RtlpSysVolFree(v256.Buffer);
            }
            v257 = 0;
            v256.Buffer = v138;
            v256.Length = 0;
            v256.MaximumLength = v118;
            *v138 = 0;
          }
          if ( DynamicString.Buffer )
          {
            RtlpSysVolFree(DynamicString.Buffer);
            DynamicString.Buffer = 0LL;
          }
          *(_DWORD *)&DynamicString.Length = 0;
        }
        if ( v116 != STATUS_SXS_KEY_NOT_FOUND )
        {
          appended = v116;
          v181 = v116;
        }
      }
      v179 = appended;
      v16 = v171;
      v9 = (const void **)v190;
      goto LABEL_50;
    }
LABEL_16:
    v25 = (int *)NtCurrentPeb()->SharedData;
    if ( v25 && (v235 = *v25) != 0 )
    {
      v26 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v26 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v26 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      v157 = RtlGetCurrentServiceSessionId()
           ? (char *)NtCurrentPeb()->SharedData + 555
           : (_BYTE *)(&SharedUserData + 901);
      if ( (*v157 & 0x20) != 0 )
      {
        v152 = 5331;
        goto LABEL_420;
      }
    }
    goto LABEL_20;
  }
LABEL_50:
  if ( appended >= 0 )
  {
    v42 = (UNICODE_STRING *)v9;
    v216 = (UNICODE_STRING *)v9;
    if ( v256.Length )
    {
      v119 = "SxS";
      if ( !v18 )
      {
        v119 = "API set";
      }
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrutil.c",
        2792LL,
        "LdrpPreprocessDllName",
        2,
        "DLL %wZ was redirected to %wZ by %s\n",
        (char)v9,
        &v256,
        v119);
      v16 |= 0x200u;
      v171 = v16;
      if ( v18 )
      {
        v16 |= 4u;
        v171 = v16;
      }
      v42 = &v256;
      v216 = &v256;
    }
    else
    {
      v217 = 0LL;
      v43 = (char *)v9[1];
      v44 = &v43[*(unsigned __int16 *)v9];
      v217 = v44;
      while ( 1 )
      {
        v44 -= 2;
        v217 = v44;
        if ( v44 < v43 )
        {
          break;
        }
        if ( *(_WORD *)v44 == 92 || *(_WORD *)v44 == 47 )
        {
          if ( (unsigned int)RtlDetermineDosPathNameType_Ustr((unsigned __int16 *)v9) == 5 )
          {
            appended = LdrpAppendUnicodeStringToFilenameBuffer(&v256.Length, v9);
            v179 = appended;
          }
          else
          {
            appended = LdrpGetFullPath((unsigned __int16 *)v9, (__int64)&v256);
            v179 = appended;
            if ( appended >= 0 )
            {
              v16 |= 0x600u;
              v171 = v16;
            }
          }
          goto LABEL_62;
        }
      }
      v16 |= 0x20u;
      v171 = v16;
      appended = 0;
      v195 = 0;
      v45 = *(unsigned __int16 *)v9;
      if ( (_WORD)v45 )
      {
        v46 = v45 + v256.Length + 2;
        LODWORD(v188) = v46;
        v218 = 0LL;
        v187 = 0;
        if ( v46 > v256.MaximumLength )
        {
          if ( v46 > 0xFFFE )
          {
            appended = -1073741562;
            v187 = -1073741562;
          }
          else
          {
            v124 = (v46 + 63) & 0xFFFFFFC0;
            LODWORD(v188) = v124;
            v125 = v124;
            if ( v124 > 0xFFFE )
            {
              LOWORD(v124) = -2;
              LODWORD(v188) = 65534;
              v125 = 65534;
            }
            if ( (__int16 *)v256.Buffer == &v257 )
            {
              v126 = RtlpAllocateAtom(v125);
              v218 = v126;
              if ( v126 && v256.Length )
              {
                memmove(v126, v256.Buffer, v256.Length);
              }
            }
            else
            {
              v126 = NtdllpReallocateStringRoutine(v125, v256.Buffer);
              v218 = v126;
            }
            if ( v126 )
            {
              v256.Buffer = (wchar_t *)v126;
              v256.MaximumLength = v124;
            }
            else
            {
              appended = -1073741801;
              v187 = -1073741801;
            }
            v9 = (const void **)v190;
          }
        }
        v195 = appended;
        if ( appended >= 0 )
        {
          memmove((char *)v256.Buffer + v256.Length, v9[1], *(unsigned __int16 *)v9);
          v256.Length += *(_WORD *)v9;
          v256.Buffer[(unsigned __int64)v256.Length >> 1] = 0;
        }
      }
      v179 = appended;
    }
LABEL_62:
    if ( appended >= 0 )
    {
      v219 = 0LL;
      v169 = 0;
      v47 = v42->Buffer;
      v48 = (wchar_t *)((char *)v47 + v42->Length);
      v219 = v48;
      v169 = 0;
      while ( 1 )
      {
        v219 = --v48;
        if ( v48 < v47 )
        {
LABEL_264:
          appended = LdrpAppendUnicodeStringToFilenameBuffer(&v256.Length, (const void **)&LdrpDefaultExtension);
          v179 = appended;
          goto LABEL_73;
        }
        v49 = *v48;
        if ( *v48 == 46 )
        {
          break;
        }
        if ( v49 == 47 || v49 == 92 )
        {
          goto LABEL_264;
        }
      }
      v169 = 1;
      v50 = (wchar_t *)((char *)v256.Buffer + v256.Length);
      v220 = v50;
      while ( 1 )
      {
        v220 = --v50;
        if ( v50 < v256.Buffer || *v50 != 46 )
        {
          break;
        }
        v256.Length -= 2;
      }
      v50[1] = 0;
    }
  }
LABEL_73:
  if ( appended < 0 )
  {
    LODWORD(NewFlags) = appended;
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrutil.c",
      2853LL,
      "LdrpPreprocessDllName",
      0,
      "LdrpPreprocessDllName for DLL %wZ failed with status 0x%08lx\n",
      (char)v9,
      NewFlags);
  }
  v170 = appended;
  if ( appended < 0 )
  {
    goto LABEL_435;
  }
  v10 = (__int64 **)v191;
  v6 = v184;
  v8 = v203;
  v11 = (_QWORD *)v200;
LABEL_77:
  if ( (v16 & 0x800000) != 0 )
  {
    appended = LdrpFindOrPrepareEnclaveModule(
                 *(_QWORD **)(v8 + 176),
                 &v256,
                 *(_QWORD *)(v8 + 16),
                 v16,
                 v209,
                 v10,
                 *(_QWORD *)(v8 + 40));
    v170 = appended;
    goto LABEL_435;
  }
  if ( !*v11 )
  {
    v239 = NtdllBaseTag + 2621440;
    Heap = RtlAllocateHeap(LdrpHeap, NtdllBaseTag + 2621440, 0x20uLL);
    *v11 = Heap;
    if ( !Heap )
    {
      appended = -1073741801;
      v170 = -1073741801;
      goto LABEL_435;
    }
  }
  v52 = *(_QWORD *)(v8 + 40);
  v204 = v52;
  v53 = v16;
  LODWORD(v188) = v16;
  v202 = *(_QWORD *)(v203 + 16);
  v54 = &v256;
  v207 = &v256;
  v172 = 0;
  v234 = 0LL;
  *v10 = 0LL;
  v183 = 0;
  if ( v6 == 9 )
  {
    v190 = 0LL;
    *((_QWORD *)&v234 + 1) = ModuleNamePlaceholderBuffer;
    v127 = 2 * wcslen(ModuleNamePlaceholderBuffer);
    v190 = v127;
    v128 = v127;
    if ( v127 >= 0xFFFE )
    {
      LOWORD(v127) = -4;
      v190 = 65532LL;
      v128 = -4;
    }
    LOWORD(v234) = v127;
    WORD1(v234) = v128 + 2;
    v54 = (UNICODE_STRING *)&v234;
    v207 = (UNICODE_STRING *)&v234;
LABEL_309:
    v172 = -1073741515;
    goto LABEL_190;
  }
  if ( (v16 & 0x20) != 0 )
  {
    appended = LdrpFindLoadedDllByName((__int64)&v256, 0LL, v16, v10, (__int64)&v183);
    v172 = appended;
    goto LABEL_139;
  }
  if ( (v16 & 0x200) == 0 )
  {
    goto LABEL_309;
  }
  v231 = 0LL;
  for ( j = v256.Length >> 1; j; --j )
  {
    v56 = v256.Buffer[j - 1];
    if ( v56 == 92 || v56 == 47 )
    {
      break;
    }
  }
  v57 = j;
  *((_QWORD *)&v231 + 1) = &v256.Buffer[v57];
  v180 = (unsigned __int16)(v256.Length - v57 * 2);
  LOWORD(v231) = v256.Length - v57 * 2;
  WORD1(v231) = v256.MaximumLength - v57 * 2;
  v58 = 0;
  v210 = 0;
  v59 = &v256.Buffer[v57];
  v222 = &v256.Buffer[v57];
  v182 = 0;
  v60 = v180 >> 1;
  v196 = v180 >> 1;
  while ( 1 )
  {
    v61 = v60--;
    v196 = v60;
    if ( !v61 )
    {
      break;
    }
    v62 = *v59++;
    v222 = v59;
    if ( (unsigned int)v62 >= 0x61 )
    {
      if ( (unsigned int)v62 > 0x7A )
      {
        if ( qword_1801D2038 )
        {
          if ( (unsigned __int16)v62 >= 0xC0u )
          {
            LOWORD(v62) = *(_WORD *)(qword_1801D2038
                                   + 2
                                   * ((v62 & 0xF)
                                    + *(unsigned __int16 *)(qword_1801D2038
                                                          + 2LL
                                                          * (((unsigned __int8)v62 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1801D2038
                                                                                               + 2 * (v62 >> 8))))))
                        + v62;
          }
        }
      }
      else
      {
        LOWORD(v62) = v62 - 32;
      }
    }
    v174 = v62;
    v58 = (unsigned __int16)v62 + 65599 * v58;
    v210 = v58;
  }
  v182 = v58;
  v63 = v58;
  if ( !v58 )
  {
    v63 = 0x80000000;
    v182 = 0x80000000;
  }
  RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
  v64 = (_QWORD **)((char *)&LdrpHashTable + 16 * (v63 & 0x1F));
  v65 = 0;
  v165 = 0;
  for ( k = *v64; ; k = (_QWORD *)*k )
  {
    if ( k == v64 )
    {
      v74 = v191;
      goto LABEL_127;
    }
    v67 = k - 14;
    if ( v63 != *((_DWORD *)k + 38) )
    {
      continue;
    }
    v68 = v67 + 13;
    if ( ((unsigned __int8)v188 & 8) != 0 && (*v68 & 1) == 0 )
    {
      continue;
    }
    if ( v207 )
    {
      break;
    }
    if ( (*(_DWORD *)v68 & 0x10000000) != 0 || (v226 = 0LL, v227 = 0LL, (_WORD)v180 != *((_WORD *)v67 + 44)) )
    {
LABEL_250:
      v65 = 0;
    }
    else
    {
      v98 = (unsigned __int16 *)*((_QWORD *)&v231 + 1);
      v226 = (unsigned __int16 *)*((_QWORD *)&v231 + 1);
      v99 = (unsigned __int16 *)v67[12];
      v227 = v99;
      while ( (unsigned __int64)v98 < *((_QWORD *)&v231 + 1) + (unsigned __int64)(unsigned __int16)v180 )
      {
        v100 = *v98;
        v101 = *v99;
        if ( (_WORD)v100 != (_WORD)v101 )
        {
          if ( (unsigned int)v100 >= 0x61 )
          {
            if ( (unsigned int)v100 > 0x7A )
            {
              if ( qword_1801D2038 && (unsigned __int16)v100 >= 0xC0u )
              {
                LOWORD(v100) = *(_WORD *)(qword_1801D2038
                                        + 2
                                        * ((v100 & 0xF)
                                         + *(unsigned __int16 *)(qword_1801D2038
                                                               + 2LL
                                                               * (((unsigned __int8)v100 >> 4)
                                                                + (unsigned int)*(unsigned __int16 *)(qword_1801D2038 + 2 * (v100 >> 8))))))
                             + v100;
              }
            }
            else
            {
              LOWORD(v100) = v100 - 32;
            }
          }
          v177 = v100;
          if ( (unsigned int)v101 >= 0x61 )
          {
            if ( (unsigned int)v101 > 0x7A )
            {
              if ( qword_1801D2038 && (unsigned __int16)v101 >= 0xC0u )
              {
                LOWORD(v101) = *(_WORD *)(qword_1801D2038
                                        + 2
                                        * ((v101 & 0xF)
                                         + *(unsigned __int16 *)(qword_1801D2038
                                                               + 2LL
                                                               * (((unsigned __int8)v101 >> 4)
                                                                + (unsigned int)*(unsigned __int16 *)(qword_1801D2038 + 2 * (v101 >> 8))))))
                             + v101;
              }
            }
            else
            {
              LOWORD(v101) = v101 - 32;
            }
          }
          v178 = v101;
          if ( (_WORD)v100 != (_WORD)v101 )
          {
            goto LABEL_250;
          }
        }
        v226 = ++v98;
        v227 = ++v99;
      }
      v65 = 1;
    }
    v165 = v65;
    if ( v65 )
    {
      goto LABEL_123;
    }
LABEL_174:
    ;
  }
  v213 = 0LL;
  v225 = 0LL;
  if ( v256.Length != *((unsigned __int16 *)v67 + 36) )
  {
LABEL_171:
    v65 = 0;
    v165 = 0;
    goto LABEL_174;
  }
  v69 = v256.Buffer;
  v213 = v256.Buffer;
  v70 = (unsigned __int16 *)v67[10];
  v225 = v70;
  while ( v69 < (wchar_t *)((char *)v256.Buffer + v256.Length) )
  {
    v71 = *v69;
    v72 = *v70;
    if ( (_WORD)v71 != (_WORD)v72 )
    {
      if ( (unsigned int)v71 >= 0x61 )
      {
        if ( (unsigned int)v71 > 0x7A )
        {
          if ( qword_1801D2038 && (unsigned __int16)v71 >= 0xC0u )
          {
            LOWORD(v71) = *(_WORD *)(qword_1801D2038
                                   + 2
                                   * ((v71 & 0xF)
                                    + *(unsigned __int16 *)(qword_1801D2038
                                                          + 2LL
                                                          * (((unsigned __int8)v71 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1801D2038
                                                                                               + 2 * (v71 >> 8))))))
                        + v71;
          }
        }
        else
        {
          LOWORD(v71) = v71 - 32;
        }
      }
      v175 = v71;
      if ( (unsigned int)v72 >= 0x61 )
      {
        if ( (unsigned int)v72 > 0x7A )
        {
          if ( qword_1801D2038 && (unsigned __int16)v72 >= 0xC0u )
          {
            LOWORD(v72) = *(_WORD *)(qword_1801D2038
                                   + 2
                                   * ((v72 & 0xF)
                                    + *(unsigned __int16 *)(qword_1801D2038
                                                          + 2LL
                                                          * (((unsigned __int8)v72 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1801D2038
                                                                                               + 2 * (v72 >> 8))))))
                        + v72;
          }
        }
        else
        {
          LOWORD(v72) = v72 - 32;
        }
      }
      v176 = v72;
      if ( (_WORD)v71 != (_WORD)v72 )
      {
        goto LABEL_171;
      }
    }
    v213 = ++v69;
    v225 = ++v70;
  }
  v65 = 1;
  v165 = 1;
LABEL_123:
  v73 = v67[19];
  if ( *(_DWORD *)(v73 + 24) != -1 && (*(_BYTE *)(*(_QWORD *)v73 - 56LL) & 0x20) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v67 + 69);
  }
  v74 = v191;
  *v191 = (__int64)v67;
LABEL_127:
  if ( v65 )
  {
    appended = 0;
    v75 = 1;
  }
  else
  {
    appended = -1073741515;
    v75 = 0;
  }
  if ( v75 )
  {
    v183 = *(_DWORD *)(*(_QWORD *)(*v74 + 152) + 56LL);
  }
  RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
  v54 = v207;
  v77 = 3;
  if ( v207 )
  {
    if ( appended >= 0 )
    {
      v77 = 0;
    }
    v211 = v77;
    v78 = (int *)NtCurrentPeb()->SharedData;
    if ( v78 && (v238 = *v78) != 0 )
    {
      v79 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v79 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v79 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      v120 = RtlGetCurrentServiceSessionId()
           ? (char *)NtCurrentPeb()->SharedData + 555
           : (_BYTE *)(&SharedUserData + 901);
      if ( (*v120 & 0x20) != 0 )
      {
        LdrpLogEtwEvent(5280, 0, 0, (unsigned __int8)v211, (__int64)v54, 0LL);
      }
    }
  }
  else
  {
    if ( appended >= 0 )
    {
      v77 = 0;
    }
    v206 = v77;
    v109 = (int *)NtCurrentPeb()->SharedData;
    if ( v109 && (v245 = *v109) != 0 )
    {
      v110 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v110 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v110 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      v111 = RtlGetCurrentServiceSessionId()
           ? (char *)NtCurrentPeb()->SharedData + 555
           : (_BYTE *)(&SharedUserData + 901);
      if ( (*v111 & 0x20) != 0 )
      {
        LdrpLogEtwEvent(5280, 0, 0, (unsigned __int8)v206, (__int64)&v231, 0LL);
      }
    }
  }
  v172 = appended;
  LOWORD(v16) = v171;
  v53 = (int)v188;
  v52 = v204;
LABEL_139:
  if ( appended != -1073741515 )
  {
    v80 = (char **)v191;
    if ( v183 >= 0 )
    {
      LdrpIncrementModuleLoadCount(*v191, v76);
    }
    else
    {
      LODWORD(NewFlags) = v183;
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrmap.c",
        3390LL,
        "LdrpFindOrPrepareLoadingModule",
        0,
        "Found circular dependent DLL: \"%wZ\" that failed to load previously, ModuleState: %d\n",
        *v191 + 72,
        NewFlags);
      appended = -1073741595;
      v172 = -1073741595;
      LdrpDereferenceModule(*v80);
      *v80 = 0LL;
    }
    goto LABEL_142;
  }
  v10 = (__int64 **)v191;
LABEL_190:
  *v10 = 0LL;
  v246 = NtdllBaseTag + 0x40000;
  v102 = RtlAllocateHeap(LdrpHeap, (NtdllBaseTag + 0x40000) | 8, v54->Length + 210LL);
  v103 = v102;
  if ( v102 )
  {
    *((_DWORD *)v102 + 8) = v53 | 0x8000;
    v102[2] = v202;
    v102[5] = v52;
    v102[6] = v209;
    v102[23] = -1LL;
    v102[1] = v102 + 26;
    *(_WORD *)v102 = v54->Length;
    *((_WORD *)v102 + 1) = v54->Length + 2;
    memmove(v102 + 26, v54->Buffer, v54->Length);
    *(_WORD *)(v103[1] + 2 * ((unsigned __int64)v54->Length >> 1)) = 0;
    ModuleEntry = LdrpAllocateModuleEntry((__int64)v103);
    v80 = (char **)v191;
    *v191 = (__int64)ModuleEntry;
    if ( ModuleEntry )
    {
      v105 = v184;
      *((_DWORD *)ModuleEntry + 67) = v184;
      if ( v105 == 9 )
      {
        *((_DWORD *)*v80 + 76) = 1;
      }
      v106 = (int *)NtCurrentPeb()->SharedData;
      if ( v106 && (v244 = *v106) != 0 )
      {
        v107 = (char *)NtCurrentPeb()->SharedData + 554;
      }
      else
      {
        v107 = (_BYTE *)(&SharedUserData + 900);
      }
      if ( *v107 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
      {
        v140 = RtlGetCurrentServiceSessionId()
             ? (char *)NtCurrentPeb()->SharedData + 555
             : (_BYTE *)(&SharedUserData + 901);
        if ( (*v140 & 0x20) != 0 )
        {
          LdrpLogEtwEvent(5292, 0, 0, 0, (__int64)v103, 0LL);
        }
      }
      LOWORD(v16) = v171;
      goto LABEL_199;
    }
    RtlFreeHeap(LdrpHeap, 0, v103);
  }
  else
  {
    v80 = (char **)v191;
  }
  v105 = v184;
LABEL_199:
  v108 = *v80;
  appended = 0;
  if ( !*v80 )
  {
    appended = -1073741801;
  }
  v172 = appended;
  if ( v105 == 9 )
  {
    appended = -1073741515;
    v172 = -1073741515;
  }
  else if ( appended >= 0 )
  {
    appended = LdrpLoadKnownDll(*((UNICODE_STRING **)v108 + 22));
    v172 = appended;
  }
LABEL_142:
  v170 = appended;
  if ( *v80 )
  {
    if ( (v16 & 0x400) != 0 && appended == -1073741515 )
    {
      v139 = *((_QWORD *)*v80 + 22);
      v254 = v139;
      *(_DWORD *)(v139 + 32) |= 0x4000000u;
      LOBYTE(m) = 1;
      LdrpProcessWork(v139, m);
      v170 = **(_DWORD **)(v139 + 40);
    }
    v242 = 0LL;
    v197 = 0;
    v82 = 0LL;
    v228 = 0LL;
    SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( m = 0LL; ; m = (unsigned int)(m + 1) )
      {
        v197 = m;
        if ( (unsigned int)m >= 8 )
        {
          break;
        }
        if ( !SchedulerSharedDataSlot[(unsigned int)m] )
        {
          v82 = &SchedulerSharedDataSlot[(unsigned int)m];
          v228 = v82;
          break;
        }
      }
    }
    v242 = v82;
    if ( v82 )
    {
      *v82 = &LdrpModuleDatatableLock;
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)&LdrpModuleDatatableLock, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&LdrpModuleDatatableLock, m);
    }
    v85 = *v80;
    v86 = (__int64)v85;
    v229 = *v80;
    if ( v85 )
    {
      v87 = *((_QWORD *)v85 + 22);
      if ( v87 )
      {
        if ( (*(_DWORD *)(v87 + 32) & 0x80000) == 0 && *(char **)(v87 + 56) != v85 )
        {
          v86 = *(_QWORD *)(v87 + 56);
          v229 = (char *)v86;
          *(_QWORD *)(v87 + 56) = v85;
        }
      }
    }
    v88 = (_QWORD *)v200;
    *(_DWORD *)(*(_QWORD *)v200 + 24LL) &= ~1u;
    v89 = (_DWORD *)*v88;
    v230 = (_DWORD *)*v88;
    v90 = *(_QWORD *)(v86 + 152);
    v91 = *(_QWORD *)(*(_QWORD *)(v203 + 56) + 152LL);
    if ( v91 == v90
      || *(_DWORD *)(v90 + 56) == 9 && (*(_DWORD *)(v90 + 24) == -1 || (*(_BYTE *)(*(_QWORD *)v90 - 56LL) & 0x20) != 0) )
    {
LABEL_213:
      v112 = *(_DWORD *)(v90 + 24);
      if ( (unsigned int)(v112 - 2) <= 0xFFFFFFFC )
      {
        *(_DWORD *)(v90 + 24) = v112 - 1;
      }
    }
    else
    {
      v92 = *(_QWORD **)(v91 + 40);
      if ( v92 )
      {
        v93 = *(_QWORD **)(v91 + 40);
        do
        {
          v93 = (_QWORD *)*v93;
          if ( v93[1] == v90 )
          {
            goto LABEL_213;
          }
        }
        while ( v93 != v92 );
      }
      if ( v89 )
      {
LABEL_164:
        v94 = *(_QWORD **)(v91 + 40);
        if ( v94 )
        {
          *(_QWORD *)v89 = *v94;
          *v94 = v89;
        }
        else
        {
          *(_QWORD *)v89 = v89;
        }
        *(_QWORD *)(v91 + 40) = v89;
        *((_QWORD *)v89 + 1) = v90;
        v95 = v89 + 4;
        v96 = *(_QWORD **)(v90 + 48);
        if ( v96 )
        {
          *v95 = *v96;
          *v96 = v95;
        }
        else
        {
          *v95 = v95;
        }
        *(_QWORD *)(v90 + 48) = v95;
        v97 = v89[6];
        *((_QWORD *)v89 + 3) = v91;
        if ( (v97 & 1) != 0 )
        {
          v89[6] = v91 ^ ((unsigned __int8)v91 ^ (unsigned __int8)v97) & 1;
        }
        v89 = 0LL;
        v230 = 0LL;
        v88 = (_QWORD *)v200;
      }
      else
      {
        v247 = NtdllBaseTag + 2359296;
        v121 = RtlAllocateHeap(LdrpHeap, NtdllBaseTag + 2359296, 0x20uLL);
        v89 = v121;
        v230 = v121;
        if ( v121 )
        {
          v121[6] |= 1u;
          goto LABEL_164;
        }
        MEMORY[0] = -1073741801;
        v89 = 0LL;
        v88 = (_QWORD *)v200;
      }
    }
    v243 = v89;
    *v88 = v89;
    appended = v170;
    if ( v170 == -1073741515 )
    {
      if ( (v171 & 0x400) == 0 )
      {
        LdrpQueueWork(*(_QWORD *)(v86 + 176));
        appended = 0;
        v170 = 0;
        v88 = (_QWORD *)v200;
        goto LABEL_218;
      }
LABEL_217:
      if ( v170 >= 0 )
      {
        goto LABEL_218;
      }
    }
    else
    {
      if ( v170 != -1073741267 )
      {
        goto LABEL_217;
      }
      appended = 0;
      v170 = 0;
LABEL_218:
      v12 = 1;
    }
    if ( v12 )
    {
      v113 = v203;
      v114 = *(_DWORD *)(v203 + 108);
      if ( v114 )
      {
        if ( *v88 || *(int *)(*(_QWORD *)(v86 + 152) + 56LL) >= 2 )
        {
          *(_DWORD *)(v203 + 108) = v114 - 1;
        }
      }
      else if ( *(int *)(*(_QWORD *)(v86 + 152) + 56LL) < 2 )
      {
        *(_QWORD *)(v203 + 80) = v86;
        *(_DWORD *)(v113 + 108) = 1;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v113 + 56) + 152LL) + 56LL) = 3;
        appended = 259;
        v170 = 259;
      }
    }
    v115 = *(_QWORD *)(v86 + 152);
    if ( *(_DWORD *)(v115 + 24) != -1 && (*(_BYTE *)(*(_QWORD *)v115 - 56LL) & 0x20) == 0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v86 + 276), 0xFFFFFFFF) == 1 )
      {
        RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
        v122 = *(_QWORD *)(v86 + 160);
        v123 = *(_QWORD **)(v86 + 168);
        if ( *(_QWORD *)(v122 + 8) != v86 + 160 || *v123 != v86 + 160 )
        {
          __fastfail(3u);
        }
        *v123 = v122;
        *(_QWORD *)(v122 + 8) = v123;
        v141 = *(_QWORD **)(v86 + 152);
        v142 = (_QWORD *)*v141;
        RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
        if ( *(_WORD *)(v86 + 110) )
        {
          LdrpReleaseTlsEntry((void *)v86, 0LL);
        }
        LdrpUnmapModule(v86, v143);
        v144 = *(_ACTIVATION_CONTEXT **)(v86 + 136);
        if ( (unsigned __int64)&v144[-1].InlineStorageMapEntries[31] + 7 <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          RtlReleaseActivationContext(v144);
        }
        if ( *(_QWORD *)(v86 + 80) )
        {
          LdrpFreeUnicodeString(v86 + 72);
        }
        RtlFreeHeap(LdrpHeap, 0, (PVOID)v86);
        if ( v142 == v141 )
        {
          LdrpDestroyNode(v141);
        }
      }
      appended = v170;
    }
    RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
    if ( (char *)v86 != *v80 )
    {
      LdrpFreeReplacedModule(*v80);
      *v80 = (char *)v86;
    }
  }
LABEL_435:
  RtlDeactivateActivationContextUnsafeFast((__int64)v249);
  if ( &v257 != (__int16 *)v256.Buffer )
  {
    RtlpSysVolFree(v256.Buffer);
  }
  return (unsigned int)appended;
}
