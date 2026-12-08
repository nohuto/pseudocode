/*
 * XREFs of PspBuildCreateProcessContext
 * Callers:
 *     NtCreateThreadEx
 *     NtCreateUserProcess
 *     PsCreateMinimalProcess
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExRaiseDatatypeMisalignment
 *     Feature_2477151544__private_IsEnabledDeviceUsageNoInline
 *     Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     IsTrustletCreateAttributeWellFormed
 *     KeGetProcessorIndexFromNumber
 *     KeIsEmptyGroupMask
 *     KeVerifyGroupAffinity
 *     memmove
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     PspDeleteCreateProcessContext
 *     PspGetAttributeValueSize
 *     PspGetFullAttribute
 *     PspIsAttributeRemoved
 *     PspProcessUserCopyAttribute
 *     PspValidateMitigationAuditOptions
 *     PspValidateMitigationOptions
 *     qsort
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlValidProcessProtection
 *     SeCaptureHandles
 *     SeCaptureSid
 *     SeCaptureSidAndAttributesArray
 */

__int64 __fastcall PspBuildCreateProcessContext(PPS_ATTRIBUTE_LIST a1, char a2, int a3, __int64 a4)
{
  KPROCESSOR_MODE v4; // r15
  __int64 v6; // r10
  PS_ATTRIBUTE *Attributes; // rdi
  unsigned __int64 Attribute; // rax
  int v10; // ebx
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // rax
  _DWORD *v21; // rax
  _BYTE *v22; // rax
  SIZE_T v23; // rbx
  char *v24; // r14
  PVOID v25; // rax
  SIZE_T v26; // rbx
  char *v27; // r14
  PVOID v28; // rax
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  unsigned __int64 ReturnLength; // rcx
  SIZE_T v35; // rbx
  char *v36; // r14
  PVOID v37; // rax
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rbx
  _QWORD *v45; // rax
  _DWORD *v46; // rcx
  _DWORD *v47; // rax
  _DWORD *v48; // rax
  SIZE_T v49; // rbx
  ULONG_PTR v50; // r15
  PVOID v51; // rax
  unsigned __int64 v52; // r14
  SIZE_T v53; // rbx
  char *v54; // r14
  PVOID v55; // rax
  char valid; // al
  bool v57; // zf
  size_t v58; // r8
  unsigned __int64 v59; // rdx
  __m128i v60; // xmm2
  __int64 v61; // xmm3_8
  unsigned __int16 *v62; // rax
  __int64 v63; // rbx
  SIZE_T v64; // rbx
  char *v65; // r14
  PVOID v66; // rax
  bool v67; // zf
  unsigned __int64 v68; // rax
  unsigned __int64 v69; // rax
  unsigned __int64 v70; // rax
  unsigned __int64 v71; // rax
  unsigned __int64 v72; // rax
  unsigned __int64 v73; // rax
  unsigned __int64 v74; // rax
  _PROCESSOR_NUMBER *v75; // rax
  ULONG ProcessorIndexFromNumber; // eax
  _OWORD *v77; // rax
  PVOID v78; // rdx
  PVOID v79; // rdx
  _DWORD *v80; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v82; // r8
  __int64 v83; // r9
  __int64 v84; // rcx
  unsigned __int64 v85; // rcx
  size_t v86; // r8
  unsigned __int64 v87; // rdx
  __int128 v88; // xmm2
  __int64 v89; // xmm3_8
  _DWORD *v90; // rax
  SIZE_T Size; // r15
  PVOID ValuePtr; // r14
  PVOID Pool2; // rax
  __int64 v94; // r10
  __int64 v95; // r14
  char *v96; // r12
  const void *v97; // r15
  __int64 v98; // rax
  char v99; // r9
  __int64 v100; // rdx
  __int64 v101; // rax
  __int64 v102; // rdx
  unsigned __int64 v103; // rdx
  char *v104; // rbx
  __int64 v105; // rdx
  unsigned int v106; // eax
  __int64 v107; // rax
  _QWORD *Value; // rax
  __int64 v109; // rdx
  unsigned __int64 v110; // rax
  unsigned __int64 v111; // rax
  unsigned __int64 v112; // rax
  unsigned __int64 v113; // rax
  unsigned __int64 v114; // rax
  unsigned __int64 v115; // rax
  int IsAttributeRemoved; // eax
  int v117; // r8d
  unsigned __int16 v118; // r8
  __int64 FullAttribute; // rax
  __int64 v120; // rdx
  PS_PROTECTION v121; // cl
  int Object; // [rsp+20h] [rbp-2F8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-2F0h]
  PHANDLE v124; // [rsp+30h] [rbp-2E8h]
  PS_ATTRIBUTE *v125; // [rsp+58h] [rbp-2C0h]
  SIZE_T TotalLength; // [rsp+68h] [rbp-2B0h]
  SIZE_T v127; // [rsp+68h] [rbp-2B0h]
  SIZE_T v128; // [rsp+68h] [rbp-2B0h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+70h] [rbp-2A8h] BYREF
  unsigned __int64 v130; // [rsp+78h] [rbp-2A0h]
  __int16 v131; // [rsp+80h] [rbp-298h]
  int v132; // [rsp+84h] [rbp-294h]
  unsigned int v133[2]; // [rsp+88h] [rbp-290h] BYREF
  int v134; // [rsp+90h] [rbp-288h]
  char *v135; // [rsp+98h] [rbp-280h]
  PVOID v136; // [rsp+A0h] [rbp-278h] BYREF
  __int64 v137; // [rsp+A8h] [rbp-270h] BYREF
  volatile void *Source; // [rsp+B0h] [rbp-268h]
  volatile void *v139[2]; // [rsp+B8h] [rbp-260h] BYREF
  __int64 v140; // [rsp+C8h] [rbp-250h]
  unsigned int v141; // [rsp+D0h] [rbp-248h]
  HANDLE Handle[2]; // [rsp+D8h] [rbp-240h] BYREF
  void *Src[2]; // [rsp+E8h] [rbp-230h]
  __int128 v144; // [rsp+F8h] [rbp-220h]
  __int64 v145; // [rsp+108h] [rbp-210h]
  __int64 v146; // [rsp+110h] [rbp-208h] BYREF
  __int64 v147; // [rsp+118h] [rbp-200h]
  char *v148; // [rsp+120h] [rbp-1F8h]
  const void *v149; // [rsp+128h] [rbp-1F0h]
  __int64 v150; // [rsp+130h] [rbp-1E8h]
  char *v151; // [rsp+138h] [rbp-1E0h]
  ULONG_PTR v152; // [rsp+140h] [rbp-1D8h]
  __int64 v153; // [rsp+148h] [rbp-1D0h]
  __int64 v154; // [rsp+150h] [rbp-1C8h]
  _QWORD *v155; // [rsp+160h] [rbp-1B8h]
  _DWORD *v156; // [rsp+168h] [rbp-1B0h]
  _BYTE *v157; // [rsp+170h] [rbp-1A8h]
  unsigned __int64 v158; // [rsp+178h] [rbp-1A0h]
  unsigned __int64 v159; // [rsp+180h] [rbp-198h]
  unsigned __int64 v160; // [rsp+188h] [rbp-190h]
  _DWORD *v161; // [rsp+190h] [rbp-188h]
  _DWORD *v162; // [rsp+198h] [rbp-180h]
  unsigned __int64 v163; // [rsp+1A0h] [rbp-178h]
  char *v164; // [rsp+1A8h] [rbp-170h]
  unsigned __int16 *v165; // [rsp+1B0h] [rbp-168h]
  char *v166; // [rsp+1B8h] [rbp-160h]
  _PROCESSOR_NUMBER *v167; // [rsp+1C0h] [rbp-158h]
  _OWORD *v168; // [rsp+1C8h] [rbp-150h]
  unsigned __int64 v169; // [rsp+1D0h] [rbp-148h]
  _DWORD *v170; // [rsp+1D8h] [rbp-140h]
  void *v171; // [rsp+1E0h] [rbp-138h]
  char *v172; // [rsp+1E8h] [rbp-130h]
  _QWORD *v173; // [rsp+1F0h] [rbp-128h]
  unsigned __int64 v174; // [rsp+1F8h] [rbp-120h]
  char *v175; // [rsp+200h] [rbp-118h]
  PVOID v176; // [rsp+210h] [rbp-108h]
  unsigned __int64 v177; // [rsp+218h] [rbp-100h]
  __int64 v178; // [rsp+220h] [rbp-F8h]
  __m128i v179; // [rsp+230h] [rbp-E8h] BYREF
  __int64 v180; // [rsp+240h] [rbp-D8h]
  __int128 v181; // [rsp+250h] [rbp-C8h] BYREF
  __int64 v182; // [rsp+260h] [rbp-B8h]
  PVOID v183; // [rsp+270h] [rbp-A8h]
  PVOID v184; // [rsp+278h] [rbp-A0h]
  __int128 v185; // [rsp+280h] [rbp-98h] BYREF
  __int64 v186; // [rsp+290h] [rbp-88h]
  int v187; // [rsp+298h] [rbp-80h]
  __m128i Destination; // [rsp+2A0h] [rbp-78h] BYREF
  __int64 v189; // [rsp+2B0h] [rbp-68h]
  __int128 v190; // [rsp+2B8h] [rbp-60h] BYREF
  __int64 v191; // [rsp+2C8h] [rbp-50h]
  int v193; // [rsp+330h] [rbp+18h]

  v193 = a3;
  v147 = a4;
  v4 = a2;
  v134 = a3;
  v154 = a4;
  v6 = a4;
  v153 = a4;
  *(_OWORD *)Handle = 0LL;
  *(_OWORD *)Src = 0LL;
  v144 = 0LL;
  *(_OWORD *)v139 = 0LL;
  v140 = 0LL;
  v141 = 0;
  v185 = 0LL;
  v186 = 0LL;
  v187 = 0;
  LODWORD(Source) = 0;
  v137 = 0LL;
  v190 = 0LL;
  v191 = 0LL;
  Destination = 0LL;
  v189 = 0LL;
  ProcNumber = 0;
  v133[0] = 0;
  v146 = 0LL;
  v145 = 0LL;
  v132 = 0;
  *(_BYTE *)a4 = a2;
  if ( a2 && ((unsigned __int8)a1 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  TotalLength = a1->TotalLength;
  if ( a1->TotalLength < 0x28 )
  {
    return 3221225485LL;
  }
  if ( a2 && TotalLength != 40 && ((unsigned __int8)a1 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v127 = TotalLength - 8;
  if ( (v127 & 0x1F) != 0 )
  {
    return 3221225485LL;
  }
  v128 = v127 >> 5;
  Attributes = a1->Attributes;
  v125 = a1->Attributes;
  while ( v128 )
  {
    Attribute = Attributes->Attribute;
    v152 = Attributes->Attribute;
    if ( a3 && (Attribute & 0x10000) == 0 )
    {
      goto LABEL_14;
    }
    if ( (Attribute & 0x20000) != 0 && Attributes->ReturnLength )
    {
      goto LABEL_14;
    }
    v178 = 1LL << Attribute;
    v11 = *(_QWORD *)(a4 + 8);
    if ( (v11 & (1LL << Attribute)) != 0 )
    {
      goto LABEL_14;
    }
    *(_QWORD *)(a4 + 8) = (1LL << Attribute) | v11;
    if ( Attribute > 0x20017 )
    {
      if ( Attribute > 0x3001E )
      {
        v110 = Attribute - 393216;
        if ( v110 )
        {
          v111 = v110 - 1;
          if ( v111 )
          {
            v112 = v111 - 1;
            if ( v112 )
            {
              v113 = v112 - 15;
              if ( !v113 )
              {
                if ( Attributes->Size != 1 )
                {
                  goto LABEL_14;
                }
                v121.Level = Attributes->Value;
                *(PS_PROTECTION *)(a4 + 1) = v121;
                valid = RtlValidProcessProtection(v121);
                goto LABEL_169;
              }
              v114 = v113 - 9;
              if ( v114 )
              {
                v115 = v114 - 2;
                if ( v115 )
                {
                  if ( v115 != 3 )
                  {
                    goto LABEL_341;
                  }
                  if ( Attributes->Size != 4 || (Attributes->Value & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
                  {
                    goto LABEL_14;
                  }
                  *(_DWORD *)(a4 + 488) = Attributes->Value;
                }
                else
                {
                  if ( Attributes->Size != 2 )
                  {
                    goto LABEL_14;
                  }
                  *(_WORD *)(a4 + 168) = Attributes->Value;
                }
              }
              else
              {
                if ( Attributes->Size != 1 )
                {
                  goto LABEL_14;
                }
                *(_BYTE *)(a4 + 17) = *(_BYTE *)(a4 + 17) & 0x7F | (Attributes->Value != 0 ? 0x80 : 0);
              }
            }
            else
            {
              if ( Attributes->Size != 8 )
              {
                goto LABEL_14;
              }
              *(_QWORD *)(a4 + 152) = Attributes->Value;
            }
          }
          else
          {
            if ( Attributes->Size != 8 )
            {
              goto LABEL_14;
            }
            *(_QWORD *)(a4 + 144) = Attributes->Value;
          }
        }
        else
        {
          if ( Attributes->Size != 8 )
          {
            goto LABEL_14;
          }
          *(_QWORD *)(a4 + 128) = Attributes->Value;
        }
      }
      else if ( Attribute == 196638 )
      {
        if ( !a3 || Attributes->Size != 8 )
        {
          goto LABEL_14;
        }
        Value = (_QWORD *)Attributes->Value;
        v173 = Value;
        if ( v4 )
        {
          if ( ((unsigned __int8)Value & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          Attributes = v125;
          Value = v173;
        }
        v109 = *Value;
        *(_QWORD *)(a4 + 480) = *Value;
        v177 = SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures;
        if ( (~(SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & v109) != 0 )
        {
LABEL_14:
          v10 = -1073741811;
          goto LABEL_365;
        }
        *(_QWORD *)(a4 + 480) = v109 & 0x40000;
      }
      else
      {
        v68 = Attribute - 131096;
        if ( !v68 )
        {
          Size = Attributes->Size;
          if ( Size != 40 )
          {
            goto LABEL_14;
          }
          ValuePtr = Attributes->ValuePtr;
          v171 = ValuePtr;
          if ( a2 )
          {
            if ( ((unsigned __int8)ValuePtr & 3) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            Attributes = v125;
            Size = 40LL;
            ValuePtr = v171;
          }
          Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, Size, 'pBnP');
          *(_QWORD *)(a4 + 408) = Pool2;
          if ( !Pool2 )
          {
            goto LABEL_59;
          }
          v133[1] = 0;
          memmove(Pool2, ValuePtr, Size);
          v94 = v147;
          v95 = *(_QWORD *)(a4 + 408);
          v150 = v95;
          v96 = *(char **)(v95 + 8);
          v148 = v96;
          v97 = *(const void **)(v95 + 24);
          v149 = v97;
          *(_QWORD *)(v95 + 8) = 0LL;
          *(_QWORD *)(*(_QWORD *)(a4 + 408) + 24LL) = 0LL;
          v98 = *(unsigned __int16 *)(v95 + 2);
          if ( (_WORD)v98 )
          {
            if ( *(_WORD *)v95 > (unsigned __int16)v98
              || (*(_WORD *)v95 & 1) != 0
              || (v98 & 1) != 0
              || (_WORD)v98 == 0xFFFF
              || !v96 )
            {
              goto LABEL_14;
            }
            v99 = a2;
            if ( a2 && ((unsigned __int64)&v96[v98] > 0x7FFFFFFF0000LL || &v96[v98] < v96) )
            {
              Attributes = v125;
              v96 = v148;
              v97 = v149;
              v95 = v150;
            }
          }
          else
          {
            v99 = a2;
          }
          v100 = *(unsigned int *)(*(_QWORD *)(a4 + 408) + 16LL);
          v101 = *(_QWORD *)(a4 + 408);
          if ( (_DWORD)v100 )
          {
            if ( !v97 || (unsigned int)v100 > 0xFFFF )
            {
              goto LABEL_14;
            }
            if ( v99 )
            {
              v102 = 8 * v100;
              if ( v102 )
              {
                if ( ((unsigned __int8)v97 & 3) != 0 )
                {
                  ExRaiseDatatypeMisalignment();
                }
                v103 = (unsigned __int64)v97 + v102;
                if ( v103 > 0x7FFFFFFF0000LL || v103 < (unsigned __int64)v97 )
                {
                  v101 = *(_QWORD *)(v94 + 408);
                  Attributes = v125;
                  v96 = v148;
                  v97 = v149;
                  v95 = v150;
                }
              }
            }
          }
          v104 = 0LL;
          v151 = 0LL;
          v105 = *(unsigned __int16 *)(v95 + 2);
          if ( (_WORD)v105 || *(_DWORD *)(v101 + 16) )
          {
            v104 = (char *)ExAllocatePool2(
                             POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED,
                             v105 + 8LL * *(unsigned int *)(v101 + 16),
                             'pBnP');
            v151 = v104;
          }
          v106 = *(unsigned __int16 *)(v95 + 2);
          if ( (_WORD)v106 )
          {
            *(_QWORD *)(v95 + 8) = v104;
            memmove(v104, v96, v106);
            v104 += *(unsigned __int16 *)(v95 + 2);
            v151 = v104;
          }
          v107 = *(_QWORD *)(a4 + 408);
          if ( *(_DWORD *)(v107 + 16) )
          {
            *(_QWORD *)(v107 + 24) = v104;
            memmove(
              *(void **)(*(_QWORD *)(a4 + 408) + 24LL),
              v97,
              8LL * *(unsigned int *)(*(_QWORD *)(a4 + 408) + 16LL));
          }
LABEL_322:
          v4 = a2;
          goto LABEL_323;
        }
        v69 = v68 - 1;
        if ( v69 )
        {
          v70 = v69 - 2;
          if ( v70 )
          {
            v71 = v70 - 2;
            if ( v71 )
            {
              v72 = v71 - 6;
              if ( v72 )
              {
                v73 = v72 - 1;
                if ( v73 )
                {
                  v74 = v73 - 65512;
                  if ( !v74 )
                  {
                    if ( !a3 || Attributes->Size != 16 )
                    {
                      goto LABEL_14;
                    }
                    v77 = (_OWORD *)Attributes->Value;
                    v168 = v77;
                    if ( v4 )
                    {
                      if ( ((unsigned __int8)v77 & 3) != 0 )
                      {
                        ExRaiseDatatypeMisalignment();
                      }
                      Attributes = v125;
                      v77 = v168;
                    }
                    *(_OWORD *)(a4 + 320) = *v77;
                    valid = KeVerifyGroupAffinity(a4 + 320, 1);
LABEL_169:
                    v57 = valid == 0;
LABEL_170:
                    if ( v57 )
                    {
                      goto LABEL_14;
                    }
                    goto LABEL_323;
                  }
                  if ( v74 == 2 )
                  {
                    if ( !a3 || Attributes->Size != 4 )
                    {
                      goto LABEL_14;
                    }
                    v75 = (_PROCESSOR_NUMBER *)Attributes->Value;
                    v167 = v75;
                    if ( v4 )
                    {
                      if ( ((unsigned __int8)v75 & 1) != 0 )
                      {
                        ExRaiseDatatypeMisalignment();
                      }
                      Attributes = v125;
                      v75 = v167;
                    }
                    ProcNumber = *v75;
                    ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
                    *(_DWORD *)(a4 + 20) = ProcessorIndexFromNumber;
                    v57 = ProcessorIndexFromNumber == -1;
                    goto LABEL_170;
                  }
LABEL_341:
                  if ( !(unsigned int)Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline() )
                  {
                    goto LABEL_14;
                  }
                  IsAttributeRemoved = PspIsAttributeRemoved(v152);
                  if ( (unsigned __int16)v117 >= 0x25u )
                  {
                    goto LABEL_14;
                  }
                  if ( (*(_QWORD *)&v117 & 0x80000LL) == 0 )
                  {
                    goto LABEL_14;
                  }
                  if ( IsAttributeRemoved )
                  {
                    goto LABEL_14;
                  }
                  PspGetAttributeValueSize(v117);
                  FullAttribute = PspGetFullAttribute(v118);
                  if ( !v120 || Attributes->Size != v120 )
                  {
                    goto LABEL_14;
                  }
                  v67 = Attributes->Attribute == FullAttribute;
LABEL_194:
                  if ( !v67 )
                  {
                    goto LABEL_14;
                  }
                  goto LABEL_323;
                }
                if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
                  || Attributes->Size != 16 )
                {
                  goto LABEL_14;
                }
                v78 = Attributes->ValuePtr;
                v184 = v78;
                if ( v4 )
                {
                  if ( ((unsigned __int8)v78 & 3) != 0 )
                  {
                    ExRaiseDatatypeMisalignment();
                  }
                  RtlCopyFromUser(&v137, v78, 0x10uLL);
                }
                else
                {
                  RtlCopyVolatileMemory(&v137, v78, 0x10uLL);
                }
                if ( (_DWORD)v137 != 1 || !Source )
                {
                  goto LABEL_14;
                }
                if ( v4 )
                {
                  if ( ((unsigned __int8)Source & 3) != 0 )
                  {
                    ExRaiseDatatypeMisalignment();
                  }
                  RtlCopyFromUser(&v185, Source, 0x1CuLL);
                }
                else
                {
                  RtlCopyVolatileMemory(&v185, Source, 0x1CuLL);
                }
                if ( (_DWORD)v185 != 28
                  || (DWORD1(v185) & 0xFFFFFFFE) != 0
                  || (DWORD2(v185) & 0xFFFFFFFE) != 0
                  || (HIDWORD(v185) & 0xFFFFFFE0) != 0
                  || (v186 & 0xFFFFFFF8) != 0
                  || (v186 & 0xFFFFFFFC00000000uLL) != 0 )
                {
                  goto LABEL_14;
                }
                *(_OWORD *)(a4 + 528) = v185;
                *(_QWORD *)(a4 + 544) = v186;
                *(_DWORD *)(a4 + 552) = v187;
              }
              else
              {
                if ( !(unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline()
                  || Attributes->Size < 0x20 )
                {
                  goto LABEL_14;
                }
                v79 = Attributes->ValuePtr;
                v176 = v79;
                if ( v4 )
                {
                  if ( ((unsigned __int8)v79 & 3) != 0 )
                  {
                    ExRaiseDatatypeMisalignment();
                  }
                  RtlCopyFromUser(v139, v79, 0x20uLL);
                }
                else
                {
                  RtlCopyVolatileMemory(v139, v79, 0x20uLL);
                }
                if ( !LODWORD(v139[0]) )
                {
                  goto LABEL_14;
                }
                if ( v4 )
                {
                  if ( ((__int64)v139[1] & 3) != 0 )
                  {
                    ExRaiseDatatypeMisalignment();
                  }
                  RtlCopyFromUser(Handle, v139[1], 0x30uLL);
                }
                else
                {
                  RtlCopyVolatileMemory(Handle, v139[1], 0x30uLL);
                }
                if ( LODWORD(Handle[0]) > 0x30 || !Src[0] )
                {
                  goto LABEL_14;
                }
                if ( (_DWORD)v144 )
                {
                  if ( !Src[1] )
                  {
LABEL_254:
                    v10 = -1073741776;
                    goto LABEL_365;
                  }
                }
                else if ( Src[1] )
                {
                  goto LABEL_254;
                }
                v80 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'cCsP');
                *(_QWORD *)(a4 + 504) = v80;
                if ( !v80 )
                {
                  goto LABEL_132;
                }
                *(_DWORD *)(a4 + 496) = v139[0];
                *v80 = Handle[0];
                *(_DWORD *)(*(_QWORD *)(a4 + 504) + 4LL) = HIDWORD(Handle[0]);
                IsEnabledDeviceUsageNoInline = Feature_2477151544__private_IsEnabledDeviceUsageNoInline();
                v84 = *(_QWORD *)(a4 + 504);
                if ( IsEnabledDeviceUsageNoInline )
                {
                  *(_QWORD *)(v84 + 8) = 0LL;
                  if ( Handle[1] )
                  {
                    v136 = 0LL;
                    v10 = ObReferenceObjectByHandle(Handle[1], 2u, (POBJECT_TYPE)SeTokenObjectType, v4, &v136, 0LL);
                    if ( v10 < 0 )
                    {
                      goto LABEL_365;
                    }
                    v10 = ObOpenObjectByPointer(
                            v136,
                            0x200u,
                            0LL,
                            2u,
                            (POBJECT_TYPE)SeTokenObjectType,
                            0,
                            (PHANDLE)(*(_QWORD *)(a4 + 504) + 8LL));
                    ObfDereferenceObject(v136);
                    if ( v10 < 0 )
                    {
                      goto LABEL_365;
                    }
                  }
                }
                else
                {
                  *(HANDLE *)(v84 + 8) = Handle[1];
                }
                *(_DWORD *)(*(_QWORD *)(a4 + 504) + 40LL) = DWORD2(v144);
                v10 = SeCaptureSid((_BYTE *)Src[0], v4, v82, v83, Object, 1, (PSID *)(*(_QWORD *)(a4 + 504) + 16LL));
                if ( v10 < 0 )
                {
                  goto LABEL_365;
                }
                if ( Src[1] )
                {
                  v10 = SeCaptureSidAndAttributesArray(
                          (char *)Src[1],
                          v144,
                          v4,
                          0LL,
                          0,
                          (__int64)HandleInformation,
                          (__int64)v124,
                          (PVOID *)(*(_QWORD *)(a4 + 504) + 24LL),
                          v133);
                  if ( v10 < 0 )
                  {
                    goto LABEL_365;
                  }
                  *(_DWORD *)(*(_QWORD *)(a4 + 504) + 32LL) = v144;
                }
                v10 = SeCaptureHandles(v141, v140, (_QWORD *)(a4 + 512));
                if ( v10 < 0 )
                {
                  goto LABEL_365;
                }
                *(_DWORD *)(a4 + 520) = v141;
              }
            }
            else
            {
              if ( Attributes->Size != 4 )
              {
                goto LABEL_14;
              }
              v85 = Attributes->Value;
              v169 = v85;
              if ( v4 )
              {
                if ( (v85 & 3) != 0 )
                {
                  ExRaiseDatatypeMisalignment();
                }
                if ( v85 + 4 > 0x7FFFFFFF0000LL || v85 + 4 < v85 )
                {
                  Attributes = v125;
                  v85 = v169;
                }
              }
              if ( (*(_DWORD *)v85 & 0xFFFFFFFE) != 0 )
              {
                return 3221225485LL;
              }
              *(_QWORD *)(a4 + 440) = v85;
            }
          }
          else
          {
            v86 = Attributes->Size;
            if ( v86 > 0x18 )
            {
              goto LABEL_14;
            }
            v190 = 0LL;
            v191 = 0LL;
            Attributes = v125;
            v87 = v125->Value;
            if ( v4 )
            {
              if ( v87 >= 0x7FFFFFFF0000LL )
              {
                v87 = 0x7FFFFFFF0000LL;
              }
              RtlCopyVolatileMemory(&v190, (const volatile void *)v87, v86);
            }
            else
            {
              memmove(&v190, (const void *)v87, v86);
            }
            v88 = v190;
            v181 = v190;
            v89 = v191;
            v182 = v191;
            v10 = PspValidateMitigationAuditOptions(&v181);
            if ( v10 < 0 )
            {
              goto LABEL_365;
            }
            *(_OWORD *)(a4 + 448) = v88;
            *(_QWORD *)(a4 + 464) = v89;
          }
        }
        else
        {
          if ( Attributes->Size != 4 )
          {
            goto LABEL_14;
          }
          v90 = (_DWORD *)Attributes->Value;
          v170 = v90;
          if ( v4 )
          {
            if ( ((unsigned __int8)v90 & 3) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            Attributes = v125;
            v90 = v170;
          }
          *(_DWORD *)(a4 + 392) = *v90;
        }
      }
    }
    else
    {
      if ( Attribute == 131095 )
      {
        v64 = Attributes->Size;
        if ( v64 != 524 )
        {
          goto LABEL_14;
        }
        v65 = (char *)Attributes->Value;
        v166 = v65;
        if ( v4 && ((unsigned __int64)(v65 + 524) > 0x7FFFFFFF0000LL || v65 + 524 < v65) )
        {
          Attributes = v125;
          v64 = 524LL;
          v65 = v166;
        }
        v66 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v64, 'cOsP');
        *(_QWORD *)(a4 + 400) = v66;
        if ( !v66 )
        {
          goto LABEL_59;
        }
        memmove(v66, v65, v64);
        *(_DWORD *)(a4 + 396) = v64;
        v67 = (**(_DWORD **)(a4 + 400) & 0x40) == 0;
        goto LABEL_194;
      }
      if ( Attribute > 0x2000B )
      {
        v38 = Attribute - 131085;
        if ( v38 )
        {
          v39 = v38 - 3;
          if ( !v39 )
          {
            v58 = Attributes->Size;
            if ( v58 > 0x18 )
            {
              goto LABEL_14;
            }
            Destination = 0LL;
            v189 = 0LL;
            Attributes = v125;
            v59 = v125->Value;
            if ( v4 )
            {
              if ( v59 >= 0x7FFFFFFF0000LL )
              {
                v59 = 0x7FFFFFFF0000LL;
              }
              RtlCopyVolatileMemory(&Destination, (const volatile void *)v59, v58);
            }
            else
            {
              memmove(&Destination, (const void *)v59, v58);
            }
            v60 = Destination;
            v179 = Destination;
            v61 = v189;
            v180 = v189;
            v10 = PspValidateMitigationOptions(&v179, 0);
            if ( v10 < 0 )
            {
              goto LABEL_365;
            }
            *(__m128i *)(a4 + 336) = v60;
            *(_QWORD *)(a4 + 352) = v61;
            goto LABEL_323;
          }
          v40 = v39 - 2;
          if ( !v40 )
          {
            v53 = Attributes->Size;
            if ( !v53 || (v53 & 7) != 0 || v53 > 0x88 )
            {
              goto LABEL_14;
            }
            v54 = (char *)Attributes->Value;
            v164 = v54;
            if ( v4 )
            {
              if ( ((unsigned __int8)v54 & 3) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              if ( (unsigned __int64)&v54[v53] > 0x7FFFFFFF0000LL || &v54[v53] < v54 )
              {
                Attributes = v125;
                v54 = v164;
              }
            }
            v55 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v53, 'aTsP');
            *(_QWORD *)(a4 + 360) = v55;
            if ( !v55 )
            {
LABEL_59:
              v10 = -1073741670;
              goto LABEL_365;
            }
            memmove(v55, v54, v53);
            *(_DWORD *)(a4 + 376) = v53;
            valid = IsTrustletCreateAttributeWellFormed(*(_QWORD **)(a4 + 360), v53);
            goto LABEL_169;
          }
          v41 = v40 - 1;
          if ( !v41 )
          {
            v49 = Attributes->Size;
            if ( !v49 || (v49 & 7) != 0 || (v49 & 0xFFFFFFFFFFFFFFF8uLL) > 0x7FFFFFFF8LL )
            {
              goto LABEL_14;
            }
            v50 = Attributes->Value;
            v135 = (char *)v50;
            if ( a2 )
            {
              if ( (v50 & 3) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              if ( v49 + v50 > 0x7FFFFFFF0000LL || v49 + v50 < v50 )
              {
                Attributes = v125;
                v50 = (ULONG_PTR)v135;
              }
            }
            v51 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v49, 'lJsP');
            *(_QWORD *)(a4 + 368) = v51;
            if ( !v51 )
            {
              goto LABEL_59;
            }
            *(_DWORD *)(a4 + 380) = v49 >> 3;
            v52 = 0LL;
            v163 = 0LL;
            while ( v52 < *(unsigned int *)(a4 + 380) )
            {
              v10 = ObpReferenceObjectByHandleWithTag(
                      *(_QWORD *)(v50 + 8 * v52),
                      1,
                      (__int64)PsJobType,
                      a2,
                      'lJsP',
                      &v146,
                      0LL,
                      0LL);
              if ( v10 < 0 )
              {
                goto LABEL_365;
              }
              *(_QWORD *)(*(_QWORD *)(a4 + 368) + 8 * v52++) = v146;
              v163 = v52;
            }
            goto LABEL_322;
          }
          v42 = v41 - 1;
          if ( !v42 )
          {
            if ( Attributes->Size != 4 )
            {
              goto LABEL_14;
            }
            v48 = (_DWORD *)Attributes->Value;
            v162 = v48;
            if ( v4 )
            {
              if ( ((unsigned __int8)v48 & 3) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              Attributes = v125;
              v48 = v162;
            }
            *(_DWORD *)(a4 + 384) = *v48;
            goto LABEL_323;
          }
          v43 = v42 - 1;
          if ( !v43 )
          {
            if ( Attributes->Size != 4 )
            {
              goto LABEL_14;
            }
            v47 = (_DWORD *)Attributes->Value;
            v161 = v47;
            if ( v4 )
            {
              if ( ((unsigned __int8)v47 & 3) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              Attributes = v125;
              v47 = v161;
            }
            *(_DWORD *)(a4 + 388) = *v47;
            goto LABEL_323;
          }
          if ( v43 != 1 )
          {
            goto LABEL_341;
          }
          if ( Attributes->Size != 8 )
          {
            goto LABEL_14;
          }
          v44 = Attributes->Value;
          v160 = v44;
          if ( v4 )
          {
            if ( (v44 & 3) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            if ( v44 + 8 > 0x7FFFFFFF0000LL || v44 + 8 < v44 )
            {
              Attributes = v125;
              v44 = v160;
            }
          }
          v45 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, 8uLL, 'wscP');
          *(_QWORD *)(a4 + 432) = v45;
          if ( !v45 )
          {
LABEL_132:
            v10 = -1073741801;
            goto LABEL_365;
          }
          *v45 = *(_QWORD *)v44;
          v46 = *(_DWORD **)(a4 + 432);
          if ( (*v46 & 3) == 0 || (unsigned int)(v46[1] - 1) > 5 )
          {
            goto LABEL_14;
          }
        }
        else
        {
          if ( Attributes->Size != 2 )
          {
            goto LABEL_14;
          }
          v62 = (unsigned __int16 *)Attributes->Value;
          v165 = v62;
          if ( v4 )
          {
            if ( ((unsigned __int8)v62 & 1) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            Attributes = v125;
            v62 = v165;
          }
          v63 = *v62;
          v131 = v63;
          if ( (unsigned __int16)v63 >= (unsigned __int16)KeNumberNodes
            || (unsigned int)KeIsEmptyGroupMask((unsigned __int64 *)(*((_QWORD *)&KeNodeBlock + v63) + 16LL)) )
          {
            goto LABEL_14;
          }
          *(_WORD *)(a4 + 170) = v63;
        }
      }
      else if ( Attribute == 131083 )
      {
        v35 = Attributes->Size;
        if ( !v35 || (v35 & 7) != 0 || (v35 & 0xFFFFFFFFFFFFFFF8uLL) > 0x7FFFFFFF8LL )
        {
          goto LABEL_14;
        }
        v36 = (char *)Attributes->Value;
        v135 = v36;
        if ( v4 )
        {
          if ( ((unsigned __int8)v36 & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          if ( (unsigned __int64)&v36[v35] > 0x7FFFFFFF0000LL || &v36[v35] < v36 )
          {
            Attributes = v125;
            v36 = v135;
          }
        }
        v37 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v35, 'lHsP');
        *(_QWORD *)(a4 + 296) = v37;
        if ( !v37 )
        {
          goto LABEL_59;
        }
        memmove(v37, v36, v35);
        *(_DWORD *)(a4 + 292) = v35 >> 3;
      }
      else
      {
        v12 = Attribute - 6;
        if ( !v12 )
        {
          if ( Attributes->Size != 64 )
          {
            goto LABEL_14;
          }
          v33 = Attributes->Value;
          v159 = v33;
          if ( v4 )
          {
            if ( (v33 & 3) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            if ( v33 >= 0x7FFFFFFF0000LL )
            {
              v33 = 0x7FFFFFFF0000LL;
            }
            *(_BYTE *)v33 = *(_BYTE *)v33;
            *(_BYTE *)(v33 + 63) = *(_BYTE *)(v33 + 63);
            Attributes = v125;
            v33 = v159;
          }
          *(_QWORD *)(a4 + 40) = v33;
          ReturnLength = (unsigned __int64)Attributes->ReturnLength;
          v130 = ReturnLength;
          if ( ReturnLength )
          {
            if ( v4 )
            {
              if ( (ReturnLength & 3) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              if ( ReturnLength >= 0x7FFFFFFF0000LL )
              {
                ReturnLength = 0x7FFFFFFF0000LL;
              }
              *(_BYTE *)ReturnLength = *(_BYTE *)ReturnLength;
              *(_BYTE *)(ReturnLength + 7) = *(_BYTE *)(ReturnLength + 7);
              Attributes = v125;
              ReturnLength = v130;
            }
            *(_QWORD *)ReturnLength = 64LL;
          }
          goto LABEL_323;
        }
        v13 = v12 - 65533;
        if ( !v13 )
        {
          if ( Attributes->Size != 16 )
          {
            goto LABEL_14;
          }
          v31 = Attributes->Value;
          v158 = v31;
          if ( v4 )
          {
            if ( (v31 & 3) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            if ( v31 >= 0x7FFFFFFF0000LL )
            {
              v31 = 0x7FFFFFFF0000LL;
            }
            *(_BYTE *)v31 = *(_BYTE *)v31;
            *(_BYTE *)(v31 + 15) = *(_BYTE *)(v31 + 15);
            v31 = v158;
            Attributes = v125;
          }
          *(_QWORD *)(a4 + 24) = v31;
          v32 = (unsigned __int64)Attributes->ReturnLength;
          v130 = v32;
          if ( v32 )
          {
            if ( v4 )
            {
              if ( (v32 & 3) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              if ( v32 >= 0x7FFFFFFF0000LL )
              {
                v32 = 0x7FFFFFFF0000LL;
              }
              *(_BYTE *)v32 = *(_BYTE *)v32;
              *(_BYTE *)(v32 + 7) = *(_BYTE *)(v32 + 7);
              Attributes = v125;
              v32 = v130;
            }
            *(_QWORD *)v32 = 16LL;
          }
          goto LABEL_323;
        }
        v14 = v13 - 1;
        if ( !v14 )
        {
          if ( Attributes->Size != 8 )
          {
            goto LABEL_14;
          }
          v29 = Attributes->Value;
          v174 = v29;
          if ( v4 )
          {
            if ( (v29 & 3) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            if ( v29 >= 0x7FFFFFFF0000LL )
            {
              v29 = 0x7FFFFFFF0000LL;
            }
            *(_BYTE *)v29 = *(_BYTE *)v29;
            *(_BYTE *)(v29 + 7) = *(_BYTE *)(v29 + 7);
            Attributes = v125;
            v29 = v174;
          }
          *(_QWORD *)(a4 + 32) = v29;
          v30 = (unsigned __int64)Attributes->ReturnLength;
          v130 = v30;
          if ( v30 )
          {
            if ( v4 )
            {
              if ( (v30 & 3) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              if ( v30 >= 0x7FFFFFFF0000LL )
              {
                v30 = 0x7FFFFFFF0000LL;
              }
              *(_BYTE *)v30 = *(_BYTE *)v30;
              *(_BYTE *)(v30 + 7) = *(_BYTE *)(v30 + 7);
              Attributes = v125;
              v30 = v130;
            }
            *(_QWORD *)v30 = 8LL;
          }
          goto LABEL_323;
        }
        v15 = v14 - 65537;
        if ( v15 )
        {
          v16 = v15 - 2;
          if ( v16 )
          {
            v17 = v16 - 1;
            if ( !v17 )
            {
              if ( Attributes->Size != 1 )
              {
                goto LABEL_14;
              }
              v22 = (_BYTE *)Attributes->Value;
              v157 = v22;
              if ( v4 )
              {
                Attributes = v125;
                v22 = v157;
              }
              *(_BYTE *)(a4 + 2) = *v22;
              goto LABEL_323;
            }
            v18 = v17 - 1;
            if ( !v18 )
            {
              if ( Attributes->Size != 4 )
              {
                goto LABEL_14;
              }
              v21 = (_DWORD *)Attributes->Value;
              v156 = v21;
              if ( v4 )
              {
                if ( ((unsigned __int8)v21 & 3) != 0 )
                {
                  ExRaiseDatatypeMisalignment();
                }
                Attributes = v125;
                v21 = v156;
              }
              *(_DWORD *)(a4 + 316) = *v21;
              goto LABEL_323;
            }
            if ( v18 != 1 )
            {
              goto LABEL_341;
            }
            if ( Attributes->Size != 8 )
            {
              goto LABEL_14;
            }
            v19 = (_QWORD *)Attributes->Value;
            v155 = v19;
            if ( v4 )
            {
              if ( ((unsigned __int8)v19 & 3) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              Attributes = v125;
              v19 = v155;
            }
            v145 = 0LL;
            v20 = *v19;
            v145 = v20;
            if ( (v20 & 0x1C) != 0 )
            {
              v10 = -1073741637;
              goto LABEL_365;
            }
            v132 = v20 & 3;
            if ( (v20 & 3) == 3 )
            {
              goto LABEL_14;
            }
            *(_BYTE *)(a4 + 17) = *(_BYTE *)(a4 + 17) & 0xF3 | (4 * (v20 & 3));
            if ( (v20 & 3) == 1 )
            {
              *(_DWORD *)(a4 + 288) = HIDWORD(v20);
            }
          }
          else
          {
            v23 = Attributes->Size;
            if ( !v23 || (v23 & 0xF) != 0 )
            {
              goto LABEL_14;
            }
            v24 = (char *)Attributes->Value;
            v175 = v24;
            if ( v4 )
            {
              if ( ((unsigned __int8)v24 & 3) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              if ( (unsigned __int64)&v24[v23] > 0x7FFFFFFF0000LL || &v24[v23] < v24 )
              {
                Attributes = v125;
                v24 = v175;
              }
            }
            if ( v23 > 0x10 )
            {
              v25 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v23, 'lRsP');
              *(_QWORD *)(v153 + 280) = v25;
              if ( !v25 )
              {
                goto LABEL_59;
              }
            }
            else
            {
              v25 = (PVOID)(a4 + 264);
              *(_QWORD *)(v6 + 280) = a4 + 264;
            }
            memmove(v25, v24, v23);
            *(_QWORD *)(a4 + 256) = v23 >> 4;
          }
        }
        else
        {
          v26 = Attributes->Size;
          if ( !v26 || (v26 & 1) != 0 || v26 > 0xFFFF )
          {
            goto LABEL_14;
          }
          v27 = (char *)Attributes->Value;
          v172 = v27;
          if ( v4 && ((unsigned __int64)&v27[v26] > 0x7FFFFFFF0000LL || &v27[v26] < v27) )
          {
            Attributes = v125;
            v27 = v172;
          }
          v28 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v26, 'nFsP');
          v183 = v28;
          if ( !v28 )
          {
            goto LABEL_59;
          }
          *(_OWORD *)(a4 + 240) = 0LL;
          *(_WORD *)(a4 + 242) = v26;
          *(_QWORD *)(a4 + 248) = v28;
          memmove(v28, v27, v26);
          *(_WORD *)(a4 + 240) = v26;
        }
      }
    }
LABEL_323:
    if ( (unsigned int)Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (v152 & 0x80000) != 0 )
      {
        v10 = PspProcessUserCopyAttribute((__int64)Attributes, v4, a4);
        if ( v10 < 0 )
        {
          goto LABEL_365;
        }
      }
    }
    v125 = ++Attributes;
    --v128;
    a3 = v193;
    v6 = v153;
  }
  v10 = 0;
LABEL_365:
  if ( v10 < 0 )
  {
    goto LABEL_371;
  }
  if ( (*(_DWORD *)(a4 + 8) & 0x800LL) != 0 )
  {
    qsort(
      *(void **)(a4 + 296),
      *(unsigned int *)(a4 + 292),
      8uLL,
      (int (__cdecl *)(const void *, const void *))PspSortHandleList);
    if ( **(int **)(a4 + 296) < 0 )
    {
      v10 = -1073741811;
    }
    *(_BYTE *)(a4 + 16) = *(_BYTE *)(a4 + 16) & 0xFE | (v134 != 0);
  }
  if ( v10 < 0 )
  {
LABEL_371:
    PspDeleteCreateProcessContext(a4);
  }
  return (unsigned int)v10;
}
