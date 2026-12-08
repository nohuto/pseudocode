/*
 * XREFs of RtlGetFullPathName_Ustr
 * Callers:
 *     LdrpGetFullPath
 *     LdrpLoadDependentModuleInternal
 *     LdrpPreprocessDllName
 *     RtlGetFullPathName_U
 *     RtlGetFullPathName_UEx
 *     RtlGetFullPathName_UstrEx
 *     RtlpDosPathNameToRelativeNtPathName
 *     RtlSetCurrentDirectory_U
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NLS_UPCASE
 *     NtClose
 *     RtlFreeHeap
 *     RtlLeaveCriticalSection
 *     RtlpCheckDeviceName
 *     RtlpCheckRelativeDrive
 *     RtlpComputeBackupIndex
 *     RtlpIsDosDeviceName_Ustr
 *     RtlpReferenceCurrentDirectory
 *     RtlQueryEnvironmentVariable
 *     RtlUnicodeStringCopy
 *     RtlUnicodeStringValidateWorker
 *     RtlUnicodeStringValidateWorker_0
 *     RtlWideCharArrayCopyStringWorker
 *     wcslen
 */

__int64 __fastcall RtlGetFullPathName_Ustr(
        unsigned __int16 *a1,
        unsigned int a2,
        WCHAR *a3,
        __int64 *a4,
        bool *a5,
        _QWORD *a6)
{
  WCHAR *v6; // r14
  unsigned int v8; // r12d
  unsigned int v9; // edi
  _WORD *v10; // rdx
  unsigned int v11; // ecx
  __int64 v12; // r8
  __int16 v13; // ax
  WCHAR v14; // r13
  unsigned int IsDosDeviceName_Ustr; // eax
  _WORD *v16; // rax
  unsigned __int16 v17; // cx
  __int16 v18; // cx
  int v19; // eax
  unsigned __int16 v20; // r15
  __int64 v21; // r11
  volatile signed __int32 *v22; // rdx
  unsigned int i; // ebx
  unsigned int v24; // r13d
  unsigned __int16 v25; // r10
  unsigned int v26; // r8d
  unsigned int v27; // r15d
  unsigned int v28; // edx
  unsigned int j; // ecx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int16 v32; // ax
  WCHAR v33; // r8
  int v34; // eax
  __int64 v35; // r8
  __int64 v36; // rcx
  unsigned int v37; // ebx
  WCHAR *v38; // rcx
  unsigned __int16 v39; // r8
  __int64 v40; // r8
  __int16 v41; // r9
  __int64 v42; // rax
  WCHAR v43; // cx
  unsigned int v44; // ecx
  __int64 v45; // r9
  WCHAR v46; // cx
  unsigned __int16 v47; // dx
  unsigned __int64 v48; // rax
  __int16 v49; // r8
  PWSTR v50; // r13
  WCHAR *v51; // r12
  unsigned __int64 v52; // r15
  int v53; // edx
  __int64 v54; // r10
  __int64 v55; // r11
  unsigned __int16 *v56; // rax
  _CURDIR *v57; // rdx
  __m128i DosPath; // xmm1
  unsigned __int64 v59; // r10
  __int64 v60; // r13
  unsigned __int64 v61; // r15
  int v62; // eax
  unsigned __int64 v63; // r10
  __int64 v64; // r11
  PWSTR v65; // rcx
  int v66; // eax
  unsigned __int16 *v67; // rax
  _CURDIR *p_CurrentDirectory; // r11
  wchar_t v69; // ax
  __m128i *v70; // r11
  wchar_t v71; // r15
  __int16 v72; // r9
  size_t v73; // rax
  __int16 v74; // cx
  unsigned __int16 v75; // dx
  SIZE_T ValueLength; // r13
  NTSTATUS v77; // eax
  __int16 v78; // r10
  __int64 v79; // rbx
  unsigned __int16 v80; // cx
  unsigned __int64 v81; // rax
  unsigned __int16 *v82; // rax
  _CURDIR *v83; // r11
  int v84; // eax
  __m128i *v85; // r11
  __int64 v86; // r10
  WCHAR *v87; // r13
  unsigned __int64 v88; // r11
  PWSTR v89; // rcx
  __int64 v90; // rdx
  __m128i v91; // xmm1
  PWSTR v92; // r15
  __int64 v93; // r13
  unsigned __int64 v94; // rbx
  int v95; // edx
  __int64 v96; // r10
  unsigned __int64 v97; // r11
  int v98; // eax
  int v99; // r8d
  unsigned __int64 v100; // rcx
  __int16 v101; // dx
  PWSTR v102; // r11
  SIZE_T v103; // r9
  wchar_t *v104; // rcx
  __int64 v105; // r10
  int v106; // eax
  int v107; // eax
  int v108; // eax
  __int64 result; // rax
  unsigned int v110; // r14d
  unsigned int v111; // r15d
  unsigned int v112; // r12d
  unsigned __int64 v113; // rbx
  int v114; // eax
  PWSTR v115; // rdi
  int v116; // r11d
  const wchar_t *v117; // r10
  __int64 v118; // r15
  signed __int64 v119; // rdi
  __int64 v120; // rbx
  _WORD *v121; // rbx
  int v122; // eax
  unsigned __int64 v123; // r9
  unsigned __int64 v124; // r10
  unsigned __int16 v125; // r11
  PWSTR v126; // rcx
  __int16 v127; // dx
  __int16 v128; // dx
  __int16 v129; // dx
  char v130; // [rsp+30h] [rbp-268h]
  bool v131; // [rsp+31h] [rbp-267h]
  int v132; // [rsp+38h] [rbp-260h]
  int v133; // [rsp+3Ch] [rbp-25Ch]
  unsigned int v134; // [rsp+3Ch] [rbp-25Ch]
  __int64 v135; // [rsp+40h] [rbp-258h] BYREF
  WCHAR *v136; // [rsp+48h] [rbp-250h]
  int v137; // [rsp+50h] [rbp-248h]
  int k; // [rsp+54h] [rbp-244h]
  unsigned int v139; // [rsp+58h] [rbp-240h]
  WCHAR v140; // [rsp+5Ch] [rbp-23Ch]
  int v141; // [rsp+60h] [rbp-238h]
  unsigned __int64 v142; // [rsp+68h] [rbp-230h]
  unsigned __int16 *v143; // [rsp+70h] [rbp-228h]
  __m128i v144; // [rsp+78h] [rbp-220h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp-210h]
  PWSTR Value; // [rsp+90h] [rbp-208h]
  __int64 v147; // [rsp+98h] [rbp-200h]
  unsigned int v148; // [rsp+A0h] [rbp-1F8h]
  unsigned int v149; // [rsp+A4h] [rbp-1F4h]
  int v150; // [rsp+A8h] [rbp-1F0h]
  int v151; // [rsp+ACh] [rbp-1ECh]
  _CURDIR *v152; // [rsp+B0h] [rbp-1E8h]
  unsigned __int16 v153; // [rsp+B8h] [rbp-1E0h]
  int v154; // [rsp+BCh] [rbp-1DCh]
  int v155; // [rsp+C0h] [rbp-1D8h]
  int v156; // [rsp+C4h] [rbp-1D4h]
  int v157; // [rsp+C8h] [rbp-1D0h]
  int v158; // [rsp+CCh] [rbp-1CCh]
  unsigned int v159; // [rsp+D0h] [rbp-1C8h]
  PWSTR v160; // [rsp+D8h] [rbp-1C0h]
  PWSTR v161; // [rsp+E0h] [rbp-1B8h]
  unsigned __int64 v162; // [rsp+E8h] [rbp-1B0h]
  WCHAR *v163; // [rsp+F0h] [rbp-1A8h]
  unsigned __int64 v164; // [rsp+F8h] [rbp-1A0h]
  PWSTR v165; // [rsp+100h] [rbp-198h]
  unsigned __int64 v166; // [rsp+108h] [rbp-190h]
  unsigned __int64 v167; // [rsp+110h] [rbp-188h]
  unsigned __int64 v168; // [rsp+118h] [rbp-180h]
  ULONG_PTR ReturnLength; // [rsp+120h] [rbp-178h] BYREF
  PWSTR v170; // [rsp+128h] [rbp-170h]
  SIZE_T v171; // [rsp+130h] [rbp-168h]
  unsigned __int64 v172; // [rsp+138h] [rbp-160h]
  __int64 v173; // [rsp+140h] [rbp-158h]
  unsigned __int64 v174; // [rsp+148h] [rbp-150h]
  unsigned __int64 v175; // [rsp+150h] [rbp-148h]
  unsigned __int64 v176; // [rsp+158h] [rbp-140h]
  unsigned __int64 v177; // [rsp+160h] [rbp-138h]
  __int64 *v178; // [rsp+168h] [rbp-130h] BYREF
  PWSTR v179; // [rsp+170h] [rbp-128h]
  __int64 v180; // [rsp+178h] [rbp-120h]
  unsigned __int64 v181; // [rsp+180h] [rbp-118h]
  __int64 v182; // [rsp+188h] [rbp-110h]
  PWSTR v183; // [rsp+190h] [rbp-108h]
  unsigned __int64 v184; // [rsp+198h] [rbp-100h]
  __int64 v185; // [rsp+1A0h] [rbp-F8h]
  unsigned __int64 v186; // [rsp+1A8h] [rbp-F0h]
  __int64 v187; // [rsp+1B0h] [rbp-E8h]
  PWSTR v188; // [rsp+1B8h] [rbp-E0h]
  wchar_t *v189; // [rsp+1C0h] [rbp-D8h]
  SIZE_T v190; // [rsp+1C8h] [rbp-D0h]
  __int64 v191; // [rsp+1D0h] [rbp-C8h]
  __int64 v192; // [rsp+1D8h] [rbp-C0h]
  PWSTR v193; // [rsp+1E0h] [rbp-B8h]
  WCHAR *v194; // [rsp+1E8h] [rbp-B0h]
  __int64 v195; // [rsp+1F0h] [rbp-A8h]
  unsigned __int64 v196; // [rsp+1F8h] [rbp-A0h]
  __int64 v197; // [rsp+200h] [rbp-98h]
  PWSTR v198; // [rsp+208h] [rbp-90h]
  unsigned __int64 v199; // [rsp+210h] [rbp-88h]
  __int64 v200; // [rsp+218h] [rbp-80h]
  unsigned __int64 v201; // [rsp+220h] [rbp-78h]
  __int64 v202; // [rsp+228h] [rbp-70h]
  PWSTR v203; // [rsp+230h] [rbp-68h]
  WCHAR *v204; // [rsp+238h] [rbp-60h]
  __int16 v205; // [rsp+240h] [rbp-58h]
  __int16 v206; // [rsp+242h] [rbp-56h]
  wchar_t *p_String; // [rsp+248h] [rbp-50h]
  wchar_t String; // [rsp+250h] [rbp-48h] BYREF
  _BYTE v209[6]; // [rsp+252h] [rbp-46h]

  v178 = a4;
  v6 = a3;
  Value = a3;
  v147 = (__int64)a6;
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a5 )
  {
    *a5 = 0;
  }
  v8 = 0xFFFF;
  if ( a2 <= 0xFFFF )
  {
    v8 = a2;
  }
  v149 = v8;
  *a6 = 0LL;
  v148 = *a1;
  v9 = v148 >> 1;
  if ( !(v148 >> 1) )
  {
    return 0LL;
  }
  v10 = (_WORD *)*((_QWORD *)a1 + 1);
  if ( !*v10 )
  {
    return 0LL;
  }
  v11 = v148 >> 1;
  k = v148 >> 1;
  do
  {
    v12 = v11 - 1;
    if ( v10[v12] != 32 )
    {
      break;
    }
    --v11;
  }
  while ( (_DWORD)v12 );
  k = v11;
  if ( !v11 )
  {
    return 0LL;
  }
  v13 = v10[v9 - 1];
  v131 = v13 != 92 && v13 != 47;
  v139 = v8 >> 1;
  v159 = v8 >> 1;
  memset_thunk_772440563353939046(v6, 0, v8);
  v135 = 0LL;
  v14 = 2 * (v8 >> 1);
  v140 = v14;
  *(_DWORD *)((char *)&v135 + 2) = v14;
  v136 = v6;
  IsDosDeviceName_Ustr = RtlpIsDosDeviceName_Ustr((__m128i *)a1);
  if ( IsDosDeviceName_Ustr )
  {
    v110 = HIWORD(IsDosDeviceName_Ustr);
    v111 = (unsigned __int16)IsDosDeviceName_Ustr;
    v141 = (unsigned __int16)IsDosDeviceName_Ustr;
    if ( !a5 || !v110 || (int)RtlpCheckDeviceName((const void **)a1, v110, a5) >= 0 && !*a5 )
    {
      v112 = v111 + 8;
      if ( v111 + 8 >= v14 )
      {
        result = 0LL;
        if ( v111 + 10 <= 0xFFFF )
        {
          return v111 + 10;
        }
      }
      else
      {
        v113 = 0LL;
        v114 = RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&v135);
        if ( v114 >= 0 )
        {
          v113 = (unsigned __int64)v14 >> 1;
        }
        v115 = Value;
        if ( v114 >= 0 )
        {
          if ( (int)RtlUnicodeStringValidateWorker_0(L"\b\n") >= 0 )
          {
            v117 = L"\\\\.\\";
            v118 = (unsigned int)(v116 + 4);
            if ( v113 )
            {
              v119 = (char *)v115 - (char *)L"\\\\.\\";
              v120 = v113 - v118;
              do
              {
                if ( !v118 )
                {
                  break;
                }
                *(const wchar_t *)((char *)v117 + v119) = *v117;
                ++v117;
                --v118;
                LOWORD(v116) = v116 + 1;
              }
              while ( v118 + v120 );
            }
          }
          LOWORD(v135) = 2 * v116;
          v111 = v141;
        }
        v121 = (_WORD *)(*((_QWORD *)a1 + 1) + 2 * ((unsigned __int64)v110 >> 1));
        v122 = RtlUnicodeStringValidateWorker((__int64)&v135);
        if ( v122 < 0 )
        {
          v126 = 0LL;
        }
        else
        {
          v126 = Value;
          v124 = (unsigned __int64)v14 >> 1;
          v123 = (unsigned __int64)v125 >> 1;
        }
        if ( v122 >= 0 )
        {
          RtlWideCharArrayCopyStringWorker((__int64)&v126[v123], v124 - v123, &v178, v121, (unsigned __int64)v111 >> 1);
        }
        return v112;
      }
      return result;
    }
    return 0LL;
  }
  v16 = (_WORD *)*((_QWORD *)a1 + 1);
  v17 = *a1;
  if ( *a1 < 2u || *v16 != 92 && *v16 != 47 )
  {
    if ( v17 >= 4u && *v16 && v16[1] == 58 )
    {
      if ( v17 < 6u || (v18 = v16[2], v18 != 92) && v18 != 47 )
      {
        v19 = 3;
        v20 = 4;
        goto LABEL_27;
      }
      v19 = 2;
    }
    else
    {
      v19 = 5;
    }
LABEL_26:
    v20 = 4;
    goto LABEL_27;
  }
  if ( v17 >= 4u )
  {
    v127 = v16[1];
    if ( v127 == 92 || v127 == 47 )
    {
      if ( v17 >= 6u && ((v128 = v16[2], v128 == 46) || v128 == 63) )
      {
        if ( v17 >= 8u && ((v129 = v16[3], v129 == 92) || v129 == 47) )
        {
          v19 = 6;
        }
        else
        {
          v19 = 1;
          if ( v17 == 6 )
          {
            v19 = 7;
          }
        }
      }
      else
      {
        v19 = 1;
      }
      goto LABEL_26;
    }
  }
  v20 = 4;
  v19 = 4;
