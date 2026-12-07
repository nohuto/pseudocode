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
  __int64 v57; // r8
  _CURDIR *v58; // rdx
  __m128i DosPath; // xmm1
  unsigned __int64 v60; // r10
  __int64 v61; // r13
  unsigned __int64 v62; // r15
  int v63; // eax
  unsigned __int64 v64; // r10
  __int64 v65; // r11
  PWSTR v66; // rcx
  int v67; // eax
  unsigned __int16 *v68; // rax
  _CURDIR *p_CurrentDirectory; // r11
  wchar_t v70; // ax
  __m128i *v71; // r11
  wchar_t v72; // r15
  __int16 v73; // r9
  size_t v74; // rax
  __int16 v75; // cx
  unsigned __int16 v76; // dx
  SIZE_T ValueLength; // r13
  NTSTATUS v78; // eax
  __int16 v79; // r10
  __int64 v80; // rbx
  unsigned __int16 v81; // cx
  unsigned __int64 v82; // rax
  unsigned __int16 *v83; // rax
  __int64 v84; // rdx
  __int64 v85; // r8
  _CURDIR *v86; // r11
  int v87; // eax
  __m128i *v88; // r11
  __int64 v89; // r10
  WCHAR *v90; // r13
  unsigned __int64 v91; // r11
  PWSTR v92; // rcx
  __int64 v93; // rdx
  __m128i v94; // xmm1
  PWSTR v95; // r15
  __int64 v96; // r13
  unsigned __int64 v97; // rbx
  int v98; // edx
  __int64 v99; // r10
  unsigned __int64 v100; // r11
  int v101; // eax
  int v102; // r8d
  unsigned __int64 v103; // rcx
  __int16 v104; // dx
  PWSTR v105; // r11
  SIZE_T v106; // r9
  wchar_t *v107; // rcx
  __int64 v108; // r10
  int v109; // eax
  int v110; // eax
  int v111; // eax
  __int64 result; // rax
  unsigned int v113; // r14d
  unsigned int v114; // r15d
  unsigned int v115; // r12d
  unsigned __int64 v116; // rbx
  int v117; // eax
  PWSTR v118; // rdi
  int v119; // r11d
  const wchar_t *v120; // r10
  __int64 v121; // r15
  signed __int64 v122; // rdi
  __int64 v123; // rbx
  _WORD *v124; // rbx
  int v125; // eax
  unsigned __int64 v126; // r9
  unsigned __int64 v127; // r10
  unsigned __int16 v128; // r11
  PWSTR v129; // rcx
  __int16 v130; // dx
  __int16 v131; // dx
  __int16 v132; // dx
  char v133; // [rsp+30h] [rbp-268h]
  bool v134; // [rsp+31h] [rbp-267h]
  int v135; // [rsp+38h] [rbp-260h]
  int v136; // [rsp+3Ch] [rbp-25Ch]
  unsigned int v137; // [rsp+3Ch] [rbp-25Ch]
  __int64 v138; // [rsp+40h] [rbp-258h] BYREF
  WCHAR *v139; // [rsp+48h] [rbp-250h]
  int v140; // [rsp+50h] [rbp-248h]
  int k; // [rsp+54h] [rbp-244h]
  unsigned int v142; // [rsp+58h] [rbp-240h]
  WCHAR v143; // [rsp+5Ch] [rbp-23Ch]
  int v144; // [rsp+60h] [rbp-238h]
  unsigned __int64 v145; // [rsp+68h] [rbp-230h]
  unsigned __int16 *v146; // [rsp+70h] [rbp-228h]
  __m128i v147; // [rsp+78h] [rbp-220h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp-210h]
  PWSTR Value; // [rsp+90h] [rbp-208h]
  __int64 v150; // [rsp+98h] [rbp-200h]
  unsigned int v151; // [rsp+A0h] [rbp-1F8h]
  unsigned int v152; // [rsp+A4h] [rbp-1F4h]
  int v153; // [rsp+A8h] [rbp-1F0h]
  int v154; // [rsp+ACh] [rbp-1ECh]
  _CURDIR *v155; // [rsp+B0h] [rbp-1E8h]
  unsigned __int16 v156; // [rsp+B8h] [rbp-1E0h]
  int v157; // [rsp+BCh] [rbp-1DCh]
  int v158; // [rsp+C0h] [rbp-1D8h]
  int v159; // [rsp+C4h] [rbp-1D4h]
  int v160; // [rsp+C8h] [rbp-1D0h]
  int v161; // [rsp+CCh] [rbp-1CCh]
  unsigned int v162; // [rsp+D0h] [rbp-1C8h]
  PWSTR v163; // [rsp+D8h] [rbp-1C0h]
  PWSTR v164; // [rsp+E0h] [rbp-1B8h]
  unsigned __int64 v165; // [rsp+E8h] [rbp-1B0h]
  WCHAR *v166; // [rsp+F0h] [rbp-1A8h]
  unsigned __int64 v167; // [rsp+F8h] [rbp-1A0h]
  PWSTR v168; // [rsp+100h] [rbp-198h]
  unsigned __int64 v169; // [rsp+108h] [rbp-190h]
  unsigned __int64 v170; // [rsp+110h] [rbp-188h]
  unsigned __int64 v171; // [rsp+118h] [rbp-180h]
  ULONG_PTR ReturnLength; // [rsp+120h] [rbp-178h] BYREF
  PWSTR v173; // [rsp+128h] [rbp-170h]
  SIZE_T v174; // [rsp+130h] [rbp-168h]
  unsigned __int64 v175; // [rsp+138h] [rbp-160h]
  __int64 v176; // [rsp+140h] [rbp-158h]
  unsigned __int64 v177; // [rsp+148h] [rbp-150h]
  unsigned __int64 v178; // [rsp+150h] [rbp-148h]
  unsigned __int64 v179; // [rsp+158h] [rbp-140h]
  unsigned __int64 v180; // [rsp+160h] [rbp-138h]
  __int64 *v181; // [rsp+168h] [rbp-130h] BYREF
  PWSTR v182; // [rsp+170h] [rbp-128h]
  __int64 v183; // [rsp+178h] [rbp-120h]
  unsigned __int64 v184; // [rsp+180h] [rbp-118h]
  __int64 v185; // [rsp+188h] [rbp-110h]
  PWSTR v186; // [rsp+190h] [rbp-108h]
  unsigned __int64 v187; // [rsp+198h] [rbp-100h]
  __int64 v188; // [rsp+1A0h] [rbp-F8h]
  unsigned __int64 v189; // [rsp+1A8h] [rbp-F0h]
  __int64 v190; // [rsp+1B0h] [rbp-E8h]
  PWSTR v191; // [rsp+1B8h] [rbp-E0h]
  wchar_t *v192; // [rsp+1C0h] [rbp-D8h]
  SIZE_T v193; // [rsp+1C8h] [rbp-D0h]
  __int64 v194; // [rsp+1D0h] [rbp-C8h]
  __int64 v195; // [rsp+1D8h] [rbp-C0h]
  PWSTR v196; // [rsp+1E0h] [rbp-B8h]
  WCHAR *v197; // [rsp+1E8h] [rbp-B0h]
  __int64 v198; // [rsp+1F0h] [rbp-A8h]
  unsigned __int64 v199; // [rsp+1F8h] [rbp-A0h]
  __int64 v200; // [rsp+200h] [rbp-98h]
  PWSTR v201; // [rsp+208h] [rbp-90h]
  unsigned __int64 v202; // [rsp+210h] [rbp-88h]
  __int64 v203; // [rsp+218h] [rbp-80h]
  unsigned __int64 v204; // [rsp+220h] [rbp-78h]
  __int64 v205; // [rsp+228h] [rbp-70h]
  PWSTR v206; // [rsp+230h] [rbp-68h]
  WCHAR *v207; // [rsp+238h] [rbp-60h]
  __int16 v208; // [rsp+240h] [rbp-58h]
  __int16 v209; // [rsp+242h] [rbp-56h]
  wchar_t *p_String; // [rsp+248h] [rbp-50h]
  wchar_t String; // [rsp+250h] [rbp-48h] BYREF
  _BYTE v212[6]; // [rsp+252h] [rbp-46h]

  v181 = a4;
  v6 = a3;
  Value = a3;
  v150 = (__int64)a6;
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
  v152 = v8;
  *a6 = 0LL;
  v151 = *a1;
  v9 = v151 >> 1;
  if ( !(v151 >> 1) )
  {
    return 0LL;
  }
  v10 = (_WORD *)*((_QWORD *)a1 + 1);
  if ( !*v10 )
  {
    return 0LL;
  }
  v11 = v151 >> 1;
  k = v151 >> 1;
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
  v134 = v13 != 92 && v13 != 47;
  v142 = v8 >> 1;
  v162 = v8 >> 1;
  memset_thunk_772440563353939046(v6, 0, v8);
  v138 = 0LL;
  v14 = 2 * (v8 >> 1);
  v143 = v14;
  *(_DWORD *)((char *)&v138 + 2) = v14;
  v139 = v6;
  IsDosDeviceName_Ustr = RtlpIsDosDeviceName_Ustr((__m128i *)a1);
  if ( IsDosDeviceName_Ustr )
  {
    v113 = HIWORD(IsDosDeviceName_Ustr);
    v114 = (unsigned __int16)IsDosDeviceName_Ustr;
    v144 = (unsigned __int16)IsDosDeviceName_Ustr;
    if ( !a5 || !v113 || (int)RtlpCheckDeviceName((const void **)a1, v113, a5) >= 0 && !*a5 )
    {
      v115 = v114 + 8;
      if ( v114 + 8 >= v14 )
      {
        result = 0LL;
        if ( v114 + 10 <= 0xFFFF )
        {
          return v114 + 10;
        }
      }
      else
      {
        v116 = 0LL;
        v117 = RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&v138);
        if ( v117 >= 0 )
        {
          v116 = (unsigned __int64)v14 >> 1;
        }
        v118 = Value;
        if ( v117 >= 0 )
        {
          if ( (int)RtlUnicodeStringValidateWorker_0(L"\b\n") >= 0 )
          {
            v120 = L"\\\\.\\";
            v121 = (unsigned int)(v119 + 4);
            if ( v116 )
            {
              v122 = (char *)v118 - (char *)L"\\\\.\\";
              v123 = v116 - v121;
              do
              {
                if ( !v121 )
                {
                  break;
                }
                *(const wchar_t *)((char *)v120 + v122) = *v120;
                ++v120;
                --v121;
                LOWORD(v119) = v119 + 1;
              }
              while ( v121 + v123 );
            }
          }
          LOWORD(v138) = 2 * v119;
          v114 = v144;
        }
        v124 = (_WORD *)(*((_QWORD *)a1 + 1) + 2 * ((unsigned __int64)v113 >> 1));
        v125 = RtlUnicodeStringValidateWorker((__int64)&v138);
        if ( v125 < 0 )
        {
          v129 = 0LL;
        }
        else
        {
          v129 = Value;
          v127 = (unsigned __int64)v14 >> 1;
          v126 = (unsigned __int64)v128 >> 1;
        }
        if ( v125 >= 0 )
        {
          RtlWideCharArrayCopyStringWorker((__int64)&v129[v126], v127 - v126, &v181, v124, (unsigned __int64)v114 >> 1);
        }
        return v115;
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
    v130 = v16[1];
    if ( v130 == 92 || v130 == 47 )
    {
      if ( v17 >= 6u && ((v131 = v16[2], v131 == 46) || v131 == 63) )
      {
        if ( v17 >= 8u && ((v132 = v16[3], v132 == 92) || v132 == 47) )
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
  *(_DWORD *)v150 = v19;
  v147 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v146 = 0LL;
  BaseAddress = 0LL;
  v133 = 0;
  i = 0;
  if ( v19 != 2 )
  {
    switch ( v19 )
    {
      case 1:
        v102 = 0;
        v153 = 0;
        for ( i = 2; ; ++i )
        {
          k = i;
          v103 = i;
          if ( i >= v9 )
          {
            break;
          }
          v104 = *(_WORD *)(*((_QWORD *)a1 + 1) + 2LL * i);
          if ( v104 == 92 || v104 == 47 )
          {
            v153 = ++v102;
            if ( v102 == 2 )
            {
              break;
            }
          }
        }
        v24 = i;
        v144 = i;
        v147.m128i_i64[1] = *((_QWORD *)a1 + 1);
        LOWORD(v103) = 2 * i;
        v145 = v103;
        v147.m128i_i16[0] = 2 * i;
        v147.m128i_i16[1] = a1[1];
        RtlUnicodeStringCopy((unsigned __int16 *)&v138, (unsigned __int16 *)&v147);
        v6 = v139;
        v21 = 0LL;
        goto LABEL_30;
      case 3:
        v68 = RtlpReferenceCurrentDirectory(0);
        v146 = v68;
        BaseAddress = v68;
        v133 = 1;
        if ( v68 )
        {
          p_CurrentDirectory = (_CURDIR *)(v68 + 12);
        }
        else
        {
          p_CurrentDirectory = &NtCurrentPeb()->ProcessParameters->CurrentDirectory;
          v6 = v139;
          v14 = WORD1(v138);
          v146 = 0LL;
        }
        v155 = p_CurrentDirectory;
        v156 = NLS_UPCASE(qword_1801D2038, *p_CurrentDirectory->DosPath.Buffer);
        v70 = NLS_UPCASE(qword_1801D2038, **((_WORD **)a1 + 1));
        v72 = v70;
        LOWORD(v152) = v70;
        if ( v73 == v70 )
        {
          v94 = *v71;
          v147 = *v71;
          v168 = 0LL;
          v169 = 0LL;
          if ( (int)RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&v138) < 0 )
          {
            LOWORD(v26) = v147.m128i_i16[0];
            v25 = v138;
            goto LABEL_182;
          }
          v95 = Value;
          v168 = Value;
          v169 = (unsigned __int64)v14 >> 1;
          v96 = (unsigned int)v21;
          v97 = (unsigned int)v21;
          v170 = (unsigned int)v21;
          v171 = v21;
          v98 = RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&v147);
          if ( v98 < 0 )
          {
            LOWORD(v26) = v147.m128i_i16[0];
          }
          else
          {
            v97 = _mm_srli_si128(v94, 8).m128i_u64[0];
            v170 = v97;
            v145 = (unsigned int)_mm_cvtsi128_si32(v94);
            v100 = (unsigned __int64)(unsigned __int16)v145 >> 1;
            v171 = v100;
            LOWORD(v26) = v145;
          }
          if ( v98 >= 0 )
          {
            v189 = v100;
            v187 = v97;
            v188 = v99;
            v186 = v95;
            v158 = 0;
            v190 = 0LL;
            while ( v99 )
            {
              if ( !v100 )
              {
                goto LABEL_180;
              }
              *v95++ = *(_WORD *)v97;
              v186 = v95;
              v97 += 2LL;
              v187 = v97;
              v188 = --v99;
              v189 = --v100;
              v190 = ++v96;
            }
            v110 = 0;
            if ( v100 )
            {
              v110 = -2147483643;
            }
            v158 = v110;
          }
LABEL_180:
          v25 = 2 * v96;
          LOWORD(v138) = 2 * v96;
        }
        else
        {
          RtlpCheckRelativeDrive(v70);
          String = 61;
          *(_WORD *)v212 = v72;
          *(_DWORD *)&v212[2] = 58;
          p_String = &String;
          v74 = 2 * wcslen(&String);
          v150 = v74;
          v75 = v74;
          v76 = v74;
          if ( v74 >= 0xFFFE )
          {
            LOWORD(v74) = -4;
            v150 = 65532LL;
            v75 = -4;
            v76 = -4;
          }
          v208 = v74;
          v209 = v75 + 2;
          ReturnLength = 0LL;
          ValueLength = (unsigned __int64)v14 >> 1;
          v78 = RtlQueryEnvironmentVariable(0LL, &String, (unsigned __int64)v76 >> 1, Value, ValueLength, &ReturnLength);
          v154 = v78;
          v79 = ReturnLength;
          v80 = 0x7FFFLL;
          if ( ReturnLength > 0x7FFF )
          {
            v78 = STATUS_NO_MEMORY;
            v154 = -1073741801;
            v25 = v138;
          }
          else
          {
            if ( v78 == STATUS_BUFFER_TOO_SMALL )
            {
              v79 = ReturnLength - 1;
            }
            v25 = 2 * v79;
            LOWORD(v138) = v25;
          }
          if ( v78 < 0 )
          {
            if ( v78 == STATUS_BUFFER_TOO_SMALL )
            {
              v26 = v25 + 2;
              v21 = 0LL;
              if ( v26 > 0xFFFF )
              {
                v27 = 0;
                v135 = 0;
                v37 = v142;
                v22 = (volatile signed __int32 *)v146;
                goto LABEL_229;
              }
              v147.m128i_i16[0] = v25 + 2;
LABEL_182:
              v24 = 3;
              v144 = 3;
              i = 2;
              goto LABEL_32;
            }
            LOWORD(v138) = 0;
            String = v72;
            *(_DWORD *)v212 = 6029370;
            *(_WORD *)&v212[4] = 0;
            v173 = 0LL;
            v174 = 0LL;
            if ( (int)RtlUnicodeStringValidateWorker((__int64)&v138) >= 0 )
            {
              v105 = Value;
              v173 = Value;
              v106 = ValueLength;
              v174 = ValueLength;
              v194 = 0x7FFFLL;
              v107 = &String;
              v192 = &String;
              v193 = ValueLength;
              v191 = Value;
              v159 = 0;
              v108 = 0LL;
              v195 = 0LL;
              while ( v106 )
              {
                if ( !v80 || !*v107 )
                {
                  goto LABEL_208;
                }
                *v105++ = *v107;
                v191 = v105;
                v192 = ++v107;
                v193 = --v106;
                v194 = --v80;
                v195 = ++v108;
              }
              if ( v80 )
              {
                v111 = 0;
                if ( *v107 )
                {
                  v111 = -2147483643;
                }
                v159 = v111;
              }
LABEL_208:
              v25 = 2 * v108;
              LOWORD(v138) = v25;
            }
            LOWORD(v26) = 8;
            v147.m128i_i16[0] = 8;
          }
          else
          {
            v81 = v25;
            v82 = (unsigned __int64)v25 >> 1;
            k = v82;
            if ( (unsigned int)v82 <= 3 || (unsigned int)v82 >= v142 )
            {
              v145 = v25;
              v147.m128i_i16[0] = v25;
              LOWORD(v26) = v25;
            }
            else
            {
              Value[(unsigned int)v82] = 92;
              v25 += 2;
              LOWORD(v138) = v81 + 2;
              v145 = (unsigned __int16)(v81 + 2);
              v147.m128i_i16[0] = v81 + 2;
              LOWORD(v26) = v81 + 2;
            }
          }
        }
        v21 = 0LL;
        goto LABEL_182;
      case 4:
        v83 = RtlpReferenceCurrentDirectory(1);
        v146 = v83;
        BaseAddress = v83;
        v133 = 1;
        if ( v83 )
        {
          v86 = (_CURDIR *)(v83 + 12);
        }
        else
        {
          v86 = &NtCurrentPeb()->ProcessParameters->CurrentDirectory;
          v6 = v139;
          v14 = WORD1(v138);
          i = 0;
          v146 = 0LL;
        }
        v155 = v86;
        v87 = RtlpComputeBackupIndex(&v86->DosPath.Length, v84, v85);
        v136 = v87;
        v144 = v87;
        v147 = *v88;
        if ( v87 == 3 )
        {
          v145 = 4LL;
          v147.m128i_i16[0] = 4;
        }
        else
        {
          v20 = 2 * v87;
          v145 = (unsigned __int16)(2 * v87);
          v147.m128i_i16[0] = 2 * v87;
        }
        v163 = 0LL;
        v175 = 0LL;
        if ( (int)RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&v138) < 0 )
        {
          goto LABEL_29;
        }
        v163 = Value;
        v175 = (unsigned __int64)v14 >> 1;
        v150 = v21;
        v176 = v21;
        v177 = v21;
        if ( (int)RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&v147) < 0 )
        {
          LOWORD(v93) = v150;
        }
        else
        {
          v90 = (WCHAR *)v147.m128i_i64[1];
          v176 = v147.m128i_i64[1];
          v91 = (unsigned __int64)v20 >> 1;
          v177 = v91;
          v199 = v91;
          v197 = (WCHAR *)v147.m128i_i64[1];
          v198 = v89;
          v92 = v163;
          v196 = v163;
          v160 = 0;
          v93 = 0LL;
          v200 = 0LL;
          while ( v89 )
          {
            if ( !v91 )
            {
              goto LABEL_171;
            }
            *v92++ = *v90;
            v196 = v92;
            v197 = ++v90;
            v198 = --v89;
            v199 = --v91;
            v200 = ++v93;
          }
          v109 = 0;
          if ( v91 )
          {
            v109 = -2147483643;
          }
          v160 = v109;
        }
LABEL_171:
        v25 = 2 * v93;
        LOWORD(v138) = 2 * v93;
        v21 = 0LL;
        v24 = v136;
        goto LABEL_31;
      case 5:
        v56 = RtlpReferenceCurrentDirectory(0);
        v146 = v56;
        BaseAddress = v56;
        v133 = 1;
        if ( v56 )
        {
          v58 = (_CURDIR *)(v56 + 12);
          *(_DWORD *)(v150 + 4) = *((_DWORD *)v56 + 10);
        }
        else
        {
          v58 = &NtCurrentPeb()->ProcessParameters->CurrentDirectory;
          v6 = v139;
          v14 = WORD1(v138);
          i = 0;
          v146 = 0LL;
        }
        v155 = v58;
        DosPath = (__m128i)v58->DosPath;
        v147 = (__m128i)v58->DosPath;
        v137 = RtlpComputeBackupIndex(&v58->DosPath.Length, (__int64)v58, v57);
        v144 = v137;
        v164 = 0LL;
        v178 = 0LL;
        if ( (int)RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&v138) >= 0 )
        {
          v164 = Value;
          v178 = (unsigned __int64)v14 >> 1;
          v61 = (unsigned int)v60;
          v62 = (unsigned int)v60;
          v179 = v60;
          v180 = v60;
          v63 = RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&v147);
          if ( v63 < 0 )
          {
            LOWORD(v26) = v147.m128i_i16[0];
          }
          else
          {
            v62 = _mm_srli_si128(DosPath, 8).m128i_u64[0];
            v179 = v62;
            v145 = (unsigned __int16)_mm_cvtsi128_si32(DosPath);
            v64 = v145 >> 1;
            v180 = v145 >> 1;
            LOWORD(v26) = v145;
          }
          if ( v63 >= 0 )
          {
            v204 = v64;
            v202 = v62;
            v203 = v65;
            v66 = v164;
            v201 = v164;
            v161 = 0;
            v205 = 0LL;
            while ( v65 )
            {
              if ( !v64 )
              {
                goto LABEL_144;
              }
              *v66++ = *(_WORD *)v62;
              v201 = v66;
              v62 += 2LL;
              v202 = v62;
              v203 = --v65;
              v204 = --v64;
              v205 = ++v61;
            }
            v101 = 0;
            if ( v64 )
            {
              v101 = -2147483643;
            }
            v161 = v101;
          }
LABEL_144:
          v25 = 2 * v61;
          LOWORD(v138) = 2 * v61;
          v21 = 0LL;
          v24 = v137;
          goto LABEL_32;
        }
        LOWORD(v26) = v147.m128i_i16[0];
        v25 = v138;
        v21 = 0LL;
        v24 = v137;
        goto LABEL_32;
      case 6:
      case 7:
        v144 = 4;
        i = 4;
        if ( v9 < 4 )
        {
          i = v9;
        }
        v147 = *(__m128i *)L"\b\n";
        v182 = 0LL;
        v165 = 0LL;
        if ( (int)RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&v138) >= 0 )
        {
          v50 = Value;
          v182 = Value;
          v165 = (unsigned __int64)v143 >> 1;
          v51 = 0LL;
          v166 = 0LL;
          v52 = 0LL;
          v167 = 0LL;
          v53 = RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&v147);
          if ( v53 < 0 )
          {
            LOWORD(v26) = v147.m128i_i16[0];
          }
          else
          {
            v51 = (WCHAR *)_mm_srli_si128(*(__m128i *)L"\b\n", 8).m128i_u64[0];
            v166 = v51;
            v145 = (unsigned int)_mm_cvtsi128_si32(*(__m128i *)L"\b\n");
            v52 = (unsigned __int64)(unsigned __int16)v145 >> 1;
            v167 = v52;
            LOWORD(v26) = v145;
          }
          if ( v53 >= 0 )
          {
            v184 = v52;
            v207 = v51;
            v183 = v55;
            v206 = v50;
            v157 = 0;
            v185 = 0LL;
            while ( v55 )
            {
              if ( !v52 )
              {
                goto LABEL_129;
              }
              *v50++ = *v51;
              v206 = v50;
              v207 = ++v51;
              v183 = --v55;
              v184 = --v52;
              v185 = ++v54;
            }
            v67 = 0;
            if ( v52 )
            {
              v67 = -2147483643;
            }
            v157 = v67;
          }
