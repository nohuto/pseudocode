/*
 * XREFs of DoAction
 * Callers:
 *     NtfsAbortTransaction
 *     RedoPass
 * Callees:
 *     Feature_1809741112__private_IsEnabledDeviceUsageNoInline
 *     Feature_625197371__private_IsEnabledDeviceUsageNoInline
 *     McTemplateU0pddi_EtwWriteTransfer
 *     McTemplateU0pddid_EtwWriteTransfer
 *     McTemplateU0pddiddd_EtwWriteTransfer
 *     McTemplateU0pddii_EtwWriteTransfer
 *     McTemplateU0pddiiiiiiiii_EtwWriteTransfer
 *     McTemplateU0ppp_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAddCachedRun
 *     NtfsCheckFileRecord
 *     NtfsCheckIndexBuffer
 *     NtfsPostVcbIsCorrupt
 *     NtfsRestartChangeMapping
 *     NtfsRestartChangeValue
 *     NtfsRestartClearBitsInBitMap
 *     NtfsRestartDeleteSimpleRoot
 *     NtfsRestartInsertAttribute
 *     NtfsRestartInsertSimpleAllocation
 *     NtfsRestartInsertSimpleRoot
 *     NtfsRestartRemoveAttribute
 *     NtfsRestartSetBitsInBitMap
 *     NtfsRestartWriteEndOfFileRecord
 *     NtfsRestartZeroEndOfFileRecord
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsRestartUpdateRelativeDataInIndex
 *     OpenAttributeForRestart
 *     PinAttributeForRestart
 *     PinMftRecordForRestart
 */