LABEL_27:
  *(_DWORD *)v147 = v19;
  v144 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v143 = 0LL;
  BaseAddress = 0LL;
  v130 = 0;
  i = 0;
  if ( v19 != 2 )
  {
    switch ( v19 )
    {
      case 1:
        v99 = 0;
        v150 = 0;
        for ( i = 2; ; ++i )
        {
          k = i;
          v100 = i;
          if ( i >= v9 )
          {
            break;
          }
          v101 = *(_WORD *)(*((_QWORD *)a1 + 1) + 2LL * i);
          if ( v101 == 92 || v101 == 47 )
          {
            v150 = ++v99;
            if ( v99 == 2 )
            {
              break;
            }
          }
        }
        v24 = i;
        v141 = i;
        v144.m128i_i64[1] = *((_QWORD *)a1 + 1);
        LOWORD(v100) = 2 * i;
        v142 = v100;
        v144.m128i_i16[0] = 2 * i;
        v144.m128i_i16[1] = a1[1];
        RtlUnicodeStringCopy((unsigned __int16 *)&v135, (unsigned __int16 *)&v144);
        v6 = v136;
        v21 = 0LL;
        goto LABEL_30;
      case 3:
        v67 = RtlpReferenceCurrentDirectory(0);
        v143 = v67;
        BaseAddress = v67;
        v130 = 1;
        if ( v67 )
        {
          p_CurrentDirectory = (_CURDIR *)(v67 + 12);
        }
        else
        {
          p_CurrentDirectory = &NtCurrentPeb()->ProcessParameters->CurrentDirectory;
          v6 = v136;
          v14 = WORD1(v135);
          v143 = 0LL;
        }
        v152 = p_CurrentDirectory;
        v153 = NLS_UPCASE(qword_1801D2038, *p_CurrentDirectory->DosPath.Buffer);
        v69 = NLS_UPCASE(qword_1801D2038, **((_WORD **)a1 + 1));
        v71 = v69;
        LOWORD(v149) = v69;
        if ( v72 == v69 )
        {
          v91 = *v70;
          v144 = *v70;
          v165 = 0LL;
          v166 = 0LL;
          if ( (int)RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&v135) < 0 )
          {
            LOWORD(v26) = v144.m128i_i16[0];
            v25 = v135;
            goto LABEL_182;
          }
          v92 = Value;
          v165 = Value;
          v166 = (unsigned __int64)v14 >> 1;
          v93 = (unsigned int)v21;
          v94 = (unsigned int)v21;
          v167 = (unsigned int)v21;
          v168 = v21;
          v95 = RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&v144);
          if ( v95 < 0 )
          {
            LOWORD(v26) = v144.m128i_i16[0];
          }
          else
          {
            v94 = _mm_srli_si128(v91, 8).m128i_u64[0];
            v167 = v94;
            v142 = (unsigned int)_mm_cvtsi128_si32(v91);
            v97 = (unsigned __int64)(unsigned __int16)v142 >> 1;
            v168 = v97;
            LOWORD(v26) = v142;
          }
          if ( v95 >= 0 )
          {
            v186 = v97;
            v184 = v94;
            v185 = v96;
            v183 = v92;
            v155 = 0;
            v187 = 0LL;
            while ( v96 )
            {
              if ( !v97 )
              {
                goto LABEL_180;
              }
              *v92++ = *(_WORD *)v94;
              v183 = v92;
              v94 += 2LL;
              v184 = v94;
              v185 = --v96;
              v186 = --v97;
              v187 = ++v93;
            }
            v107 = 0;
            if ( v97 )
            {
              v107 = -2147483643;
            }
            v155 = v107;
          }
LABEL_180:
          v25 = 2 * v93;
          LOWORD(v135) = 2 * v93;
        }
        else
        {
          RtlpCheckRelativeDrive(v69);
          String = 61;
          *(_WORD *)v209 = v71;
          *(_DWORD *)&v209[2] = 58;
          p_String = &String;
          v73 = 2 * wcslen(&String);
          v147 = v73;
          v74 = v73;
          v75 = v73;
          if ( v73 >= 0xFFFE )
          {
            LOWORD(v73) = -4;
            v147 = 65532LL;
            v74 = -4;
            v75 = -4;
          }
          v205 = v73;
          v206 = v74 + 2;
          ReturnLength = 0LL;
          ValueLength = (unsigned __int64)v14 >> 1;
          v77 = RtlQueryEnvironmentVariable(0LL, &String, (unsigned __int64)v75 >> 1, Value, ValueLength, &ReturnLength);
          v151 = v77;
          v78 = ReturnLength;
          v79 = 0x7FFFLL;
          if ( ReturnLength > 0x7FFF )
          {
            v77 = STATUS_NO_MEMORY;
            v151 = -1073741801;
            v25 = v135;
          }
          else
          {
            if ( v77 == STATUS_BUFFER_TOO_SMALL )
            {
              v78 = ReturnLength - 1;
            }
            v25 = 2 * v78;
            LOWORD(v135) = v25;
          }
          if ( v77 < 0 )
          {
            if ( v77 == STATUS_BUFFER_TOO_SMALL )
            {
              v26 = v25 + 2;
              v21 = 0LL;
              if ( v26 > 0xFFFF )
              {
                v27 = 0;
                v132 = 0;
                v37 = v139;
                v22 = (volatile signed __int32 *)v143;
                goto LABEL_229;
              }
              v144.m128i_i16[0] = v25 + 2;
LABEL_182:
              v24 = 3;
              v141 = 3;
              i = 2;
              goto LABEL_32;
            }
            LOWORD(v135) = 0;
            String = v71;
            *(_DWORD *)v209 = 6029370;
            *(_WORD *)&v209[4] = 0;
            v170 = 0LL;
            v171 = 0LL;
            if ( (int)RtlUnicodeStringValidateWorker((__int64)&v135) >= 0 )
            {
              v102 = Value;
              v170 = Value;
              v103 = ValueLength;
              v171 = ValueLength;
              v191 = 0x7FFFLL;
              v104 = &String;
              v189 = &String;
              v190 = ValueLength;
              v188 = Value;
              v156 = 0;
              v105 = 0LL;
              v192 = 0LL;
              while ( v103 )
              {
                if ( !v79 || !*v104 )
                {
                  goto LABEL_208;
                }
                *v102++ = *v104;
                v188 = v102;
                v189 = ++v104;
                v190 = --v103;
                v191 = --v79;
                v192 = ++v105;
              }
              if ( v79 )
              {
                v108 = 0;
                if ( *v104 )
                {
                  v108 = -2147483643;
                }
                v156 = v108;
              }
LABEL_208:
              v25 = 2 * v105;
              LOWORD(v135) = v25;
            }
            LOWORD(v26) = 8;
            v144.m128i_i16[0] = 8;
          }
          else
          {
            v80 = v25;
            v81 = (unsigned __int64)v25 >> 1;
            k = v81;
            if ( (unsigned int)v81 <= 3 || (unsigned int)v81 >= v139 )
            {
              v142 = v25;
              v144.m128i_i16[0] = v25;
              LOWORD(v26) = v25;
            }
            else
            {
              Value[(unsigned int)v81] = 92;
              v25 += 2;
              LOWORD(v135) = v80 + 2;
              v142 = (unsigned __int16)(v80 + 2);
              v144.m128i_i16[0] = v80 + 2;
              LOWORD(v26) = v80 + 2;
            }
          }
        }
        v21 = 0LL;
        goto LABEL_182;
      case 4:
        v82 = RtlpReferenceCurrentDirectory(1);
        v143 = v82;
        BaseAddress = v82;
        v130 = 1;
        if ( v82 )
        {
          v83 = (_CURDIR *)(v82 + 12);
        }
        else
        {
          v83 = &NtCurrentPeb()->ProcessParameters->CurrentDirectory;
          v6 = v136;
          v14 = WORD1(v135);
          i = 0;
          v143 = 0LL;
        }
        v152 = v83;
        v84 = RtlpComputeBackupIndex(&v83->DosPath.Length);
        v133 = v84;
        v141 = v84;
        v144 = *v85;
        if ( v84 == 3 )
        {
          v142 = 4LL;
          v144.m128i_i16[0] = 4;
        }
        else
        {
          v20 = 2 * v84;
          v142 = (unsigned __int16)(2 * v84);
          v144.m128i_i16[0] = 2 * v84;
        }
        v160 = 0LL;
        v172 = 0LL;
        if ( (int)RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&v135) < 0 )
        {
          goto LABEL_29;
        }
        v160 = Value;
        v172 = (unsigned __int64)v14 >> 1;
        v147 = v21;
        v173 = v21;
        v174 = v21;
        if ( (int)RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&v144) < 0 )
        {
          LOWORD(v90) = v147;
        }
        else
        {
          v87 = (WCHAR *)v144.m128i_i64[1];
          v173 = v144.m128i_i64[1];
          v88 = (unsigned __int64)v20 >> 1;
          v174 = v88;
          v196 = v88;
          v194 = (WCHAR *)v144.m128i_i64[1];
          v195 = v86;
          v89 = v160;
          v193 = v160;
          v157 = 0;
          v90 = 0LL;
          v197 = 0LL;
          while ( v86 )
          {
            if ( !v88 )
            {
              goto LABEL_171;
            }
            *v89++ = *v87;
            v193 = v89;
            v194 = ++v87;
            v195 = --v86;
            v196 = --v88;
            v197 = ++v90;
          }
          v106 = 0;
          if ( v88 )
          {
            v106 = -2147483643;
          }
          v157 = v106;
        }