LABEL_129:
          v25 = 2 * v54;
          LOWORD(v138) = v25;
          v8 = v152;
          goto LABEL_130;
        }
        LOWORD(v26) = v147.m128i_i16[0];
        v25 = v138;
LABEL_130:
        if ( v25 >= 6u )
        {
          v6[2] = *(_WORD *)(*((_QWORD *)a1 + 1) + 4LL);
        }
        v21 = 0LL;
        v24 = 4;
        if ( *(_DWORD *)v150 == 7 )
        {
          v134 = 0;
        }
        goto LABEL_32;
      default:
        v27 = 0;
        v135 = 0;
        v37 = v142;
        goto LABEL_229;
    }
  }
  v136 = 3;
  v144 = 3;
  v145 = v147.m128i_u16[0];
LABEL_29:
  v24 = v136;
LABEL_30:
  v25 = v138;
LABEL_31:
  LOWORD(v26) = v145;
LABEL_32:
  v27 = (unsigned __int16)v26;
  v28 = v151 + (unsigned __int16)v26 - 2 * i;
  v151 = v28;
  if ( (unsigned __int64)v28 + 2 > v8 )
  {
    if ( v9 > 1 || **((_WORD **)a1 + 1) != 46 )
    {
      v27 = v21;
      if ( v28 + 2 <= 0xFFFF )
      {
        v27 = v28 + 2;
      }
      v37 = v142;
      v135 = v27;
      v22 = (volatile signed __int32 *)v146;
      goto LABEL_229;
    }
    if ( v9 != 1 )
    {
      v27 = v28;
      if ( v28 > 0xFFFF )
      {
        v27 = v21;
      }
      v151 = v27;
      v37 = v142;
      v135 = v27;
      v22 = (volatile signed __int32 *)v146;
      goto LABEL_229;
    }
    if ( (_WORD)v26 == 8 )
    {
      if ( v8 <= (unsigned __int16)v26 )
      {
        v27 = 10;
        v37 = v142;
        v135 = 10;
        v22 = (volatile signed __int32 *)v146;
        goto LABEL_229;
      }
    }
    else
    {
      if ( v8 < (unsigned __int16)v26 )
      {
        v37 = v142;
        v135 = (unsigned __int16)v26;
        v22 = (volatile signed __int32 *)v146;
        goto LABEL_229;
      }
      v47 = v25;
      v48 = (unsigned __int64)v25 >> 1;
      k = v48;
      if ( (_DWORD)v48 && v6[(unsigned int)(v48 - 1)] == 92 )
      {
        v25 -= 2;
        LOWORD(v138) = v47 - 2;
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
  v140 = v25 >> 1;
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
        v140 = v30;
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
          v143 = v6[v30];
          v43 = v143;
          v6[v30] = v21;
          if ( v43 == 92 )
          {
            while ( (unsigned int)v30 >= v24 )
            {
              v143 = v6[v30];
              v46 = v143;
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
              v140 = v30;
            }
            break;
          }
          v30 = (unsigned int)(v30 - 1);
          v140 = v30;
        }
LABEL_95:
        v30 = (unsigned int)(v30 + 1);
        v140 = v30;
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
                v140 = v30;
              }
            }
            break;
          }
          v6[v30] = v33;
          v30 = (unsigned int)(v30 + 1);
          v140 = v30;
          ++i;
        }
        --i;
      }
    }