void __fastcall DoAction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int *Src,
        size_t Size,
        unsigned int a7,
        _QWORD *a8,
        unsigned __int16 *a9,
        PVOID *BitMapBuffer,
        unsigned int *a11)
{
  size_t v14; // r15
  PVOID *v15; // rbx
  unsigned int *v16; // r12
  int v17; // r9d
  int v18; // r9d
  int v19; // r9d
  int v20; // r9d
  int v21; // r9d
  __int64 v22; // rax
  __int64 v23; // rdx
  _DWORD *v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rsi
  int v28; // eax
  int v29; // r12d
  unsigned int v30; // r8d
  unsigned int v31; // edx
  __int16 v32; // r10
  __int16 v33; // r11
  unsigned int v34; // r9d
  BOOL v35; // ecx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rdx
  _DWORD *v39; // rcx
  unsigned int v40; // r9d
  __int64 v41; // rax
  __int64 v42; // r10
  __int64 v43; // rdx
  _DWORD *v44; // rcx
  unsigned int v45; // r8d
  __int64 v46; // rax
  unsigned int *v47; // rsi
  __int64 v48; // rdx
  __int64 v49; // r10
  __int64 v50; // rdx
  _DWORD *v51; // rcx
  unsigned int v52; // r8d
  __int64 v53; // rax
  _DWORD *v54; // rbx
  __int64 v55; // rcx
  __int64 v56; // rcx
  unsigned int v57; // edx
  int v58; // eax
  size_t v59; // r8
  char *v60; // rcx
  __int64 v61; // r9
  unsigned int *v62; // rdx
  int v63; // r9d
  int v64; // r9d
  int v65; // r9d
  int v66; // r9d
  int v67; // eax
  int v68; // eax
  char *v69; // r13
  __int64 v70; // r12
  unsigned int v71; // esi
  char *v72; // r15
  int v73; // eax
  unsigned int v74; // ecx
  __int64 v75; // rdx
  __int64 v76; // rdx
  const void **v77; // r9
  __int64 v78; // rdx
  char *v79; // rdx
  __int64 v80; // rdx
  _DWORD *v81; // rcx
  __int64 v82; // r8
  __int64 v83; // rax
  unsigned __int64 v84; // r13
  __int64 v85; // rax
  unsigned int v86; // esi
  __int64 v87; // r15
  int v88; // eax
  unsigned int v89; // edx
  __int64 v90; // rcx
  __int64 v91; // rcx
  __int64 v92; // r8
  __int64 v93; // rdx
  _DWORD *v94; // rcx
  __int64 v95; // r8
  __int64 v96; // rax
  unsigned __int64 v97; // r13
  __int64 v98; // rax
  unsigned int v99; // esi
  __int64 v100; // r15
  int v101; // eax
  unsigned int v102; // edx
  __int64 v103; // rcx
  __int64 v104; // rcx
  const void **v105; // rdx
  __int64 v106; // r9
  __int64 v107; // r8
  __int64 v108; // rdx
  __int64 v109; // r8
  _DWORD *v110; // rcx
  __int64 v111; // r9
  __int64 v112; // rax
  _QWORD *v113; // rbx
  unsigned int *v114; // rsi
  __int64 v115; // rdx
  _DWORD *v116; // rcx
  __int64 v117; // r8
  __int64 v118; // rax
  __int64 v119; // r13
  int v120; // eax
  unsigned int v121; // ecx
  __int64 v122; // rdx
  unsigned int v123; // r8d
  __int64 v124; // r10
  unsigned __int16 *v125; // r8
  __int64 v126; // rcx
  __int64 v127; // rdx
  int v128; // eax
  int v129; // eax
  char *v130; // r13
  __int64 v131; // r12
  unsigned int v132; // esi
  char *v133; // r15
  int v134; // eax
  unsigned int v135; // ecx
  __int64 v136; // rdx
  __int64 v137; // rdx
  __int64 v138; // rax
  unsigned int *v139; // rdx
  unsigned __int16 *v140; // rcx
  unsigned int *v141; // rdi
  __int64 v142; // rbx
  int v143; // r9d
  int v144; // r9d
  int v145; // r9d
  int v146; // r9d
  int v147; // r9d
  ULONG *v148; // r15
  unsigned __int64 v149; // r8
  __int64 v150; // rcx
  signed __int64 v151; // rcx
  signed __int64 v152; // rax
  signed __int64 v153; // rdx
  signed __int64 v154; // rcx
  signed __int64 v155; // rax
  signed __int64 v156; // rcx
  signed __int64 v157; // rax
  LONGLONG v158; // rdi
  __int64 *i; // rbx
  __int64 v160; // rcx
  signed __int64 v161; // rdx
  signed __int64 v162; // rcx
  signed __int64 v163; // rax
  signed __int64 v164; // r8
  signed __int64 v165; // rax
  int v166; // eax
  int v167; // eax
  __int64 v168; // r12
  unsigned int v169; // esi
  char *v170; // r13
  int v171; // eax
  unsigned int v172; // edx
  __int64 v173; // r8
  __int64 v174; // r8
  __int64 v175; // r10
  unsigned int v176; // r11d
  unsigned int v177; // ecx
  __int64 v178; // rdx
  _DWORD *v179; // rcx
  __int64 v180; // r8
  __int64 v181; // rax
  __int64 v182; // r13
  __int64 v183; // rax
  unsigned int v184; // esi
  __int64 v185; // r12
  int v186; // eax
  unsigned int v187; // ecx
  __int64 v188; // rdx
  __int64 v189; // rdx
  __int64 v190; // rdx
  unsigned __int64 v191; // r9
  unsigned int v192; // r8d
  int v193; // eax
  int v194; // eax
  char *v195; // r13
  __int64 v196; // r12
  unsigned int v197; // esi
  char *v198; // r15
  int v199; // eax
  unsigned int v200; // ecx
  __int64 v201; // rdx
  __int64 v202; // rdx
  unsigned int *v203; // rcx
  char *v204; // r8
  __int64 v205; // rdx
  _DWORD *v206; // rcx
  __int64 v207; // r8
  __int64 v208; // rax
  __int64 v209; // r13
  __int64 v210; // rax
  unsigned int *v211; // rcx
  __int64 v212; // r15
  unsigned int v213; // esi
  char *v214; // r15
  int v215; // eax
  unsigned int v216; // ecx
  __int64 v217; // rdx
  __int64 v218; // rdx
  int v219; // eax
  int v220; // eax
  __int64 v221; // r12
  unsigned int v222; // esi
  char *v223; // r13
  int v224; // eax
  unsigned int v225; // ecx
  PULONG v226; // r8
  __int64 v227; // rdx
  __int64 v228; // rdx
  int v229; // eax
  unsigned int *v230; // rcx
  ULONG *v231; // r15
  unsigned __int64 v232; // r8
  __int64 v233; // rcx
  signed __int64 v234; // rdx
  signed __int64 v235; // rax
  signed __int64 v236; // rcx
  signed __int64 v237; // rdx
  signed __int64 v238; // rax
  signed __int64 v239; // rdx
  signed __int64 v240; // rax
  int v241; // r9d
  int v242; // r9d
  int v243; // r9d
  int v244; // r9d
  __int64 v245; // rcx
  int v246; // eax
  int v247; // eax
  __int64 v248; // r12
  unsigned int v249; // esi
  char *v250; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v252; // edx
  __int64 v253; // r8
  __int64 v254; // r8
  __int64 v255; // r8
  unsigned __int16 *v256; // r9
  unsigned int v257; // r10d
  unsigned int v258; // edx
  int v259; // eax
  unsigned int v260; // ecx
  unsigned __int16 *v261; // rcx
  __int64 v262; // rdx
  _DWORD *v263; // rcx
  __int64 v264; // r8
  __int64 v265; // rax
  __int64 v266; // r12
  __int64 v267; // rax
  unsigned int *v268; // rcx
  __int64 v269; // r13
  unsigned int v270; // esi
  char *v271; // r13
  int v272; // eax
  unsigned int v273; // ecx
  __int64 v274; // rdx
  __int64 v275; // rdx
  __int64 v276; // rdx
  unsigned __int64 v277; // r9
  unsigned int v278; // r8d
  int v279; // eax
  unsigned int v280; // edx
  int v281; // eax
  int v282; // eax
  __int64 v283; // r12
  unsigned int v284; // esi
  char *v285; // r13
  int v286; // eax
  unsigned int v287; // edx
  __int64 v288; // r8
  __int64 v289; // r8
  __int64 v290; // r8
  unsigned __int16 *v291; // r9
  unsigned int v292; // r10d
  unsigned int v293; // r11d
  __int64 v294; // rcx
  unsigned int v295; // edx
  __int64 v296; // rdx
  _DWORD *v297; // rcx
  __int64 v298; // r8
  __int64 v299; // rax
  __int64 v300; // r12
  __int64 v301; // rax
  unsigned int *v302; // rcx
  __int64 v303; // r13
  unsigned int v304; // esi
  char *v305; // r13
  int v306; // eax
  unsigned int v307; // ecx
  __int64 v308; // rdx
  __int64 v309; // rdx
  __int64 v310; // rcx
  unsigned __int16 *v311; // rdx
  unsigned __int64 v312; // r8
  unsigned int v313; // r9d
  __int64 v314; // rcx
  unsigned int v315; // r8d
  PULONG Index; // [rsp+30h] [rbp-B8h]
  int v317[2]; // [rsp+70h] [rbp-78h] BYREF
  unsigned int *v318; // [rsp+78h] [rbp-70h] BYREF
  LONGLONG Lbn; // [rsp+80h] [rbp-68h] BYREF
  PULONG v320; // [rsp+88h] [rbp-60h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+90h] [rbp-58h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-50h] BYREF
  RTL_BITMAP v323; // [rsp+A8h] [rbp-40h] BYREF
  __int64 v324; // [rsp+108h] [rbp+20h] BYREF

  v14 = (unsigned int)Size;
  *(_QWORD *)v317 = 0LL;
  v318 = 0LL;
  LODWORD(v324) = 0;
  v15 = BitMapBuffer;
  *BitMapBuffer = 0LL;
  v16 = a11;
  *(_QWORD *)a11 = 0LL;
  if ( a4 > 15 )
  {
    if ( a4 > 22 )
    {
      v241 = a4 - 33;
      if ( v241 )
      {
        v242 = v241 - 1;
        if ( v242 )
        {
          v243 = v242 - 1;
          if ( v243 )
          {
            v244 = v243 - 1;
            if ( v244 )
            {
              if ( v244 != 1 )
              {
                return;
              }
              PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, v15, (PVOID *)v317);
              v245 = *(_QWORD *)v317;
              if ( **(_DWORD **)v317 == BaadSignature )
              {
                if ( *v15 )
                {
                  CcUnpinData(*v15);
                  *v15 = 0LL;
                }
                v22 = 0x23C001E1461LL;
                goto LABEL_906;
              }
              if ( !a8 || **(_DWORD **)v317 != HoleSignature && *a8 > *(_QWORD *)(*(_QWORD *)v317 + 8LL) )
              {
                if ( *(_DWORD *)(*(_QWORD *)v317 + 24LL) > (unsigned int)*(unsigned __int16 *)(a3 + 16) )
                {
                  if ( *v15 )
                  {
                    CcUnpinData(*v15);
                    *v15 = 0LL;
                  }
                  NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x11001E1462LL);
                  v245 = *(_QWORD *)v317;
                }
                if ( (unsigned int)v14 + *(unsigned __int16 *)(a3 + 16) <= *(_DWORD *)(a2 + 360) )
                {
                  *(_QWORD *)v16 = v245 + 8;
                  NtfsRestartZeroEndOfFileRecord(v245, *(unsigned __int16 *)(a3 + 16), v14);
                  return;
                }
                if ( *v15 )
                {
                  CcUnpinData(*v15);
                  *v15 = 0LL;
                }
                v22 = 0xF001E1463LL;
                goto LABEL_906;
              }
              goto LABEL_112;
            }
            PinAttributeForRestart(a1, a2, a3, 0, v15, (PVOID *)&v318, (__int64 **)&a9);
            if ( *v318 == BaadSignature )
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0x23B001E1443LL;
              goto LABEL_906;
            }
            if ( a8 && (*v318 == HoleSignature || *a8 <= *((_QWORD *)v318 + 1)) )
            {
LABEL_112:
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              return;
            }
            if ( a9 )
            {
              v246 = *a9;
            }
            else
            {
              v246 = 0;
            }
            if ( v246 != 1795 && (!a9 ? (v247 = 0) : (v247 = *a9), v247 != 1796)
              || !NtfsCheckIndexBuffer((__int64)a9, (__int64)v318, 0LL) )
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0xE001E1444LL;
              goto LABEL_906;
            }
            a11 = v318 + 6;
            v248 = v318[6];
            v249 = v248 + 24;
            v250 = (char *)v318 + v248 + 24;
            IsEnabledDeviceUsageNoInline = Feature_625197371__private_IsEnabledDeviceUsageNoInline();
            v252 = *(unsigned __int16 *)(a3 + 18);
            if ( IsEnabledDeviceUsageNoInline )
            {
              for ( ; v249 < v252; v250 += v253 )
              {
                if ( (unsigned int)v248 >= a11[1] )
                {
                  break;
                }
                v253 = *((unsigned __int16 *)v250 + 4);
                if ( !(_WORD)v253 )
                {
                  break;
                }
                if ( (v250[12] & 2) != 0 )
                {
                  break;
                }
                v249 += v253;
                LODWORD(v248) = v253 + v248;
              }
            }
            else
            {
              for ( ; v249 < v252; v250 += v254 )
              {
                if ( (unsigned int)v248 >= a11[1] )
                {
                  break;
                }
                v254 = *((unsigned __int16 *)v250 + 4);
                if ( !(_WORD)v254 )
                {
                  break;
                }
                v249 += v254;
                LODWORD(v248) = v254 + v248;
              }
            }
            v255 = *(unsigned __int16 *)(a3 + 18);
            if ( v249 != (_DWORD)v255 )
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0x19001E1447LL;
              goto LABEL_906;
            }
            if ( (unsigned int)v14 < 4 )
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0x1E001E1448LL;
              goto LABEL_906;
            }
            v256 = (unsigned __int16 *)((char *)v318 + v255);
            v257 = a11[2] + 24;
            if ( a11[2] >= 0xFFFFFFE8 )
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0x74001E144BLL;
              goto LABEL_906;
            }
            if ( v255 + 16 > (unsigned __int64)v257
              || (v258 = v256[4], v258 + (unsigned int)v255 > v257)
              || (v256[6] & 2) != 0
              || (v259 = *v256, (unsigned __int16)v259 < 0x10u)
              || (v260 = v256[1], v260 + v259 > v258)
              || (unsigned int)v14 > v260 )
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0x75001E144BLL;
              goto LABEL_906;
            }
            v261 = (unsigned __int16 *)((char *)v318 + v255);
          }
          else
          {
            PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, v15, (PVOID *)v317);
            if ( **(_DWORD **)v317 == BaadSignature )
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0x23A001E1427LL;
              goto LABEL_906;
            }
            if ( a8 && (**(_DWORD **)v317 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v317 + 8LL)) )
            {
              goto LABEL_112;
            }
            if ( !NtfsCheckFileRecord(a1, *(__int64 *)v317, 0LL, 0LL, 0, (int *)&v324) )
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0xD001E1428LL;
              goto LABEL_906;
            }
            v262 = *(unsigned __int16 *)(*(_QWORD *)v317 + 20LL);
            v263 = (_DWORD *)(*(_QWORD *)v317 + v262);
            v264 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v262 < (unsigned int)v264 )
            {
              if ( *v263 == -1 )
              {
                break;
              }
              v265 = (unsigned int)v263[1];
              if ( !(_DWORD)v265 )
              {
                break;
              }
              LODWORD(v262) = v265 + v262;
              v263 = (_DWORD *)((char *)v263 + v265);
            }
            if ( (_DWORD)v262 != (_DWORD)v264 || *v263 != 144 )
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0x17001E1429LL;
              goto LABEL_906;
            }
            v266 = *(_QWORD *)v317 + v264;
            v267 = *(unsigned __int16 *)(*(_QWORD *)v317 + v264 + 20);
            v268 = (unsigned int *)(v267 + *(_QWORD *)v317 + v264 + 16);
            v269 = *v268;
            v270 = v269 + v267 + 16;
            v271 = (char *)v268 + v269;
            v272 = Feature_625197371__private_IsEnabledDeviceUsageNoInline();
            v273 = *(unsigned __int16 *)(a3 + 18);
            if ( v272 )
            {
              for ( ; v270 < v273; v271 += v274 )
              {
                if ( v270 >= *(_DWORD *)(v266 + 4) )
                {
                  break;
                }
                v274 = *((unsigned __int16 *)v271 + 4);
                if ( !(_WORD)v274 )
                {
                  break;
                }
                if ( (v271[12] & 2) != 0 )
                {
                  break;
                }
                v270 += v274;
              }
            }
            else
            {
              for ( ; v270 < v273; v271 += v275 )
              {
                if ( v270 >= *(_DWORD *)(v266 + 4) )
                {
                  break;
                }
                v275 = *((unsigned __int16 *)v271 + 4);
                if ( !(_WORD)v275 )
                {
                  break;
                }
                v270 += v275;
              }
            }
            v276 = *(unsigned __int16 *)(a3 + 18);
            if ( v270 != (_DWORD)v276 )
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0x18001E142ELL;
              goto LABEL_906;
            }
            if ( (unsigned int)v14 < 4 )
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0x1E001E142FLL;
              goto LABEL_906;
            }
            v261 = (unsigned __int16 *)(v276 + v266);
            v277 = *(unsigned int *)(v266 + 4);
            if ( v276 + 16 > v277
              || (v278 = v261[4], v278 + (unsigned int)v276 > (unsigned int)v277)
              || (v261[6] & 2) != 0
              || (v279 = *v261, (unsigned __int16)v279 < 0x10u)
              || (v280 = v261[1], v280 + v279 > v278)
              || (unsigned int)v14 > v280 )
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0x8A001E1432LL;
              goto LABEL_906;
            }
          }
          NtOfsRestartUpdateRelativeDataInIndex(v261, Src, v14);
          return;
        }
        PinAttributeForRestart(a1, a2, a3, 0, v15, (PVOID *)&v318, (__int64 **)&a9);
        if ( *v318 == BaadSignature )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x239001E140ALL;
          goto LABEL_906;
        }
        if ( a8 && (*v318 == HoleSignature || *a8 <= *((_QWORD *)v318 + 1)) )
        {
          goto LABEL_112;
        }
        if ( a9 )
        {
          v281 = *a9;
        }
        else
        {
          v281 = 0;
        }
        if ( v281 != 1795 && (!a9 ? (v282 = 0) : (v282 = *a9), v282 != 1796)
          || !NtfsCheckIndexBuffer((__int64)a9, (__int64)v318, 0LL) )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0xE001E140BLL;
          goto LABEL_906;
        }
        a11 = v318 + 6;
        v283 = v318[6];
        v284 = v283 + 24;
        v285 = (char *)v318 + v283 + 24;
        v286 = Feature_625197371__private_IsEnabledDeviceUsageNoInline();
        v287 = *(unsigned __int16 *)(a3 + 18);
        if ( v286 )
        {
          for ( ; v284 < v287; v285 += v288 )
          {
            if ( (unsigned int)v283 >= a11[1] )
            {
              break;
            }
            v288 = *((unsigned __int16 *)v285 + 4);
            if ( !(_WORD)v288 )
            {
              break;
            }
            if ( (v285[12] & 2) != 0 )
            {
              break;
            }
            v284 += v288;
            LODWORD(v283) = v288 + v283;
          }
        }
        else
        {
          for ( ; v284 < v287; v285 += v289 )
          {
            if ( (unsigned int)v283 >= a11[1] )
            {
              break;
            }
            v289 = *((unsigned __int16 *)v285 + 4);
            if ( !(_WORD)v289 )
            {
              break;
            }
            v284 += v289;
            LODWORD(v283) = v289 + v283;
          }
        }
        v290 = *(unsigned __int16 *)(a3 + 18);
        if ( v284 != (_DWORD)v290 )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x19001E140ELL;
          goto LABEL_906;
        }
        v291 = (unsigned __int16 *)((char *)v318 + v290);
        v292 = a11[2] + 24;
        if ( a11[2] >= 0xFFFFFFE8 )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x74001E1411LL;
          goto LABEL_906;
        }
        if ( v290 + 16 > (unsigned __int64)v292
          || (v293 = v291[4], v293 + (unsigned int)v290 > v292)
          || (v291[6] & 2) != 0
          || (v294 = *v291, (unsigned __int16)v294 < 0x10u)
          || (v295 = v291[1], v295 + (unsigned int)v294 > v293)
          || (unsigned int)v14 > v295 )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x75001E1411LL;
          goto LABEL_906;
        }
        v60 = (char *)v291 + v294;
      }
      else
      {
        PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, v15, (PVOID *)v317);
        if ( **(_DWORD **)v317 == BaadSignature )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x238001E13E8LL;
          goto LABEL_906;
        }
        if ( a8 && (**(_DWORD **)v317 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v317 + 8LL)) )
        {
          goto LABEL_112;
        }
        if ( !NtfsCheckFileRecord(a1, *(__int64 *)v317, 0LL, 0LL, 0, (int *)&v324) )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0xD001E13E9LL;
          goto LABEL_906;
        }
        v296 = *(unsigned __int16 *)(*(_QWORD *)v317 + 20LL);
        v297 = (_DWORD *)(*(_QWORD *)v317 + v296);
        v298 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v296 < (unsigned int)v298 )
        {
          if ( *v297 == -1 )
          {
            break;
          }
          v299 = (unsigned int)v297[1];
          if ( !(_DWORD)v299 )
          {
            break;
          }
          LODWORD(v296) = v299 + v296;
          v297 = (_DWORD *)((char *)v297 + v299);
        }
        if ( (_DWORD)v296 != (_DWORD)v298 || *v297 != 144 )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x17001E13EALL;
          goto LABEL_906;
        }
        v300 = *(_QWORD *)v317 + v298;
        v301 = *(unsigned __int16 *)(*(_QWORD *)v317 + v298 + 20);
        v302 = (unsigned int *)(v301 + *(_QWORD *)v317 + v298 + 16);
        v303 = *v302;
        v304 = v303 + v301 + 16;
        v305 = (char *)v302 + v303;
        v306 = Feature_625197371__private_IsEnabledDeviceUsageNoInline();
        v307 = *(unsigned __int16 *)(a3 + 18);
        if ( v306 )
        {
          for ( ; v304 < v307; v305 += v308 )
          {
            if ( v304 >= *(_DWORD *)(v300 + 4) )
            {
              break;
            }
            v308 = *((unsigned __int16 *)v305 + 4);
            if ( !(_WORD)v308 )
            {
              break;
            }
            if ( (v305[12] & 2) != 0 )
            {
              break;
            }
            v304 += v308;
          }
        }
        else
        {
          for ( ; v304 < v307; v305 += v309 )
          {
            if ( v304 >= *(_DWORD *)(v300 + 4) )
            {
              break;
            }
            v309 = *((unsigned __int16 *)v305 + 4);
            if ( !(_WORD)v309 )
            {
              break;
            }
            v304 += v309;
          }
        }
        v310 = *(unsigned __int16 *)(a3 + 18);
        if ( v304 != (_DWORD)v310 )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x18001E13EFLL;
          goto LABEL_906;
        }
        v311 = (unsigned __int16 *)(v310 + v300);
        v312 = *(unsigned int *)(v300 + 4);
        if ( v310 + 16 > v312
          || (v313 = v311[4], v313 + (unsigned int)v310 > (unsigned int)v312)
          || (v311[6] & 2) != 0
          || (v314 = *v311, (unsigned __int16)v314 < 0x10u)
          || (v315 = v311[1], v315 + (unsigned int)v314 > v313)
          || (unsigned int)v14 > v315 )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x8A001E13F2LL;
          goto LABEL_906;
        }
        v60 = (char *)v311 + v314;
      }
    }
    else
    {
      if ( a4 == 22 )
      {
        v320 = 0LL;
        LODWORD(v323.Buffer) = 0;
        *(_QWORD *)&v323.SizeOfBitMap = 0LL;
        OpenAttributeForRestart(a1, a2, a3, (__int64 **)&a9);
        PinAttributeForRestart(a1, a2, a3, 0, v15, (PVOID *)&v320, (__int64 **)&a9);
        v231 = Src;
        v232 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488);
        if ( ((unsigned __int64)*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + (unsigned __int64)Src[1] + 7) >> 3) > v232 )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x1D001E1387LL;
          goto LABEL_906;
        }
        RtlInitializeBitMap(&v323, v320, 8 * v232);
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
        {
          McTemplateU0ppp_EtwWriteTransfer(v233, &restrsup_c5011, a1, a2, &v323);
        }
        NtfsRestartClearBitsInBitMap(a1, &v323, *v231, v231[1]);
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
        {
          v234 = *(_QWORD *)(a2 + 304) + v231[1];
          *(_QWORD *)(a2 + 304) = v234;
          v235 = *(_QWORD *)(a2 + 8304);
          if ( v235 < v234 )
          {
            _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8304), v234, v235);
            v236 = *(_QWORD *)(a2 + 304)
                 - (*(_QWORD *)(a2 + 328)
                  + *(_QWORD *)(a2 + 6368)
                  + (*(__int64 *)(a2 + 328) >> 8));
            if ( v236 <= 0 )
            {
              v236 = 0LL;
            }
            do
            {
              v237 = *(_QWORD *)(a2 + 8344);
              v238 = v237;
              if ( v236 < v237 )
              {
                v238 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v236, v237);
              }
            }
            while ( v238 != v237 );
            do
            {
              v239 = *(_QWORD *)(a2 + 8352);
              v240 = v239;
              if ( v236 > v239 )
              {
                v240 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v236, v239);
              }
            }
            while ( v240 != v239 );
          }
          NtfsAddCachedRun(
            (_LIST_ENTRY *)a1,
            *(_QWORD *)(a1 + 96),
            *v231
          + (unsigned __int64)(8
                             * ((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 488)))),
            v231[1],
            2,
            0);
        }
        return;
      }
      v143 = a4 - 16;
      if ( v143 )
      {
        v144 = v143 - 1;
        if ( v144 )
        {
          v145 = v144 - 1;
          if ( v145 )
          {
            v146 = v145 - 1;
            if ( v146 )
            {
              v147 = v146 - 1;
              if ( v147 )
              {
                if ( v147 != 1 )
                {
                  return;
                }
                BitMapBuffer = 0LL;
                LODWORD(BitMapHeader.Buffer) = 0;
                *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
                OpenAttributeForRestart(a1, a2, a3, (__int64 **)&a9);
                PinAttributeForRestart(a1, a2, a3, 0, v15, (PVOID *)&BitMapBuffer, (__int64 **)&a9);
                v148 = Src;
                v149 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488);
                if ( ((unsigned __int64)*(unsigned __int16 *)(a3 + 20) << 9)
                   + ((*Src + (unsigned __int64)Src[1] + 7) >> 3) > v149 )
                {
                  if ( *v15 )
                  {
                    CcUnpinData(*v15);
                    *v15 = 0LL;
                  }
                  v22 = 0x1D001E12DFLL;
                  goto LABEL_906;
                }
                RtlInitializeBitMap(&BitMapHeader, (PULONG)BitMapBuffer, 8 * v149);
                if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
                {
                  McTemplateU0ppp_EtwWriteTransfer(v150, &restrsup_c4843, a1, a2, &BitMapHeader);
                }
                NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, *v148, v148[1]);
                if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
                {
                  Lbn = 0LL;
                  SectorCountFromLbn = 0LL;
                  v151 = *(_QWORD *)(a2 + 304) - v148[1];
                  *(_QWORD *)(a2 + 304) = v151;
                  v152 = *(_QWORD *)(a2 + 8296);
                  if ( v152 > v151 )
                  {
                    _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8296), v151, v152);
                    v153 = *(_QWORD *)(a2 + 304)
                         - (*(__int64 *)(a2 + 328) >> 8)
                         - *(_QWORD *)(a2 + 6368)
                         - *(_QWORD *)(a2 + 328);
                    if ( v153 <= 0 )
                    {
                      v153 = 0LL;
                    }
                    do
                    {
                      v154 = *(_QWORD *)(a2 + 8344);
                      v155 = v154;
                      if ( v153 < v154 )
                      {
                        v155 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v153, v154);
                      }
                    }
                    while ( v155 != v154 );
                    do
                    {
                      v156 = *(_QWORD *)(a2 + 8352);
                      v157 = v156;
                      if ( v153 > v156 )
                      {
                        v157 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v153, v156);
                      }
                    }
                    while ( v157 != v156 );
                  }
                  v158 = *v148
                       + (unsigned __int64)(8
                                          * ((*(unsigned __int16 *)(a3 + 20) << 9)
                                           + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 488))));
                  for ( i = *(__int64 **)(a2 + 1608); i != (__int64 *)(a2 + 1608); i = (__int64 *)*i )
                  {
                    if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(i + 2), v158, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL)
                      && Lbn != -1 )
                    {
                      FsRtlRemoveBaseMcbEntry((PBASE_MCB)(i + 2), v158, v148[1]);
                      i[6] -= v148[1];
                      *(_QWORD *)(a2 + 312) -= v148[1];
                      if ( (i[7] & 0x20) != 0 )
                      {
                        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                        v160 = *(_QWORD *)(a2 + 328) - v148[1];
                        *(_QWORD *)(a2 + 328) = v160;
                        if ( v160 < *(_QWORD *)(a2 + 8312) )
                        {
                          *(_QWORD *)(a2 + 8312) = v160;
                        }
                        v161 = *(_QWORD *)(a2 + 304) - (v160 >> 8) - *(_QWORD *)(a2 + 6368) - v160;
                        if ( v161 <= 0 )
                        {
                          v161 = 0LL;
                        }
                        do
                        {
                          v162 = *(_QWORD *)(a2 + 8344);
                          v163 = v162;
                          if ( v161 < v162 )
                          {
                            v163 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v161, v162);
                          }
                        }
                        while ( v163 != v162 );
                        do
                        {
                          v164 = *(_QWORD *)(a2 + 8352);
                          v165 = v164;
                          if ( v161 > v164 )
                          {
                            v165 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v161, v164);
                          }
                        }
                        while ( v165 != v164 );
                        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                      }
                      return;
                    }
                  }
                }
                return;
              }
              PinAttributeForRestart(a1, a2, a3, 0, v15, (PVOID *)&v318, (__int64 **)&a9);
              if ( *v318 == BaadSignature )
              {
                if ( *v15 )
                {
                  CcUnpinData(*v15);
                  *v15 = 0LL;
                }
                v22 = 0x237001E12A9LL;
                goto LABEL_906;
              }
              if ( a8 && (*v318 == HoleSignature || *a8 <= *((_QWORD *)v318 + 1)) )
              {
                goto LABEL_112;
              }
              if ( a9 )
              {
                v166 = *a9;
              }
              else
              {
                v166 = 0;
              }
              if ( v166 != 1795 && (!a9 ? (v167 = 0) : (v167 = *a9), v167 != 1796)
                || !NtfsCheckIndexBuffer((__int64)a9, (__int64)v318, 0LL) )
              {
                if ( *v15 )
                {
                  CcUnpinData(*v15);
                  *v15 = 0LL;
                }
                v22 = 0xE001E12AALL;
                goto LABEL_906;
              }
              a11 = v318 + 6;
              v168 = v318[6];
              v169 = v168 + 24;
              v170 = (char *)v318 + v168 + 24;
              v171 = Feature_625197371__private_IsEnabledDeviceUsageNoInline();
              v172 = *(unsigned __int16 *)(a3 + 18);
              if ( v171 )
              {
                for ( ; v169 < v172; v170 += v173 )
                {
                  if ( (unsigned int)v168 >= a11[1] )
                  {
                    break;
                  }
                  v173 = *((unsigned __int16 *)v170 + 4);
                  if ( !(_WORD)v173 )
                  {
                    break;
                  }
                  if ( (v170[12] & 2) != 0 )
                  {
                    break;
                  }
                  v169 += v173;
                  LODWORD(v168) = v173 + v168;
                }
              }
              else
              {
                for ( ; v169 < v172; v170 += v174 )
                {
                  if ( (unsigned int)v168 >= a11[1] )
                  {
                    break;
                  }
                  v174 = *((unsigned __int16 *)v170 + 4);
                  if ( !(_WORD)v174 )
                  {
                    break;
                  }
                  v169 += v174;
                  LODWORD(v168) = v174 + v168;
                }
              }
              v175 = *(unsigned __int16 *)(a3 + 18);
              if ( v169 != (_DWORD)v175 )
              {
                if ( *v15 )
                {
                  CcUnpinData(*v15);
                  *v15 = 0LL;
                }
                v22 = 0x19001E12ADLL;
                goto LABEL_906;
              }
              v176 = a11[2] + 24;
              if ( a11[2] >= 0xFFFFFFE8 )
              {
                if ( *v15 )
                {
                  CcUnpinData(*v15);
                  *v15 = 0LL;
                }
                v22 = 0x104001E12B0LL;
                goto LABEL_906;
              }
              if ( (unsigned int)v14 < 0x38
                || v175 + 16 > (unsigned __int64)v176
                || (v177 = *(unsigned __int16 *)((char *)v318 + v175 + 8), (unsigned int)v175 + v177 > v176)
                || (*((_BYTE *)v318 + v175 + 12) & 2) != 0
                || v177 < 0x50
                || *(_WORD *)((char *)v318 + v175 + 10) < 0x40u )
              {
                if ( *v15 )
                {
                  CcUnpinData(*v15);
                  *v15 = 0LL;
                }
                v22 = 0x105001E12B0LL;
                goto LABEL_906;
              }
              v60 = (char *)v318 + v175 + 24;
            }
            else
            {
              PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, v15, (PVOID *)v317);
              if ( **(_DWORD **)v317 == BaadSignature )
              {
                if ( *v15 )
                {
                  CcUnpinData(*v15);
                  *v15 = 0LL;
                }
                v22 = 0x236001E1286LL;
                goto LABEL_906;
              }
              if ( a8 && (**(_DWORD **)v317 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v317 + 8LL)) )
              {
                goto LABEL_112;
              }
              if ( !NtfsCheckFileRecord(a1, *(__int64 *)v317, 0LL, 0LL, 0, (int *)&v324) )
              {
                if ( *v15 )
                {
                  CcUnpinData(*v15);
                  *v15 = 0LL;
                }
                v22 = 0xD001E1287LL;
                goto LABEL_906;
              }
              v178 = *(unsigned __int16 *)(*(_QWORD *)v317 + 20LL);
              v179 = (_DWORD *)(*(_QWORD *)v317 + v178);
              v180 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v178 < (unsigned int)v180 )
              {
                if ( *v179 == -1 )
                {
                  break;
                }
                v181 = (unsigned int)v179[1];
                if ( !(_DWORD)v181 )
                {
                  break;
                }
                LODWORD(v178) = v181 + v178;
                v179 = (_DWORD *)((char *)v179 + v181);
              }
              if ( (_DWORD)v178 != (_DWORD)v180 || *v179 != 144 )
              {
                if ( *v15 )
                {
                  CcUnpinData(*v15);
                  *v15 = 0LL;
                }
                v22 = 0x17001E1288LL;
                goto LABEL_906;
              }
              v182 = *(_QWORD *)v317 + v180;
              v183 = *(unsigned __int16 *)(*(_QWORD *)v317 + v180 + 20);
              v184 = v183 + 16 + *(_DWORD *)(v183 + *(_QWORD *)v317 + v180 + 16);
              v185 = v183 + *(_QWORD *)v317 + v180 + 16 + *(unsigned int *)(v183 + *(_QWORD *)v317 + v180 + 16);
              v186 = Feature_625197371__private_IsEnabledDeviceUsageNoInline();
              v187 = *(unsigned __int16 *)(a3 + 18);
              if ( v186 )
              {
                for ( ; v184 < v187; v185 += v188 )
                {
                  if ( v184 >= *(_DWORD *)(v182 + 4) )
                  {
                    break;
                  }
                  v188 = *(unsigned __int16 *)(v185 + 8);
                  if ( !(_WORD)v188 )
                  {
                    break;
                  }
                  if ( (*(_BYTE *)(v185 + 12) & 2) != 0 )
                  {
                    break;
                  }
                  v184 += v188;
                }
              }
              else
              {
                for ( ; v184 < v187; v185 += v189 )
                {
                  if ( v184 >= *(_DWORD *)(v182 + 4) )
                  {
                    break;
                  }
                  v189 = *(unsigned __int16 *)(v185 + 8);
                  if ( !(_WORD)v189 )
                  {
                    break;
                  }
                  v184 += v189;
                }
              }
              v190 = *(unsigned __int16 *)(a3 + 18);
              if ( v184 != (_DWORD)v190 )
              {
                if ( *v15 )
                {
                  CcUnpinData(*v15);
                  *v15 = 0LL;
                }
                v22 = 0x18001E128DLL;
                goto LABEL_906;
              }
              if ( (unsigned int)v14 < 0x38
                || (v191 = *(unsigned int *)(v182 + 4), v190 + 16 > v191)
                || (v192 = *(unsigned __int16 *)(v190 + v182 + 8), (unsigned int)v190 + v192 > (unsigned int)v191)
                || (*(_BYTE *)(v190 + v182 + 12) & 2) != 0
                || v192 < 0x50
                || *(_WORD *)(v190 + v182 + 10) < 0x40u )
              {
                if ( *v15 )
                {
                  CcUnpinData(*v15);
                  *v15 = 0LL;
                }
                v22 = 0xF2001E1290LL;
                goto LABEL_906;
              }
              v60 = (char *)(v182 + v190 + 24);
            }
            v59 = 56LL;
            goto LABEL_667;
          }
          PinAttributeForRestart(a1, a2, a3, 0, v15, (PVOID *)&v318, (__int64 **)&a9);
          if ( *v318 == BaadSignature )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0x235001E1268LL;
            goto LABEL_906;
          }
          if ( a8 && (*v318 == HoleSignature || *a8 <= *((_QWORD *)v318 + 1)) )
          {
            goto LABEL_112;
          }
          if ( a9 )
          {
            v193 = *a9;
          }
          else
          {
            v193 = 0;
          }
          if ( v193 != 1795 && (!a9 ? (v194 = 0) : (v194 = *a9), v194 != 1796)
            || !NtfsCheckIndexBuffer((__int64)a9, (__int64)v318, 0LL) )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0xE001E1269LL;
            goto LABEL_906;
          }
          v195 = (char *)(v318 + 6);
          v196 = v318[6];
          v197 = v196 + 24;
          v198 = (char *)v318 + v196 + 24;
          v199 = Feature_625197371__private_IsEnabledDeviceUsageNoInline();
          v200 = *(unsigned __int16 *)(a3 + 18);
          if ( v199 )
          {
            for ( ; v197 < v200; v198 += v201 )
            {
              if ( (unsigned int)v196 >= *((_DWORD *)v195 + 1) )
              {
                break;
              }
              v201 = *((unsigned __int16 *)v198 + 4);
              if ( !(_WORD)v201 )
              {
                break;
              }
              if ( (v198[12] & 2) != 0 )
              {
                break;
              }
              v197 += v201;
              LODWORD(v196) = v201 + v196;
            }
          }
          else
          {
            for ( ; v197 < v200; v198 += v202 )
            {
              if ( (unsigned int)v196 >= *((_DWORD *)v195 + 1) )
              {
                break;
              }
              v202 = *((unsigned __int16 *)v198 + 4);
              if ( !(_WORD)v202 )
              {
                break;
              }
              v197 += v202;
              LODWORD(v196) = v202 + v196;
            }
          }
          if ( v197 != *(unsigned __int16 *)(a3 + 18) )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0x19001E126CLL;
            goto LABEL_906;
          }
          v203 = v318;
          *(_QWORD *)a11 = v318 + 2;
          v204 = (char *)v203 + *(unsigned __int16 *)(a3 + 18);
        }
        else
        {
          PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, v15, (PVOID *)v317);
          if ( **(_DWORD **)v317 == BaadSignature )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0x234001E1243LL;
            goto LABEL_906;
          }
          if ( a8 && (**(_DWORD **)v317 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v317 + 8LL)) )
          {
            goto LABEL_112;
          }
          if ( !NtfsCheckFileRecord(a1, *(__int64 *)v317, 0LL, 0LL, 0, (int *)&v324) )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0xD001E1244LL;
            goto LABEL_906;
          }
          v205 = *(unsigned __int16 *)(*(_QWORD *)v317 + 20LL);
          v206 = (_DWORD *)(*(_QWORD *)v317 + v205);
          v207 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v205 < (unsigned int)v207 )
          {
            if ( *v206 == -1 )
            {
              break;
            }
            v208 = (unsigned int)v206[1];
            if ( !(_DWORD)v208 )
            {
              break;
            }
            LODWORD(v205) = v208 + v205;
            v206 = (_DWORD *)((char *)v206 + v208);
          }
          if ( (_DWORD)v205 != (_DWORD)v207 || *v206 != 144 )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0x17001E1245LL;
            goto LABEL_906;
          }
          v209 = *(_QWORD *)v317 + v207;
          v210 = *(unsigned __int16 *)(*(_QWORD *)v317 + v207 + 20);
          v211 = (unsigned int *)(v210 + *(_QWORD *)v317 + v207 + 16);
          v212 = *v211;
          v213 = v212 + v210 + 16;
          v214 = (char *)v211 + v212;
          v215 = Feature_625197371__private_IsEnabledDeviceUsageNoInline();
          v216 = *(unsigned __int16 *)(a3 + 18);
          if ( v215 )
          {
            for ( ; v213 < v216; v214 += v217 )
            {
              if ( v213 >= *(_DWORD *)(v209 + 4) )
              {
                break;
              }
              v217 = *((unsigned __int16 *)v214 + 4);
              if ( !(_WORD)v217 )
              {
                break;
              }
              if ( (v214[12] & 2) != 0 )
              {
                break;
              }
              v213 += v217;
            }
          }
          else
          {
            for ( ; v213 < v216; v214 += v218 )
            {
              if ( v213 >= *(_DWORD *)(v209 + 4) )
              {
                break;
              }
              v218 = *((unsigned __int16 *)v214 + 4);
              if ( !(_WORD)v218 )
              {
                break;
              }
              v213 += v218;
            }
          }
          if ( v213 != *(unsigned __int16 *)(a3 + 18) )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0x18001E124BLL;
            goto LABEL_906;
          }
          *(_QWORD *)a11 = *(_QWORD *)v317 + 8LL;
          v204 = (char *)(v209 + *(unsigned __int16 *)(a3 + 18));
        }
        *(_QWORD *)&v204[*((unsigned __int16 *)v204 + 4) - 8] = *(_QWORD *)Src;
        return;
      }
      PinAttributeForRestart(a1, a2, a3, 0, v15, (PVOID *)&v318, (__int64 **)&a9);
      if ( *v318 == BaadSignature )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0x233001E1222LL;
        goto LABEL_906;
      }
      if ( a8 && (*v318 == HoleSignature || *a8 <= *((_QWORD *)v318 + 1)) )
      {
        goto LABEL_112;
      }
      if ( a9 )
      {
        v219 = *a9;
      }
      else
      {
        v219 = 0;
      }
      if ( v219 != 1795 && (!a9 ? (v220 = 0) : (v220 = *a9), v220 != 1796)
        || !NtfsCheckIndexBuffer((__int64)a9, (__int64)v318, 0LL) )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0xE001E1223LL;
        goto LABEL_906;
      }
      BitMapBuffer = (PVOID *)(v318 + 6);
      v221 = v318[6];
      v222 = v221 + 24;
      v223 = (char *)v318 + v221 + 24;
      v224 = Feature_625197371__private_IsEnabledDeviceUsageNoInline();
      v225 = *(unsigned __int16 *)(a3 + 18);
      v226 = (PULONG)BitMapBuffer;
      if ( v224 )
      {
        for ( ; v222 < v225; v223 += v227 )
        {
          if ( (unsigned int)v221 >= *((_DWORD *)BitMapBuffer + 1) )
          {
            break;
          }
          v227 = *((unsigned __int16 *)v223 + 4);
          if ( !(_WORD)v227 )
          {
            break;
          }
          if ( (v223[12] & 2) != 0 )
          {
            break;
          }
          v222 += v227;
          LODWORD(v221) = v227 + v221;
        }
      }
      else
      {
        for ( ; v222 < v225; v223 += v228 )
        {
          if ( (unsigned int)v221 >= *((_DWORD *)BitMapBuffer + 1) )
          {
            break;
          }
          v228 = *((unsigned __int16 *)v223 + 4);
          if ( !(_WORD)v228 )
          {
            break;
          }
          v222 += v228;
          LODWORD(v221) = v228 + v221;
        }
      }
      v229 = *(unsigned __int16 *)(a3 + 18);
      if ( v222 != v229 )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0x19001E1226LL;
        goto LABEL_906;
      }
      if ( v229 + (int)v14 > (unsigned int)(*((_DWORD *)BitMapBuffer + 2) + 24) )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0x1C001E1227LL;
        goto LABEL_906;
      }
      v230 = v318;
      *(_QWORD *)a11 = v318 + 2;
      v60 = (char *)v230 + *(unsigned __int16 *)(a3 + 18);
      v226[1] = v14 + (_DWORD)v60 - (_DWORD)v226;
    }
    v59 = v14;