LABEL_171:
        v25 = 2 * v90;
        LOWORD(v135) = 2 * v90;
        v21 = 0LL;
        v24 = v133;
        goto LABEL_31;
      case 5:
        v56 = RtlpReferenceCurrentDirectory(0);
        v143 = v56;
        BaseAddress = v56;
        v130 = 1;
        if ( v56 )
        {
          v57 = (_CURDIR *)(v56 + 12);
          *(_DWORD *)(v147 + 4) = *((_DWORD *)v56 + 10);
        }
        else
        {
          v57 = &NtCurrentPeb()->ProcessParameters->CurrentDirectory;
          v6 = v136;
          v14 = WORD1(v135);
          i = 0;
          v143 = 0LL;
        }
        v152 = v57;
        DosPath = (__m128i)v57->DosPath;
        v144 = (__m128i)v57->DosPath;
        v134 = RtlpComputeBackupIndex(&v57->DosPath.Length);
        v141 = v134;
        v161 = 0LL;
        v175 = 0LL;
        if ( (int)RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&v135) >= 0 )
        {
          v161 = Value;
          v175 = (unsigned __int64)v14 >> 1;
          v60 = (unsigned int)v59;
          v61 = (unsigned int)v59;
          v176 = v59;
          v177 = v59;
          v62 = RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&v144);
          if ( v62 < 0 )
          {
            LOWORD(v26) = v144.m128i_i16[0];
          }
          else
          {
            v61 = _mm_srli_si128(DosPath, 8).m128i_u64[0];
            v176 = v61;
            v142 = (unsigned __int16)_mm_cvtsi128_si32(DosPath);
            v63 = v142 >> 1;
            v177 = v142 >> 1;
            LOWORD(v26) = v142;
          }
          if ( v62 >= 0 )
          {
            v201 = v63;
            v199 = v61;
            v200 = v64;
            v65 = v161;
            v198 = v161;
            v158 = 0;
            v202 = 0LL;
            while ( v64 )
            {
              if ( !v63 )
              {
                goto LABEL_144;
              }
              *v65++ = *(_WORD *)v61;
              v198 = v65;
              v61 += 2LL;
              v199 = v61;
              v200 = --v64;
              v201 = --v63;
              v202 = ++v60;
            }
            v98 = 0;
            if ( v63 )
            {
              v98 = -2147483643;
            }
            v158 = v98;
          }