LABEL_48:
    ++i;
  }
  if ( v134 && (unsigned int)v30 > v24 )
  {
    v36 = (unsigned int)(v30 - 1);
    if ( v6[v36] == 92 )
    {
      v30 = (unsigned int)v36;
    }
    v140 = v30;
  }
  v37 = v142;
  if ( (unsigned int)v30 < v142 )
  {
    v6[v30] = v21;
  }
  while ( (_DWORD)v30 )
  {
    v30 = (unsigned int)(v30 - 1);
    v140 = v30;
    v38 = &v6[v30];
    if ( *v38 != 32 && *v38 != 46 )
    {
      LODWORD(v30) = v30 + 1;
      v140 = v30;
      break;
    }
    *v38 = v21;
  }
  v39 = 2 * v30;
  LOWORD(v138) = 2 * v30;
  if ( v181 )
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
      *v181 = v21;
      goto LABEL_67;
    }
    *v181 = (__int64)&v6[v44];
    v27 = v39;
    v135 = v39;
    v22 = (volatile signed __int32 *)v146;
  }
  else
  {
LABEL_67:
    v27 = v39;
    v135 = v39;
    v22 = (volatile signed __int32 *)v146;
  }
LABEL_229:
  if ( v133 )
  {
    if ( v22 )
    {
      if ( _InterlockedExchangeAdd(v22, 0xFFFFFFFF) == 1 )
      {
        NtClose(*((HANDLE *)BaseAddress + 1));
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
        LOWORD(v21) = 0;
      }
      v27 = v135;
      v6 = v139;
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