LABEL_667:
    v62 = Src;
    goto LABEL_668;
  }
  if ( a4 == 15 )
  {
    PinAttributeForRestart(a1, a2, a3, 0, v15, (PVOID *)&v318, (__int64 **)&a9);
    if ( *v318 == BaadSignature )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0x232001E1205LL;
      goto LABEL_906;
    }
    if ( !a8 || *v318 != HoleSignature && *a8 > *((_QWORD *)v318 + 1) )
    {
      if ( a9 )
      {
        v128 = *a9;
      }
      else
      {
        v128 = 0;
      }
      if ( (v128 == 1795 || (!a9 ? (v129 = 0) : (v129 = *a9), v129 == 1796))
        && NtfsCheckIndexBuffer((__int64)a9, (__int64)v318, 0LL) )
      {
        v130 = (char *)(v318 + 6);
        v131 = v318[6];
        v132 = v131 + 24;
        v133 = (char *)v318 + v131 + 24;
        v134 = Feature_625197371__private_IsEnabledDeviceUsageNoInline();
        v135 = *(unsigned __int16 *)(a3 + 18);
        if ( v134 )
        {
          for ( ; v132 < v135; v133 += v136 )
          {
            if ( (unsigned int)v131 >= *((_DWORD *)v130 + 1) )
            {
              break;
            }
            v136 = *((unsigned __int16 *)v133 + 4);
            if ( !(_WORD)v136 )
            {
              break;
            }
            if ( (v133[12] & 2) != 0 )
            {
              break;
            }
            v132 += v136;
            LODWORD(v131) = v136 + v131;
          }
        }
        else
        {
          for ( ; v132 < v135; v133 += v137 )
          {
            if ( (unsigned int)v131 >= *((_DWORD *)v130 + 1) )
            {
              break;
            }
            v137 = *((unsigned __int16 *)v133 + 4);
            if ( !(_WORD)v137 )
            {
              break;
            }
            v132 += v137;
            LODWORD(v131) = v137 + v131;
          }
        }
        v138 = *(unsigned __int16 *)(a3 + 18);
        if ( v132 == (_DWORD)v138 )
        {
          v139 = v318;
          v140 = (unsigned __int16 *)((char *)v318 + v138);
          *(_QWORD *)a11 = v318 + 2;
          v141 = v139 + 6;
          v142 = v140[4];
          memmove(v140, (char *)v140 + v142, (size_t)v139 + v139[7] - ((_QWORD)v140 + v142) + 24);
          v141[1] -= v142;
          return;
        }
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0x19001E1209LL;
      }
      else
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0xE001E1206LL;
      }
      goto LABEL_906;
    }
    goto LABEL_112;
  }
  if ( a4 > 8 )
  {
    v63 = a4 - 9;
    if ( v63 )
    {
      v64 = v63 - 2;
      if ( v64 )
      {
        v65 = v64 - 1;
        if ( v65 )
        {
          v66 = v65 - 1;
          if ( v66 )
          {
            if ( v66 != 1 )
            {
              return;
            }
            PinAttributeForRestart(a1, a2, a3, 0, v15, (PVOID *)&v318, (__int64 **)&a9);
            if ( *v318 == BaadSignature )
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0x231001E11E1LL;
              goto LABEL_906;
            }
            if ( !a8 || *v318 != HoleSignature && *a8 > *((_QWORD *)v318 + 1) )
            {
              if ( a9 )
              {
                v67 = *a9;
              }
              else
              {
                v67 = 0;
              }
              if ( (v67 == 1795 || (!a9 ? (v68 = 0) : (v68 = *a9), v68 == 1796))
                && NtfsCheckIndexBuffer((__int64)a9, (__int64)v318, 0LL) )
              {
                v69 = (char *)(v318 + 6);
                v70 = v318[6];
                v71 = v70 + 24;
                v72 = (char *)v318 + v70 + 24;
                v73 = Feature_625197371__private_IsEnabledDeviceUsageNoInline();
                v74 = *(unsigned __int16 *)(a3 + 18);
                if ( v73 )
                {
                  for ( ; v71 < v74; v72 += v75 )
                  {
                    if ( (unsigned int)v70 >= *((_DWORD *)v69 + 1) )
                    {
                      break;
                    }
                    v75 = *((unsigned __int16 *)v72 + 4);
                    if ( !(_WORD)v75 )
                    {
                      break;
                    }
                    if ( (v72[12] & 2) != 0 )
                    {
                      break;
                    }
                    v71 += v75;
                    LODWORD(v70) = v75 + v70;
                  }
                }
                else
                {
                  for ( ; v71 < v74; v72 += v76 )
                  {
                    if ( (unsigned int)v70 >= *((_DWORD *)v69 + 1) )
                    {
                      break;
                    }
                    v76 = *((unsigned __int16 *)v72 + 4);
                    if ( !(_WORD)v76 )
                    {
                      break;
                    }
                    v71 += v76;
                    LODWORD(v70) = v76 + v70;
                  }
                }
                if ( v71 == *(unsigned __int16 *)(a3 + 18) )
                {
                  v77 = (const void **)Src;
                  v78 = *((unsigned __int16 *)Src + 4);
                  if ( (unsigned __int64)Src + v78 > a3 + (unsigned __int64)a7
                    || (unsigned int)v78 > *((_DWORD *)v69 + 2) - *((_DWORD *)v69 + 1) )
                  {
                    if ( *v15 )
                    {
                      CcUnpinData(*v15);
                      *v15 = 0LL;
                    }
                    v22 = 0x1B001E11E8LL;
                  }
                  else
                  {
                    if ( *((__int16 *)Src + 6) >= 0 )
                    {
                      v79 = (char *)v318;
                      *(_QWORD *)a11 = v318 + 2;
                      NtfsRestartInsertSimpleAllocation(v77, (__int64)v79, &v79[*(unsigned __int16 *)(a3 + 18)]);
                      return;
                    }
                    if ( *v15 )
                    {
                      CcUnpinData(*v15);
                      *v15 = 0LL;
                    }
                    v22 = 0x23E001E11E9LL;
                  }
                }
                else
                {
                  if ( *v15 )
                  {
                    CcUnpinData(*v15);
                    *v15 = 0LL;
                  }
                  v22 = 0x19001E11E7LL;
                }
              }
              else
              {
                if ( *v15 )
                {
                  CcUnpinData(*v15);
                  *v15 = 0LL;
                }
                v22 = 0xE001E11E2LL;
              }
              goto LABEL_906;
            }
          }
          else
          {
            PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, v15, (PVOID *)v317);
            if ( **(_DWORD **)v317 == BaadSignature )
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0x230001E11B0LL;
              goto LABEL_906;
            }
            if ( !a8 || **(_DWORD **)v317 != HoleSignature && *a8 > *(_QWORD *)(*(_QWORD *)v317 + 8LL) )
            {
              if ( NtfsCheckFileRecord(a1, *(__int64 *)v317, 0LL, 0LL, 0, (int *)&v324) )
              {
                v80 = *(unsigned __int16 *)(*(_QWORD *)v317 + 20LL);
                v81 = (_DWORD *)(*(_QWORD *)v317 + v80);
                v82 = *(unsigned __int16 *)(a3 + 16);
                while ( (unsigned int)v80 < (unsigned int)v82 )
                {
                  if ( *v81 == -1 )
                  {
                    break;
                  }
                  v83 = (unsigned int)v81[1];
                  if ( !(_DWORD)v83 )
                  {
                    break;
                  }
                  LODWORD(v80) = v83 + v80;
                  v81 = (_DWORD *)((char *)v81 + v83);
                }
                if ( (_DWORD)v80 == (_DWORD)v82 && *v81 == 144 )
                {
                  v84 = *(_QWORD *)v317 + v82;
                  v85 = *(unsigned __int16 *)(*(_QWORD *)v317 + v82 + 20);
                  v86 = v85 + 16 + *(_DWORD *)(v85 + *(_QWORD *)v317 + v82 + 16);
                  v87 = v85 + *(_QWORD *)v317 + v82 + 16 + *(unsigned int *)(v85 + *(_QWORD *)v317 + v82 + 16);
                  v88 = Feature_625197371__private_IsEnabledDeviceUsageNoInline();
                  v89 = *(unsigned __int16 *)(a3 + 18);
                  if ( v88 )
                  {
                    for ( ; v86 < v89; v87 += v90 )
                    {
                      if ( v86 >= *(_DWORD *)(v84 + 4) )
                      {
                        break;
                      }
                      v90 = *(unsigned __int16 *)(v87 + 8);
                      if ( !(_WORD)v90 )
                      {
                        break;
                      }
                      if ( (*(_BYTE *)(v87 + 12) & 2) != 0 )
                      {
                        break;
                      }
                      v86 += v90;
                    }
                  }
                  else
                  {
                    for ( ; v86 < v89; v87 += v91 )
                    {
                      if ( v86 >= *(_DWORD *)(v84 + 4) )
                      {
                        break;
                      }
                      v91 = *(unsigned __int16 *)(v87 + 8);
                      if ( !(_WORD)v91 )
                      {
                        break;
                      }
                      v86 += v91;
                    }
                  }
                  if ( v86 == *(unsigned __int16 *)(a3 + 18) )
                  {
                    v92 = *(_QWORD *)v317;
                    *(_QWORD *)v16 = *(_QWORD *)v317 + 8LL;
                    if ( NtfsRestartDeleteSimpleRoot(
                           (_LIST_ENTRY *)a1,
                           (unsigned __int16 *)(v84 + *(unsigned __int16 *)(a3 + 18)),
                           v92,
                           v84,
                           1) )
                    {
                      return;
                    }
                    if ( *v15 )
                    {
                      CcUnpinData(*v15);
                      *v15 = 0LL;
                    }
                    v22 = 0x167001E11CALL;
                  }
                  else
                  {
                    if ( *v15 )
                    {
                      CcUnpinData(*v15);
                      *v15 = 0LL;
                    }
                    v22 = 0x18001E11B8LL;
                  }
                }
                else
                {
                  if ( *v15 )
                  {
                    CcUnpinData(*v15);
                    *v15 = 0LL;
                  }
                  v22 = 0x17001E11B2LL;
                }
              }
              else
              {
                if ( *v15 )
                {
                  CcUnpinData(*v15);
                  *v15 = 0LL;
                }
                v22 = 0xD001E11B1LL;
              }
              goto LABEL_906;
            }
          }
        }
        else
        {
          PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, v15, (PVOID *)v317);
          if ( **(_DWORD **)v317 == BaadSignature )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0x22F001E1180LL;
            goto LABEL_906;
          }
          if ( !a8 || **(_DWORD **)v317 != HoleSignature && *a8 > *(_QWORD *)(*(_QWORD *)v317 + 8LL) )
          {
            if ( NtfsCheckFileRecord(a1, *(__int64 *)v317, 0LL, 0LL, 0, (int *)&v324) )
            {
              v93 = *(unsigned __int16 *)(*(_QWORD *)v317 + 20LL);
              v94 = (_DWORD *)(*(_QWORD *)v317 + v93);
              v95 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v93 < (unsigned int)v95 )
              {
                if ( *v94 == -1 )
                {
                  break;
                }
                v96 = (unsigned int)v94[1];
                if ( !(_DWORD)v96 )
                {
                  break;
                }
                LODWORD(v93) = v96 + v93;
                v94 = (_DWORD *)((char *)v94 + v96);
              }
              if ( (_DWORD)v93 == (_DWORD)v95 && *v94 == 144 )
              {
                v97 = *(_QWORD *)v317 + v95;
                v98 = *(unsigned __int16 *)(*(_QWORD *)v317 + v95 + 20);
                v99 = v98 + 16 + *(_DWORD *)(v98 + *(_QWORD *)v317 + v95 + 16);
                v100 = v98 + *(_QWORD *)v317 + v95 + 16 + *(unsigned int *)(v98 + *(_QWORD *)v317 + v95 + 16);
                v101 = Feature_625197371__private_IsEnabledDeviceUsageNoInline();
                v102 = *(unsigned __int16 *)(a3 + 18);
                if ( v101 )
                {
                  for ( ; v99 < v102; v100 += v103 )
                  {
                    if ( v99 >= *(_DWORD *)(v97 + 4) )
                    {
                      break;
                    }
                    v103 = *(unsigned __int16 *)(v100 + 8);
                    if ( !(_WORD)v103 )
                    {
                      break;
                    }
                    if ( (*(_BYTE *)(v100 + 12) & 2) != 0 )
                    {
                      break;
                    }
                    v99 += v103;
                  }
                }
                else
                {
                  for ( ; v99 < v102; v100 += v104 )
                  {
                    if ( v99 >= *(_DWORD *)(v97 + 4) )
                    {
                      break;
                    }
                    v104 = *(unsigned __int16 *)(v100 + 8);
                    if ( !(_WORD)v104 )
                    {
                      break;
                    }
                    v99 += v104;
                  }
                }
                if ( v99 == *(unsigned __int16 *)(a3 + 18) )
                {
                  v105 = (const void **)Src;
                  v106 = *((unsigned __int16 *)Src + 4);
                  if ( (unsigned __int64)Src + v106 > a3 + (unsigned __int64)a7
                    || (v107 = *(_QWORD *)v317,
                        (unsigned int)v106 > *(_DWORD *)(*(_QWORD *)v317 + 28LL) - *(_DWORD *)(*(_QWORD *)v317 + 24LL)) )
                  {
                    if ( *v15 )
                    {
                      CcUnpinData(*v15);
                      *v15 = 0LL;
                    }
                    v22 = 0x1A001E118BLL;
                  }
                  else if ( *((__int16 *)Src + 6) >= 0 )
                  {
                    *(_QWORD *)v16 = *(_QWORD *)v317 + 8LL;
                    if ( NtfsRestartInsertSimpleRoot(
                           a1,
                           v105,
                           v107,
                           v97,
                           (_WORD *)(v97 + *(unsigned __int16 *)(a3 + 18))) )
                    {
                      return;
                    }
                    if ( *v15 )
                    {
                      CcUnpinData(*v15);
                      *v15 = 0LL;
                    }
                    v22 = 0x1F001E119BLL;
                  }
                  else
                  {
                    if ( *v15 )
                    {
                      CcUnpinData(*v15);
                      *v15 = 0LL;
                    }
                    v22 = 0x23D001E118CLL;
                  }
                }
                else
                {
                  if ( *v15 )
                  {
                    CcUnpinData(*v15);
                    *v15 = 0LL;
                  }
                  v22 = 0x18001E118ALL;
                }
              }
              else
              {
                if ( *v15 )
                {
                  CcUnpinData(*v15);
                  *v15 = 0LL;
                }
                v22 = 0x17001E1182LL;
              }
            }
            else
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0xD001E1181LL;
            }
            goto LABEL_906;
          }
        }
      }
      else
      {
        PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, v15, (PVOID *)v317);
        if ( **(_DWORD **)v317 == BaadSignature )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x22E001E1142LL;
          goto LABEL_906;
        }
        if ( !a8 || **(_DWORD **)v317 != HoleSignature && *a8 > *(_QWORD *)(*(_QWORD *)v317 + 8LL) )
        {
          if ( !NtfsCheckFileRecord(a1, *(__int64 *)v317, 0LL, 0LL, 0, (int *)&v324) )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0xD001E1143LL;
            goto LABEL_906;
          }
          v108 = *(_QWORD *)v317;
          v109 = *(unsigned __int16 *)(*(_QWORD *)v317 + 20LL);
          v110 = (_DWORD *)(*(_QWORD *)v317 + v109);
          v111 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v109 < (unsigned int)v111 )
          {
            if ( *v110 == -1 )
            {
              break;
            }
            v112 = (unsigned int)v110[1];
            if ( !(_DWORD)v112 )
            {
              break;
            }
            LODWORD(v109) = v112 + v109;
            v110 = (_DWORD *)((char *)v110 + v112);
          }
          if ( (_DWORD)v109 != (_DWORD)v111 || *v110 == -1 )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0x10001E1144LL;
            goto LABEL_906;
          }
          if ( !*(_BYTE *)(v111 + *(_QWORD *)v317 + 8) )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0x16001E1145LL;
            goto LABEL_906;
          }
          *(_QWORD *)v16 = *(_QWORD *)v317 + 8LL;
          v113 = (_QWORD *)(v108 + *(unsigned __int16 *)(a3 + 16));
          if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
            || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) == 0 )
          {
            v114 = Src;
          }
          else
          {
            v114 = Src;
            McTemplateU0pddiiiiiiiii_EtwWriteTransfer(
              *(_QWORD *)(v108 + 32) & 0xFFFFFFFFFFFFLL,
              v108,
              a1,
              *(unsigned __int16 *)(v108 + 42),
              *(_DWORD *)(v108 + 44),
              *(_BYTE *)(v108 + 32),
              v113[5],
              v113[6],
              v113[7],
              v113[8],
              *(_QWORD *)Src,
              *((_QWORD *)Src + 2),
              *((_QWORD *)Src + 1),
              *((_QWORD *)Src + 3));
          }
          v113[5] = *(_QWORD *)v114;
          v113[6] = *((_QWORD *)v114 + 2);
          v113[7] = *((_QWORD *)v114 + 1);
          if ( (unsigned int)v14 >= 0x20 )
          {
            v113[8] = *((_QWORD *)v114 + 3);
          }
          return;
        }
      }
      goto LABEL_112;
    }
    a11 = 0LL;
    PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, v15, (PVOID *)v317);
    if ( **(_DWORD **)v317 == BaadSignature )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0x22D001E10ECLL;
      goto LABEL_906;
    }
    if ( a8 && (**(_DWORD **)v317 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v317 + 8LL)) )
    {
      goto LABEL_112;
    }
    if ( !NtfsCheckFileRecord(a1, *(__int64 *)v317, 0LL, 0LL, 0, (int *)&v324) )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0xD001E10EDLL;
      goto LABEL_906;
    }
    v115 = *(unsigned __int16 *)(*(_QWORD *)v317 + 20LL);
    v116 = (_DWORD *)(*(_QWORD *)v317 + v115);
    v117 = *(unsigned __int16 *)(a3 + 16);
    while ( (unsigned int)v115 < (unsigned int)v117 )
    {
      if ( *v116 == -1 )
      {
        break;
      }
      v118 = (unsigned int)v116[1];
      if ( !(_DWORD)v118 )
      {
        break;
      }
      LODWORD(v115) = v118 + v115;
      v116 = (_DWORD *)((char *)v116 + v118);
    }
    if ( (_DWORD)v115 != (_DWORD)v117 || *v116 == -1 )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0x10001E10EELL;
      goto LABEL_906;
    }
    v119 = *(_QWORD *)v317 + v117;
    v120 = Feature_1809741112__private_IsEnabledDeviceUsageNoInline();
    v121 = *(unsigned __int16 *)(a3 + 18);
    v122 = v121 + (unsigned int)v14;
    if ( v120 )
    {
      v122 = ((_DWORD)v122 + 7) & 0xFFFFFFF8;
    }
    if ( *(_DWORD *)v119 == -1
      || !*(_BYTE *)(v119 + 8)
      || (unsigned __int16)v121 < *(_WORD *)(v119 + 32)
      || (v123 = *(_DWORD *)(v119 + 4), v121 > v123)
      || (v124 = *(_QWORD *)v317, (unsigned int)v122 > v123)
      && (v122 = (unsigned int)v122 - v123,
          (unsigned int)v122 > *(_DWORD *)(*(_QWORD *)v317 + 28LL) - *(_DWORD *)(*(_QWORD *)v317 + 24LL)) )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0x15001E10EFLL;
      goto LABEL_906;
    }
    *(_QWORD *)v16 = *(_QWORD *)v317 + 8LL;
    v125 = a9;
    if ( a9 )
    {
      v126 = *(_QWORD *)(*((_QWORD *)a9 + 23) + 8LL);
    }
    else
    {
      if ( !*(_DWORD *)(v124 + 32) )
      {
        v127 = (__int64)(((unsigned __int64)*(unsigned __int16 *)(a3 + 20) << 9)
                       + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 488))) >> *(_BYTE *)(a2 + 492);
        LODWORD(a11) = v127;
        v122 = v127 >> 32;
        WORD2(a11) = v122;
        HIWORD(a11) = *(_WORD *)(v124 + 16);
        v126 = (__int64)a11;
        goto LABEL_368;
      }
      v126 = *(_QWORD *)(v124 + 32);
    }
    a11 = (unsigned int *)v126;