LABEL_144:
          v25 = 2 * v60;
          LOWORD(v135) = 2 * v60;
          v21 = 0LL;
          v24 = v134;
          goto LABEL_32;
        }
        LOWORD(v26) = v144.m128i_i16[0];
        v25 = v135;
        v21 = 0LL;
        v24 = v134;
        goto LABEL_32;
      case 6:
      case 7:
        v141 = 4;
        i = 4;
        if ( v9 < 4 )
        {
          i = v9;
        }
        v144 = *(__m128i *)L"\b\n";
        v179 = 0LL;
        v162 = 0LL;
        if ( (int)RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&v135) >= 0 )
        {
          v50 = Value;
          v179 = Value;
          v162 = (unsigned __int64)v140 >> 1;
          v51 = 0LL;
          v163 = 0LL;
          v52 = 0LL;
          v164 = 0LL;
          v53 = RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&v144);
          if ( v53 < 0 )
          {
            LOWORD(v26) = v144.m128i_i16[0];
          }
          else
          {
            v51 = (WCHAR *)_mm_srli_si128(*(__m128i *)L"\b\n", 8).m128i_u64[0];
            v163 = v51;
            v142 = (unsigned int)_mm_cvtsi128_si32(*(__m128i *)L"\b\n");
            v52 = (unsigned __int64)(unsigned __int16)v142 >> 1;
            v164 = v52;
            LOWORD(v26) = v142;
          }
          if ( v53 >= 0 )
          {
            v181 = v52;
            v204 = v51;
            v180 = v55;
            v203 = v50;
            v154 = 0;
            v182 = 0LL;
            while ( v55 )
            {
              if ( !v52 )
              {
                goto LABEL_129;
              }
              *v50++ = *v51;
              v203 = v50;
              v204 = ++v51;
              v180 = --v55;
              v181 = --v52;
              v182 = ++v54;
            }
            v66 = 0;
            if ( v52 )
            {
              v66 = -2147483643;
            }
            v154 = v66;
          }