LABEL_368:
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
    {
      McTemplateU0pddii_EtwWriteTransfer(
        v126 & 0xFFFFFFFFFFFFLL,
        v122,
        a1,
        *(unsigned __int16 *)(v124 + 42),
        *(_DWORD *)(v124 + 44),
        *(_BYTE *)(v124 + 32),
        v126);
      v125 = a9;
      v124 = *(_QWORD *)v317;
    }
    LODWORD(Index) = v14;
    NtfsRestartChangeMapping(
      (_LIST_ENTRY *)a1,
      v122,
      v124,
      *(unsigned __int16 *)(a3 + 16),
      *(unsigned __int16 *)(a3 + 18),
      Src,
      (size_t)Index,
      (__int64 *)&a11,
      (__int64)v125);
    return;
  }
  if ( a4 == 8 )
  {
    a11 = 0LL;
    PinAttributeForRestart(a1, a2, a3, v14 + *(unsigned __int16 *)(a3 + 16), v15, (PVOID *)&a11, (__int64 **)&a9);
    v61 = *(unsigned __int16 *)(a3 + 16);
    if ( *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488) < (unsigned int)v61
                                                                 + (_DWORD)v14
                                                                 + (*(unsigned __int16 *)(a3 + 20) << 9) )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0x14001E10D6LL;
      goto LABEL_906;
    }
    v60 = (char *)a11 + v61;
    goto LABEL_164;
  }
  v17 = a4 - 2;
  if ( !v17 )
  {
    if ( (unsigned int)v14 + *(unsigned __int16 *)(a3 + 16) > *(_DWORD *)(a2 + 360) )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0xF001E0FD5LL;
      goto LABEL_906;
    }
    PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, v15, (PVOID *)v317);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
    {
      McTemplateU0pddi_EtwWriteTransfer(
        *(__int64 *)v317,
        &restrsup_c4061,
        a1,
        *(unsigned __int16 *)(*(_QWORD *)v317 + 42LL),
        *(_DWORD *)(*(_QWORD *)v317 + 44LL),
        *(_BYTE *)(*(_QWORD *)v317 + 32LL));
    }
    v60 = *(char **)v317;
    if ( **(_DWORD **)v317 == FileSignature && a8 && *(_QWORD *)(*(_QWORD *)v317 + 8LL) >= *a8 )
    {
      return;
    }
    *(_QWORD *)v16 = *(_QWORD *)v317 + 8LL;
LABEL_164:
    v62 = Src;
    v59 = v14;
    if ( !Src )
    {
      goto LABEL_146;
    }
LABEL_668:
    memmove(v60, v62, v59);
    return;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, v15, (PVOID *)v317);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
    {
      McTemplateU0pddi_EtwWriteTransfer(
        *(__int64 *)v317,
        &restrsup_c4093,
        a1,
        *(unsigned __int16 *)(*(_QWORD *)v317 + 42LL),
        *(_DWORD *)(*(_QWORD *)v317 + 44LL),
        *(_BYTE *)(*(_QWORD *)v317 + 32LL));
    }
    v55 = *(_QWORD *)v317;
    if ( **(_DWORD **)v317 == FileSignature && a8 && *(_QWORD *)(*(_QWORD *)v317 + 8LL) >= *a8 )
    {
      return;
    }
    *(_QWORD *)v16 = *(_QWORD *)v317 + 8LL;
    *(_WORD *)(v55 + 22) &= ~1u;
    ++*(_WORD *)(*(_QWORD *)v317 + 16LL);
    v56 = *(unsigned int *)(*(_QWORD *)v317 + 24LL);
    if ( (unsigned int)v56 < 0x18 )
    {
      return;
    }
    v57 = *(_DWORD *)(a2 + 360);
    if ( (unsigned int)v56 > v57 )
    {
      return;
    }
    v58 = *(_DWORD *)(*(_QWORD *)v317 + 28LL);
    if ( v58 != v57 )
    {
      return;
    }
    v59 = (unsigned int)(v58 - v56);
    v60 = (char *)(*(_QWORD *)v317 + v56);