LABEL_129:
          v25 = 2 * v54;
          LOWORD(v135) = v25;
          v8 = v149;
          goto LABEL_130;
        }
        LOWORD(v26) = v144.m128i_i16[0];
        v25 = v135;
LABEL_130:
        if ( v25 >= 6u )
        {
          v6[2] = *(_WORD *)(*((_QWORD *)a1 + 1) + 4LL);
        }
        v21 = 0LL;
        v24 = 4;
        if ( *(_DWORD *)v147 == 7 )
        {
          v131 = 0;
        }
        goto LABEL_32;
      default:
        v27 = 0;
        v132 = 0;
        v37 = v139;
        goto LABEL_229;
    }
  }
  v133 = 3;
  v141 = 3;
  v142 = v144.m128i_u16[0];
LABEL_29:
  v24 = v133;
LABEL_30:
  v25 = v135;
LABEL_31:
  LOWORD(v26) = v142;
LABEL_32:
  v27 = (unsigned __int16)v26;
  v28 = v148 + (unsigned __int16)v26 - 2 * i;
  v148 = v28;
  if ( (unsigned __int64)v28 + 2 > v8 )
  {
    if ( v9 > 1 || **((_WORD **)a1 + 1) != 46 )
    {
      v27 = v21;
      if ( v28 + 2 <= 0xFFFF )
      {
        v27 = v28 + 2;
      }
      v37 = v139;
      v132 = v27;
      v22 = (volatile signed __int32 *)v143;
      goto LABEL_229;
    }
    if ( v9 != 1 )
    {
      v27 = v28;
      if ( v28 > 0xFFFF )
      {
        v27 = v21;
      }
      v148 = v27;
      v37 = v139;
      v132 = v27;
      v22 = (volatile signed __int32 *)v143;
      goto LABEL_229;
    }
    if ( (_WORD)v26 == 8 )
    {
      if ( v8 <= (unsigned __int16)v26 )
      {
        v27 = 10;
        v37 = v139;
        v132 = 10;
        v22 = (volatile signed __int32 *)v143;
        goto LABEL_229;
      }
    }
    else
    {
      if ( v8 < (unsigned __int16)v26 )
      {
        v37 = v139;
        v132 = (unsigned __int16)v26;
        v22 = (volatile signed __int32 *)v143;
        goto LABEL_229;
      }
      v47 = v25;
      v48 = (unsigned __int64)v25 >> 1;
      k = v48;
      if ( (_DWORD)v48 && v6[(unsigned int)(v48 - 1)] == 92 )
      {
        v25 -= 2;
        LOWORD(v135) = v47 - 2;
      }
    }
  }
  for ( j = v21; ; ++j )
  {
    k = j;
    if ( j >= v25 >> 1 )
    {
      break;
    }
    if ( v6[j] == 47 )
    {
      v6[j] = 92;
    }
  }
  v30 = v25 >> 1;
  v137 = v25 >> 1;
  while ( i < v9 )
  {
    v31 = *((_QWORD *)a1 + 1);
    v32 = *(_WORD *)(v31 + 2LL * i);
    if ( v32 == 47 )
    {
      goto LABEL_49;
    }
    if ( v32 != 46 )
    {
      if ( v32 != 92 )
      {
        goto LABEL_40;
      }
LABEL_49:
      if ( !(_DWORD)v30 || v6[(unsigned int)(v30 - 1)] != 92 )
      {
        v6[v30] = 92;
        v30 = (unsigned int)(v30 + 1);
        v137 = v30;
      }
      goto LABEL_48;
    }
    v40 = i + 1;
    if ( (_DWORD)v40 != v9 )
    {
      v41 = *(_WORD *)(v31 + 2 * v40);
      if ( v41 == 92 || v41 == 47 )
      {
        ++i;
      }
      else if ( v41 == 46
             && ((v42 = i + 2, (_DWORD)v42 == v9) || (v49 = *(_WORD *)(v31 + 2 * v42), v49 == 47) || v49 == 92) )
      {
        while ( (unsigned int)v30 >= v24 )
        {
          v140 = v6[v30];
          v43 = v140;
          v6[v30] = v21;
          if ( v43 == 92 )
          {
            while ( (unsigned int)v30 >= v24 )
            {
              v140 = v6[v30];
              v46 = v140;
              v6[v30] = v21;
              if ( v46 == 92 )
              {
                if ( (unsigned int)v30 >= v24 )
                {
                  goto LABEL_96;
                }
                goto LABEL_95;
              }
              v30 = (unsigned int)(v30 - 1);
              v137 = v30;
            }
            break;
          }
          v30 = (unsigned int)(v30 - 1);
          v137 = v30;
        }
LABEL_95:
        v30 = (unsigned int)(v30 + 1);
        v137 = v30;
LABEL_96:
        ++i;
      }
      else
      {
LABEL_40:
        while ( i < v9 )
        {
          v33 = *(_WORD *)(*((_QWORD *)a1 + 1) + 2LL * i);
          if ( v33 == 92 || v33 == 47 )
          {
            v34 = 1;
          }
          else
          {
            v34 = v21;
          }
          if ( v34 )
          {
            if ( i < v9 && (unsigned int)v30 >= 2 )
            {
              v35 = (unsigned int)(v30 - 1);
              if ( v6[v35] == 46 )
              {
                if ( v6[(unsigned int)(v30 - 2)] != 46 )
                {
                  v30 = (unsigned int)v35;
                }
                v137 = v30;
              }
            }
            break;
          }
          v6[v30] = v33;
          v30 = (unsigned int)(v30 + 1);
          v137 = v30;
          ++i;
        }
        --i;
      }
    }
LABEL_48:
    ++i;
  }
  if ( v131 && (unsigned int)v30 > v24 )
  {
    v36 = (unsigned int)(v30 - 1);
    if ( v6[v36] == 92 )
    {
      v30 = (unsigned int)v36;
    }
    v137 = v30;
  }
  v37 = v139;
  if ( (unsigned int)v30 < v139 )
  {
    v6[v30] = v21;
  }
  while ( (_DWORD)v30 )
  {
    v30 = (unsigned int)(v30 - 1);
    v137 = v30;
    v38 = &v6[v30];
    if ( *v38 != 32 && *v38 != 46 )
    {
      LODWORD(v30) = v30 + 1;
      v137 = v30;
      break;
    }
    *v38 = v21;
  }
  v39 = 2 * v30;
  LOWORD(v135) = 2 * v30;
  if ( v178 )
  {
    v44 = v30;
    for ( k = v30; v44; k = v45 )
    {
      v45 = v44 - 1;
      if ( v6[v45] == 92 )
      {
        break;
      }
      --v44;
    }
    if ( v44 < v24 || v44 >= (unsigned int)v30 )
    {
      *v178 = v21;
      goto LABEL_67;
    }
    *v178 = (__int64)&v6[v44];
    v27 = v39;
    v132 = v39;
    v22 = (volatile signed __int32 *)v143;
  }
  else
  {
LABEL_67:
    v27 = v39;
    v132 = v39;
    v22 = (volatile signed __int32 *)v143;
  }
LABEL_229:
  if ( v130 )
  {
    if ( v22 )
    {
      if ( _InterlockedExchangeAdd(v22, 0xFFFFFFFF) == 1 )
      {
        NtClose(*((HANDLE *)BaseAddress + 1));
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
        LOWORD(v21) = 0;
      }
      v27 = v132;
      v6 = v136;
    }
    else
    {
      RtlLeaveCriticalSection(&FastPebLock);
      LOWORD(v21) = 0;
    }
  }
  if ( v27 >= 2 * (unsigned __int64)v37 && v37 )
  {
    *v6 = v21;
  }
  return v27;
}