LABEL_146:
    memset(v60, 0, v59);
    return;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, v15, (PVOID *)v317);
    if ( **(_DWORD **)v317 == BaadSignature )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0x229001E103FLL;
      goto LABEL_906;
    }
    if ( !a8 || **(_DWORD **)v317 != HoleSignature && *a8 > *(_QWORD *)(*(_QWORD *)v317 + 8LL) )
    {
      if ( !NtfsCheckFileRecord(a1, *(__int64 *)v317, 0LL, 0LL, 0, (int *)&v324) )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0xD001E1040LL;
        goto LABEL_906;
      }
      v49 = *(_QWORD *)v317;
      v50 = *(unsigned __int16 *)(*(_QWORD *)v317 + 20LL);
      v51 = (_DWORD *)(*(_QWORD *)v317 + v50);
      v52 = *(unsigned __int16 *)(a3 + 16);
      while ( (unsigned int)v50 < v52 )
      {
        if ( *v51 == -1 )
        {
          break;
        }
        v53 = (unsigned int)v51[1];
        if ( !(_DWORD)v53 )
        {
          break;
        }
        LODWORD(v50) = v53 + v50;
        v51 = (_DWORD *)((char *)v51 + v53);
      }
      if ( (_DWORD)v50 != v52 )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0x10001E1041LL;
        goto LABEL_906;
      }
      if ( v52 + (unsigned int)v14 > *(_DWORD *)(a2 + 360) )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0xF001E1042LL;
        goto LABEL_906;
      }
      *(_QWORD *)v16 = *(_QWORD *)v317 + 8LL;
      v54 = (_DWORD *)(v49 + *(unsigned __int16 *)(a3 + 16));
      NtfsRestartWriteEndOfFileRecord(v49, v54, Src, v14);
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
      {
        McTemplateU0pddiddd_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)v317 + 32LL) & 0xFFFFFFFFFFFFLL,
          *(__int64 *)v317,
          a1,
          *(unsigned __int16 *)(*(_QWORD *)v317 + 42LL),
          *(_DWORD *)(*(_QWORD *)v317 + 44LL),
          *(_BYTE *)(*(_QWORD *)v317 + 32LL),
          *v54,
          *(_WORD *)(a3 + 16),
          v14);
      }
      return;
    }
    goto LABEL_112;
  }
  v20 = v19 - 1;
  if ( v20 )
  {
    v21 = v20 - 1;
    if ( v21 )
    {
      if ( v21 != 1 )
      {
        return;
      }
      PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, v15, (PVOID *)v317);
      if ( **(_DWORD **)v317 == BaadSignature )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0x22C001E10ADLL;
LABEL_906:
        NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, v22);
        return;
      }
      if ( !a8 || **(_DWORD **)v317 != HoleSignature && *a8 > *(_QWORD *)(*(_QWORD *)v317 + 8LL) )
      {
        if ( NtfsCheckFileRecord(a1, *(__int64 *)v317, 0LL, 0LL, 0, (int *)&v324) )
        {
          v23 = *(unsigned __int16 *)(*(_QWORD *)v317 + 20LL);
          v24 = (_DWORD *)(*(_QWORD *)v317 + v23);
          v25 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v23 < (unsigned int)v25 )
          {
            if ( *v24 == -1 )
            {
              break;
            }
            v26 = (unsigned int)v24[1];
            if ( !(_DWORD)v26 )
            {
              break;
            }
            LODWORD(v23) = v26 + v23;
            v24 = (_DWORD *)((char *)v24 + v26);
          }
          if ( (_DWORD)v23 != (_DWORD)v25 || *v24 == -1 )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0x10001E10AFLL;
          }
          else
          {
            v27 = *(_QWORD *)v317 + v25;
            v28 = Feature_1809741112__private_IsEnabledDeviceUsageNoInline();
            v29 = *(unsigned __int16 *)(a3 + 18);
            v30 = v14 + v29;
            if ( v28 )
            {
              v31 = (v30 + 7) & 0xFFFFFFF8;
            }
            else
            {
              v31 = v14 + v29;
            }
            v32 = *(_WORD *)(a3 + 6);
            v33 = *(_WORD *)(a3 + 10);
            v34 = *(_DWORD *)(v27 + 4);
            if ( v32 == v33 )
            {
              v35 = v30 > v34;
            }
            else if ( v31 <= v34
                   || (v35 = 1, v31 - v34 <= *(_DWORD *)(*(_QWORD *)v317 + 28LL) - *(_DWORD *)(*(_QWORD *)v317 + 24LL)) )
            {
              v35 = 0;
            }
            if ( v35 )
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0x13001E10B0LL;
            }
            else
            {
              if ( v32 == v33 || (unsigned __int16)v29 >= 0x18u )
              {
                v36 = *(_QWORD *)v317;
                *(_QWORD *)a11 = *(_QWORD *)v317 + 8LL;
                NtfsRestartChangeValue(
                  v36,
                  *(unsigned __int16 *)(a3 + 16),
                  *(unsigned __int16 *)(a3 + 18),
                  Src,
                  v14,
                  *(_WORD *)(a3 + 6) != *(_WORD *)(a3 + 10));
                return;
              }
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0x24001E10B1LL;
            }
          }
        }
        else
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0xD001E10AELL;
        }
        goto LABEL_906;
      }
    }
    else
    {
      PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, v15, (PVOID *)v317);
      if ( **(_DWORD **)v317 == BaadSignature )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0x22B001E1093LL;
        goto LABEL_906;
      }
      if ( !a8 || **(_DWORD **)v317 != HoleSignature && *a8 > *(_QWORD *)(*(_QWORD *)v317 + 8LL) )
      {
        if ( NtfsCheckFileRecord(a1, *(__int64 *)v317, 0LL, 0LL, 0, (int *)&v324) )
        {
          v37 = *(_QWORD *)v317;
          v38 = *(unsigned __int16 *)(*(_QWORD *)v317 + 20LL);
          v39 = (_DWORD *)(*(_QWORD *)v317 + v38);
          v40 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v38 < v40 )
          {
            if ( *v39 == -1 )
            {
              break;
            }
            v41 = (unsigned int)v39[1];
            if ( !(_DWORD)v41 )
            {
              break;
            }
            LODWORD(v38) = v41 + v38;
            v39 = (_DWORD *)((char *)v39 + v41);
          }
          if ( (_DWORD)v38 == v40 && *v39 != -1 )
          {
            *(_QWORD *)v16 = *(_QWORD *)v317 + 8LL;
            NtfsRestartRemoveAttribute(v37, *(unsigned __int16 *)(a3 + 16));
            return;
          }
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x10001E1095LL;
        }
        else
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0xD001E1094LL;
        }
        goto LABEL_906;
      }
    }
    goto LABEL_112;
  }
  PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, v15, (PVOID *)v317);
  if ( **(_DWORD **)v317 == BaadSignature )
  {
    if ( *v15 )
    {
      CcUnpinData(*v15);
      *v15 = 0LL;
    }
    v22 = 0x22A001E106ALL;
    goto LABEL_906;
  }
  if ( a8 && (**(_DWORD **)v317 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v317 + 8LL)) )
  {
    goto LABEL_112;
  }
  if ( !NtfsCheckFileRecord(a1, *(__int64 *)v317, 0LL, 0LL, 0, (int *)&v324) )
  {
    if ( *v15 )
    {
      CcUnpinData(*v15);
      *v15 = 0LL;
    }
    v22 = 0xD001E106BLL;
    goto LABEL_906;
  }
  v42 = *(_QWORD *)v317;
  v43 = *(unsigned __int16 *)(*(_QWORD *)v317 + 20LL);
  v44 = (_DWORD *)(*(_QWORD *)v317 + v43);
  v45 = *(unsigned __int16 *)(a3 + 16);
  while ( (unsigned int)v43 < v45 )
  {
    if ( *v44 == -1 )
    {
      break;
    }
    v46 = (unsigned int)v44[1];
    if ( !(_DWORD)v46 )
    {
      break;
    }
    LODWORD(v43) = v46 + v43;
    v44 = (_DWORD *)((char *)v44 + v46);
  }
  if ( (_DWORD)v43 != v45 )
  {
    if ( *v15 )
    {
      CcUnpinData(*v15);
      *v15 = 0LL;
    }
    v22 = 0x10001E106CLL;
    goto LABEL_906;
  }
  if ( (unsigned int)v14 < 0x18
    || (v47 = Src, v48 = Src[1], (v48 & 7) != 0)
    || (unsigned __int64)Src + v48 > a3 + (unsigned __int64)a7
    || (unsigned int)v48 > (unsigned int)v14
    || (unsigned int)v14 > *(_DWORD *)(*(_QWORD *)v317 + 28LL) - *(_DWORD *)(*(_QWORD *)v317 + 24LL) )
  {
    if ( *v15 )
    {
      CcUnpinData(*v15);
      *v15 = 0LL;
    }
    v22 = 0x12001E106DLL;
    goto LABEL_906;
  }
  *(_QWORD *)v16 = *(_QWORD *)v317 + 8LL;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
  {
    McTemplateU0pddid_EtwWriteTransfer(
      *(_QWORD *)(v42 + 32) & 0xFFFFFFFFFFFFLL,
      v48,
      a1,
      *(unsigned __int16 *)(v42 + 42),
      *(_DWORD *)(v42 + 44),
      *(_BYTE *)(v42 + 32),
      *v47);
    v42 = *(_QWORD *)v317;
  }
  NtfsRestartInsertAttribute(v42, *(unsigned __int16 *)(a3 + 16), (__int64)v47, 0LL, 0LL, 0);
}
