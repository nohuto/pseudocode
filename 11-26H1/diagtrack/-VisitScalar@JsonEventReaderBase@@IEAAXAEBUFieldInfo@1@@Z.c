/*
 * XREFs of ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800677E0
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18005B730 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x180313200 (-OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z @ 0x180042378 (-AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180045430 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@W4JsonType.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800676AC (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18012C570 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x18012D700 (-AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x180131268 (-ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 *     ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1801435A8 (-AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180144328 (-AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18016E4D8 (-AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x180182328 (-AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     wcsnlen_0 @ 0x180201C4E (wcsnlen_0.c)
 *     strnlen_0 @ 0x180201C5A (strnlen_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall JsonEventReaderBase::VisitScalar(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  size_t v2; // r13
  unsigned int v3; // eax
  const struct JsonEventReaderBase::FieldInfo *v4; // rsi
  __int64 v6; // rcx
  const CHAR *v7; // r15
  unsigned __int8 (__fastcall *v8)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, const CHAR *); // rax
  CHAR **v9; // rbx
  unsigned __int64 v10; // r14
  SIZE_T v11; // rdi
  __int64 v12; // rbp
  CHAR *v13; // r12
  CHAR *v14; // rcx
  __int64 v15; // r12
  int v16; // edi
  char *v17; // rdi
  CHAR *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  CHAR *v22; // rdx
  unsigned int v23; // eax
  unsigned __int64 v24; // r8
  __int64 v25; // rbp
  DWORD LastError; // r13d
  unsigned int v27; // edx
  __int64 v28; // rcx
  const CHAR *v29; // r15
  const CHAR *v30; // rax
  __int16 v31; // ax
  UINT v32; // eax
  unsigned int *v33; // r14
  const wchar_t *v34; // r9
  unsigned int v35; // ecx
  __int64 v36; // rax
  CHAR *v37; // rax
  CHAR *v38; // rcx
  HANDLE v39; // rax
  CHAR *v40; // rax
  __int64 v41; // rcx
  _DWORD *v42; // r14
  unsigned int *v43; // rbx
  unsigned __int64 v44; // r13
  unsigned __int64 v45; // rbp
  __int64 v46; // r15
  unsigned int v47; // edi
  __int64 v48; // r12
  int v49; // ebp
  unsigned __int64 v50; // rdi
  char *v51; // rdx
  __int64 v52; // r9
  __int64 v53; // rcx
  _QWORD *v54; // r14
  unsigned __int64 v55; // r13
  unsigned __int64 v56; // rbp
  size_t v57; // rdx
  unsigned int v58; // edi
  __int64 v59; // r12
  int v60; // ebp
  unsigned __int64 v61; // rdi
  char *v62; // r9
  __int64 v63; // rcx
  __int64 v64; // rdx
  _DWORD *v65; // rcx
  int v66; // eax
  unsigned __int64 v67; // rcx
  __int64 v68; // r8
  int v69; // edx
  unsigned int v70; // ebp
  unsigned int v71; // edx
  char *v72; // r14
  __int64 v73; // rax
  int v74; // ecx
  unsigned int *v75; // rbx
  unsigned __int64 v76; // r13
  unsigned __int64 v77; // rax
  __int64 v78; // r12
  size_t v79; // rdx
  unsigned int v80; // r15d
  __int64 v81; // r15
  int v82; // ecx
  unsigned __int64 v83; // rdi
  char *v84; // r9
  __int64 v85; // r15
  __int64 v86; // rcx
  __int64 v87; // rdx
  _DWORD *v88; // rcx
  unsigned int NewCapacity; // eax
  HANDLE ProcessHeap; // rax
  CHAR *v91; // rax
  __int64 v92; // rcx
  _WORD *v93; // r15
  unsigned int *v94; // rbx
  unsigned __int64 v95; // r13
  unsigned __int64 v96; // rax
  __int64 v97; // rbp
  size_t v98; // rdx
  unsigned int v99; // edi
  __int64 v100; // r12
  int v101; // ecx
  unsigned __int64 v102; // rdi
  char *v103; // r9
  __int64 v104; // rcx
  __int64 v105; // rdx
  _DWORD *v106; // rcx
  __int64 v107; // rcx
  _OWORD *v108; // r14
  unsigned int *v109; // rbx
  unsigned __int64 v110; // r13
  unsigned __int64 v111; // rbp
  __int64 v112; // r12
  size_t v113; // rdx
  unsigned int v114; // edi
  __int64 v115; // r15
  int v116; // ebp
  unsigned __int64 v117; // rdi
  char *v118; // r9
  __int64 v119; // rcx
  __int64 v120; // rdx
  _DWORD *v121; // rcx
  unsigned __int64 v122; // r13
  unsigned __int64 v123; // rbp
  size_t v124; // rdx
  unsigned int v125; // edi
  __int64 v126; // r12
  int v127; // ebp
  unsigned __int64 v128; // rdi
  char *v129; // r9
  unsigned int *v130; // rbx
  unsigned __int64 v131; // r12
  unsigned __int64 v132; // r13
  __int64 v133; // rbp
  size_t v134; // rdx
  unsigned int v135; // edi
  __int64 v136; // r15
  int v137; // ecx
  unsigned __int64 v138; // rdi
  char *v139; // r9
  __int64 v140; // r9
  __int64 v141; // rcx
  __int64 v142; // rdx
  _DWORD *v143; // rcx
  unsigned __int64 v144; // r13
  unsigned __int64 v145; // rbp
  unsigned int v146; // edi
  __int64 v147; // r12
  int v148; // ebp
  unsigned __int64 v149; // rdi
  char *v150; // rdx
  char v151; // r12
  unsigned int *v152; // rbx
  unsigned __int64 v153; // r13
  unsigned __int64 v154; // rbp
  __int64 v155; // r14
  size_t v156; // rdx
  unsigned int v157; // edi
  __int64 v158; // rcx
  char v159; // al
  int v160; // ebp
  unsigned __int64 v161; // rdi
  char *v162; // r9
  __int64 v163; // rcx
  __int64 v164; // rdx
  int v165; // eax
  _DWORD *v166; // rdx
  __int64 v167; // rcx
  unsigned __int16 *v168; // rdx
  unsigned int v169; // ecx
  char *v170; // r15
  __int64 v171; // rbp
  unsigned int v172; // ebp
  unsigned int *v173; // rbx
  unsigned __int64 v174; // rcx
  unsigned __int64 v175; // r14
  __int64 v176; // r13
  size_t v177; // rdx
  unsigned int v178; // edi
  __int64 v179; // r12
  int v180; // r14d
  size_t v181; // rdi
  char *v182; // r9
  __int64 v183; // rcx
  __int64 v184; // rdx
  _DWORD *v185; // rcx
  unsigned __int64 v186; // rbp
  size_t v187; // rdx
  unsigned int v188; // edi
  __int64 v189; // r12
  int v190; // ebp
  char *v191; // r9
  unsigned __int64 v192; // rax
  unsigned __int64 v193; // r8
  __int64 v194; // rcx
  unsigned __int64 v195; // rax
  unsigned int v196; // edx
  size_t v197; // r10
  unsigned int v198; // eax
  __int64 v199; // r9
  __int64 v200; // rdx
  int v201; // ecx
  char *v202; // r11
  __int64 v203; // rcx
  __int64 v204; // rdx
  DWORD *v205; // rcx
  int v206; // eax
  unsigned int v207; // ecx
  unsigned __int16 v208; // ax
  unsigned __int64 v209; // r13
  unsigned __int64 v210; // rax
  size_t v211; // rdx
  unsigned int v212; // edi
  __int64 v213; // r15
  int v214; // ecx
  unsigned __int64 v215; // rdi
  char *v216; // r9
  __int64 v217; // rcx
  __int64 v218; // rdx
  __int64 v219; // rcx
  _BYTE *v220; // r14
  unsigned __int64 v221; // r12
  unsigned __int64 v222; // r13
  size_t v223; // rdx
  unsigned int v224; // edi
  __int64 v225; // r15
  int v226; // ecx
  unsigned __int64 v227; // rdi
  char *v228; // r9
  __int64 v229; // rcx
  const CHAR *v230; // rdx
  unsigned int *v231; // rbx
  unsigned __int64 v232; // r12
  unsigned __int64 v233; // rbp
  __int64 v234; // r14
  size_t v235; // r13
  unsigned int v236; // edi
  __int64 v237; // r15
  int v238; // ebp
  char *v239; // rdx
  __int64 v240; // rcx
  __int64 v241; // rdx
  _DWORD *v242; // rcx
  unsigned __int64 v243; // r13
  unsigned __int64 v244; // rbp
  __int64 v245; // rbx
  unsigned int v246; // r15d
  __int64 v247; // r15
  int v248; // ecx
  char *v249; // r9
  __int64 v250; // rcx
  __int64 v251; // rdx
  _DWORD *v252; // rcx
  __int16 v253; // ax
  UINT v254; // ebp
  JsonBuilder *v255; // r14
  int v256; // r12d
  unsigned int Value; // eax
  __int64 v258; // rdx
  __int64 v259; // rdi
  __int64 v260; // r8
  __int64 v261; // r9
  unsigned int *v262; // rdx
  int v263; // eax
  __int64 v264; // rax
  unsigned int v265; // edi
  unsigned int v266; // ecx
  struct _SID *v267; // rax
  unsigned int v268; // edi
  const unsigned __int8 *v269; // rax
  const unsigned __int8 *v270; // rax
  unsigned int v271; // edi
  const unsigned __int8 *v272; // rax
  const unsigned __int8 *v273; // rax
  const unsigned __int8 *v274; // rax
  __int64 v275; // rax
  char *v276; // r8
  const unsigned __int8 *v277; // rax
  unsigned int v278; // edi
  const unsigned __int8 *v279; // rax
  const unsigned __int8 *v280; // rax
  const CHAR *v281; // rax
  __int64 v282; // rax
  __int64 v283; // rax
  __int64 v284; // rax
  char *v285; // rax
  const CHAR *v286; // rax
  __int64 v287; // rax
  int lpWideCharStr; // [rsp+20h] [rbp-78h]
  int lpWideCharStrc; // [rsp+20h] [rbp-78h]
  unsigned int lpWideCharStra; // [rsp+20h] [rbp-78h]
  unsigned int lpWideCharStrb; // [rsp+20h] [rbp-78h]
  unsigned int v292; // [rsp+30h] [rbp-68h]
  __int64 dwBytes; // [rsp+38h] [rbp-60h]
  unsigned __int64 v294; // [rsp+40h] [rbp-58h]
  __int64 v295; // [rsp+40h] [rbp-58h]
  size_t v296; // [rsp+48h] [rbp-50h]
  __int64 v297; // [rsp+48h] [rbp-50h]
  int v298; // [rsp+50h] [rbp-48h]
  int v299; // [rsp+50h] [rbp-48h]
  int v300; // [rsp+A8h] [rbp+10h]
  int cchWideChar; // [rsp+A8h] [rbp+10h]
  unsigned int v302; // [rsp+A8h] [rbp+10h]
  unsigned int v303; // [rsp+A8h] [rbp+10h]
  unsigned int v304; // [rsp+A8h] [rbp+10h]
  __int16 v305; // [rsp+A8h] [rbp+10h]
  unsigned int v306; // [rsp+A8h] [rbp+10h]
  unsigned int v307; // [rsp+A8h] [rbp+10h]
  unsigned int v308; // [rsp+A8h] [rbp+10h]
  unsigned int v309; // [rsp+A8h] [rbp+10h]
  unsigned int v310; // [rsp+A8h] [rbp+10h]
  __int64 v311; // [rsp+A8h] [rbp+10h]
  CHAR *dwFlags; // [rsp+B0h] [rbp+18h]
  int dwFlagsa; // [rsp+B0h] [rbp+18h]
  size_t dwFlagsb; // [rsp+B0h] [rbp+18h]
  DWORD dwFlagsc; // [rsp+B0h] [rbp+18h]
  __int64 dwFlagsd; // [rsp+B0h] [rbp+18h]
  __int64 dwFlagse; // [rsp+B0h] [rbp+18h]
  DWORD dwFlagsf; // [rsp+B0h] [rbp+18h]
  size_t dwFlagsg; // [rsp+B0h] [rbp+18h]
  unsigned int Size; // [rsp+B8h] [rbp+20h]
  UINT Sizea; // [rsp+B8h] [rbp+20h]
  __int64 Sizeb; // [rsp+B8h] [rbp+20h]
  int Sizec; // [rsp+B8h] [rbp+20h]
  size_t Sized; // [rsp+B8h] [rbp+20h]
  size_t Sizee; // [rsp+B8h] [rbp+20h]
  __int64 Sizef; // [rsp+B8h] [rbp+20h]
  size_t Sizeg; // [rsp+B8h] [rbp+20h]
  int Sizeh; // [rsp+B8h] [rbp+20h]

  v3 = *((unsigned __int16 *)a2 + 22);
  v4 = a2;
  if ( v3 != 4 )
  {
    if ( v3 == 300 )
    {
LABEL_198:
      v167 = *((unsigned int *)this + 15);
      v168 = (unsigned __int16 *)*((_QWORD *)this + 8);
      if ( (unsigned int)v167 < 2 )
      {
LABEL_454:
        *((_QWORD *)this + 7) = 13LL;
        *((_QWORD *)this + 8) = (char *)v168 + v167;
        v34 = L"[ERROR:ConsumePayload(%u)]";
        lpWideCharStr = 2;
LABEL_455:
        v276 = (char *)v4 + 16;
        a2 = v4;
LABEL_439:
        (*(void (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, int))(*(_QWORD *)this + 8LL))(
          this,
          a2,
          v276,
          v34,
          lpWideCharStr);
        return;
      }
      v169 = v167 - 2;
      v170 = (char *)(v168 + 1);
      *((_QWORD *)this + 8) = v168 + 1;
      *((_DWORD *)this + 15) = v169;
      if ( !v168 )
        return;
      v171 = *v168;
      if ( v169 >= (unsigned int)v171 )
      {
        *((_QWORD *)this + 8) = &v170[v171];
        *((_DWORD *)this + 15) = v169 - v171;
        if ( v168 == (unsigned __int16 *)-2LL )
          return;
        v172 = v171 & 0xFFFFFFFE;
        if ( !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, _QWORD, unsigned __int16 *))(*(_QWORD *)this + 56LL))(
                this,
                v4,
                v172,
                v168 + 1) )
          return;
        v173 = (unsigned int *)*((_QWORD *)this + 5);
        if ( *(unsigned int **)v4 != v173 )
          __int2c();
        JsonBuilder::EnsureRootExists((JsonBuilder *)v173);
        v174 = *(_QWORD *)v173;
        Sizeg = *(_QWORD *)v173;
        if ( *(_BYTE *)(*(_QWORD *)v173 + 4LL * *((unsigned int *)v4 + 2) + 7) < 0xFEu )
          __int2c();
        v175 = *((_QWORD *)v4 + 3);
        if ( v175 > 0xFFFFFF )
          goto LABEL_40;
        v176 = v173[2];
        v177 = 2LL * (unsigned int)v175;
        v178 = v176 + ((v177 + 15) >> 2) + (((unsigned __int64)v172 + 3) >> 2);
        v309 = v176 + ((v177 + 15) >> 2);
        if ( v178 <= (unsigned int)v176 )
          goto LABEL_43;
        if ( v173[3] < v178 )
        {
          JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v173, v178);
          v174 = Sizeg;
          v177 = 2LL * (unsigned int)v175;
        }
        v173[2] = v178;
        v179 = 4 * v176 + *(_QWORD *)v173;
        v180 = (*(_DWORD *)(v179 + 4) ^ v175) & 0xFFFFFF;
        *(_DWORD *)v179 = 0;
        *(_DWORD *)(v179 + 4) ^= v180;
        *(_BYTE *)(v179 + 7) = -11;
        v181 = *(_QWORD *)v173;
        v182 = (char *)*((_QWORD *)v4 + 2);
        if ( v174 != *(_QWORD *)v173 && v174 < (unsigned __int64)v182 && (unsigned __int64)v182 < 4 * v176 + v174 )
          v182 += v181 - v174;
        memcpy_0((void *)(v179 + 12), v182, v177);
        *(_DWORD *)(v179 + 8) = v172;
        if ( Sizeg != v181 && Sizeg < (unsigned __int64)v170 && (unsigned __int64)v170 < 4 * v176 + Sizeg )
          v170 = &v170[v181 - Sizeg];
        memcpy_0((void *)(*(_QWORD *)v173 + 4LL * v309), v170, v172);
        v183 = *((unsigned int *)v4 + 2);
        v184 = *(unsigned int *)(*(_QWORD *)v173 + 4 * v183 + 8);
        *(_DWORD *)(*(_QWORD *)v173 + 4 * v183 + 8) = v176;
        v185 = (_DWORD *)(*(_QWORD *)v173 + 4 * v184);
        *(_DWORD *)(*(_QWORD *)v173 + 4 * v176) = *v185;
        *v185 = v176;
        return;
      }
      v285 = &v170[v169];
    }
    else
    {
      if ( v3 <= 0x12C )
      {
        switch ( *((_WORD *)a2 + 22) )
        {
          case 0:
            if ( !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, _QWORD, _QWORD))(*(_QWORD *)this + 56LL))(
                    this,
                    a2,
                    0LL,
                    0LL) )
              return;
            v231 = (unsigned int *)*((_QWORD *)this + 5);
            if ( *(unsigned int **)v4 != v231 )
              __int2c();
            JsonBuilder::EnsureRootExists((JsonBuilder *)v231);
            v232 = *(_QWORD *)v231;
            if ( *(_BYTE *)(*(_QWORD *)v231 + 4LL * *((unsigned int *)v4 + 2) + 7) < 0xFEu )
              __int2c();
            v233 = *((_QWORD *)v4 + 3);
            if ( v233 > 0xFFFFFF )
              goto LABEL_40;
            v234 = v231[2];
            v235 = 2LL * (unsigned int)v233;
            v236 = v234 + ((v235 + 15) >> 2);
            if ( v236 <= (unsigned int)v234 )
              goto LABEL_43;
            if ( v231[3] < v236 )
              JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v231, v236);
            v231[2] = v236;
            v237 = 4 * v234 + *(_QWORD *)v231;
            v238 = (*(_DWORD *)(v237 + 4) ^ v233) & 0xFFFFFF;
            *(_DWORD *)v237 = 0;
            *(_DWORD *)(v237 + 4) ^= v238;
            *(_BYTE *)(v237 + 7) = -4;
            v239 = (char *)*((_QWORD *)v4 + 2);
            if ( v232 != *(_QWORD *)v231 && v232 < (unsigned __int64)v239 && (unsigned __int64)v239 < 4 * v234 + v232 )
              v239 += *(_QWORD *)v231 - v232;
            memcpy_0((void *)(v237 + 12), v239, v235);
            *(_DWORD *)(v237 + 8) = 0;
            v240 = *((unsigned int *)v4 + 2);
            v241 = *(unsigned int *)(*(_QWORD *)v231 + 4 * v240 + 8);
            *(_DWORD *)(*(_QWORD *)v231 + 4 * v240 + 8) = v234;
            v242 = (_DWORD *)(*(_QWORD *)v231 + 4 * v241);
            *(_DWORD *)(4 * v234 + *(_QWORD *)v231) = *v242;
            *v242 = v234;
            return;
          case 1:
            if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
            {
              v217 = *((unsigned int *)this + 15);
              v70 = 2 * *((unsigned __int16 *)a2 + 25);
              v218 = *((_QWORD *)this + 8);
              if ( (unsigned int)v217 >= v70 )
              {
                v72 = (char *)*((_QWORD *)this + 8);
                v73 = v218 + v70;
                v74 = v217 - v70;
                goto LABEL_87;
              }
              v283 = v218 + v217;
              lpWideCharStrb = v70;
            }
            else
            {
              v66 = wcsnlen_0(*((const wchar_t **)this + 8), (unsigned __int64)*((unsigned int *)this + 15) >> 1);
              v67 = *((unsigned int *)this + 15);
              v68 = *((_QWORD *)this + 8);
              v69 = 2;
              v70 = 2 * v66;
              if ( (unsigned __int64)(unsigned int)(2 * v66) + 2 > v67 )
                v69 = 0;
              v71 = v70 + v69;
              if ( (unsigned int)v67 >= v71 )
              {
                v72 = (char *)*((_QWORD *)this + 8);
                v73 = v68 + v71;
                v74 = v67 - v71;
LABEL_87:
                *((_DWORD *)this + 15) = v74;
                *((_QWORD *)this + 8) = v73;
                goto LABEL_88;
              }
              v283 = v68 + v67;
              lpWideCharStrb = v71;
            }
            *((_QWORD *)this + 8) = v283;
            v284 = *(_QWORD *)this;
            *((_QWORD *)this + 7) = 13LL;
            v72 = 0LL;
            (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, const wchar_t *, ...))(v284 + 8))(
              this,
              v4,
              (__int64)v4 + 16,
              L"[ERROR:ConsumePayload(%u)]",
              lpWideCharStrb);
LABEL_88:
            if ( !v72
              || !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, _QWORD, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    v4,
                    v70,
                    v72) )
            {
              return;
            }
            v75 = (unsigned int *)*((_QWORD *)this + 5);
            if ( *(unsigned int **)v4 != v75 )
              __int2c();
            JsonBuilder::EnsureRootExists((JsonBuilder *)v75);
            v76 = *(_QWORD *)v75;
            if ( *(_BYTE *)(*(_QWORD *)v75 + 4LL * *((unsigned int *)v4 + 2) + 7) < 0xFEu )
              __int2c();
            v77 = *((_QWORD *)v4 + 3);
            Sizec = v77;
            if ( v77 > 0xFFFFFF )
              goto LABEL_40;
            if ( v70 > 0xF0000000 )
              goto LABEL_464;
            v78 = v75[2];
            v79 = 2LL * (unsigned int)v77;
            dwFlagsb = v79;
            v80 = v78 + ((v79 + 15) >> 2) + (((unsigned __int64)v70 + 3) >> 2);
            v304 = v78 + ((v79 + 15) >> 2);
            if ( v80 <= (unsigned int)v78 )
              goto LABEL_43;
            if ( v75[3] < v80 )
            {
              JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v75, v80);
              v79 = dwFlagsb;
            }
            v75[2] = v80;
            v81 = 4 * v78 + *(_QWORD *)v75;
            v82 = (Sizec ^ *(_DWORD *)(v81 + 4)) & 0xFFFFFF;
            *(_DWORD *)v81 = 0;
            *(_DWORD *)(v81 + 4) ^= v82;
            *(_BYTE *)(v81 + 7) = -11;
            v83 = *(_QWORD *)v75;
            v84 = (char *)*((_QWORD *)v4 + 2);
            if ( v76 != *(_QWORD *)v75 && v76 < (unsigned __int64)v84 && (unsigned __int64)v84 < 4 * v78 + v76 )
              v84 += v83 - v76;
            memcpy_0((void *)(v81 + 12), v84, v79);
            *(_DWORD *)(v81 + 8) = v70;
            v85 = 4 * v78;
            if ( v76 != v83 && v76 < (unsigned __int64)v72 && (unsigned __int64)v72 < 4 * v78 + v76 )
              v72 += v83 - v76;
            goto LABEL_101;
          case 2:
            if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
            {
              v25 = *((unsigned __int16 *)a2 + 25);
              v229 = *((unsigned int *)this + 15);
              LastError = 13;
              v230 = (const CHAR *)*((_QWORD *)this + 8);
              if ( (unsigned int)v229 >= (unsigned int)v25 )
              {
                v30 = &v230[v25];
                *((_DWORD *)this + 15) = v229 - v25;
                v29 = v230;
                goto LABEL_25;
              }
              v281 = &v230[v229];
              lpWideCharStra = v25;
            }
            else
            {
              v23 = strnlen_0(*((const char **)this + 8), *((unsigned int *)this + 15));
              v24 = *((unsigned int *)this + 15);
              LODWORD(v25) = v23;
              LastError = 13;
              v27 = ((unsigned __int64)v23 + 1 <= v24) + v23;
              v28 = *((_QWORD *)this + 8);
              if ( (unsigned int)v24 >= v27 )
              {
                v29 = (const CHAR *)*((_QWORD *)this + 8);
                v30 = (const CHAR *)(v28 + v27);
                *((_DWORD *)this + 15) = v24 - v27;
LABEL_25:
                *((_QWORD *)this + 8) = v30;
                goto LABEL_26;
              }
              v281 = (const CHAR *)(v28 + v24);
              lpWideCharStra = v27;
            }
            *((_QWORD *)this + 8) = v281;
            v282 = *(_QWORD *)this;
            *((_QWORD *)this + 7) = 13LL;
            v29 = 0LL;
            (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, const wchar_t *, ...))(v282 + 8))(
              this,
              v4,
              (__int64)v4 + 16,
              L"[ERROR:ConsumePayload(%u)]",
              lpWideCharStra);
LABEL_26:
            if ( !v29
              || !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, _QWORD, const CHAR *))(*(_QWORD *)this + 56LL))(
                    this,
                    v4,
                    (unsigned int)v25,
                    v29) )
            {
              return;
            }
            v31 = *((_WORD *)v4 + 23);
            if ( v31 == 35 || v31 == 28 || v31 == 34 )
              v32 = 65001;
            else
              v32 = 0;
            v33 = (unsigned int *)*((_QWORD *)this + 5);
            Sizea = v32;
            if ( !(_DWORD)v25 )
            {
              if ( *(unsigned int **)v4 != v33 )
                __int2c();
              JsonBuilder::EnsureRootExists((JsonBuilder *)v33);
              v243 = *(_QWORD *)v33;
              if ( *(_BYTE *)(*(_QWORD *)v33 + 4LL * *((unsigned int *)v4 + 2) + 7) < 0xFEu )
                __int2c();
              v244 = *((_QWORD *)v4 + 3);
              if ( v244 > 0xFFFFFF )
                goto LABEL_40;
              v245 = v33[2];
              v311 = 2LL * (unsigned int)v244;
              v246 = v245 + ((unsigned __int64)(v311 + 15) >> 2);
              if ( v246 <= (unsigned int)v245 )
                goto LABEL_43;
              if ( v33[3] < v246 )
                JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v33, v246);
              v33[2] = v246;
              v247 = 4 * v245 + *(_QWORD *)v33;
              v248 = v244 ^ *(_DWORD *)(v247 + 4);
              *(_DWORD *)v247 = 0;
              *(_DWORD *)(v247 + 4) ^= v248 & 0xFFFFFF;
              *(_BYTE *)(v247 + 7) = -11;
              v249 = (char *)*((_QWORD *)v4 + 2);
              if ( v243 != *(_QWORD *)v33 && v243 < (unsigned __int64)v249 && (unsigned __int64)v249 < 4 * v245 + v243 )
                v249 += *(_QWORD *)v33 - v243;
              memcpy_0((void *)(v247 + 12), v249, v311);
              *(_DWORD *)(v247 + 8) = 0;
              v250 = *((unsigned int *)v4 + 2);
              v251 = *(unsigned int *)(*(_QWORD *)v33 + 4 * v250 + 8);
              *(_DWORD *)(*(_QWORD *)v33 + 4 * v250 + 8) = v245;
              v252 = (_DWORD *)(*(_QWORD *)v33 + 4 * v251);
              *(_DWORD *)(*(_QWORD *)v33 + 4 * v245) = *v252;
              *v252 = v245;
              return;
            }
            if ( (unsigned int)v25 > 0x7FFFFFFF )
            {
              LastError = 534;
            }
            else
            {
              cchWideChar = MultiByteToWideChar(v32, 0, v29, v25, 0LL, 0);
              if ( cchWideChar )
              {
                if ( *(unsigned int **)v4 != v33 )
                  __int2c();
                JsonBuilder::EnsureRootExists((JsonBuilder *)v33);
                v193 = *(_QWORD *)v33;
                v294 = *(_QWORD *)v33;
                if ( *(_BYTE *)(*(_QWORD *)v33 + 4LL * *((unsigned int *)v4 + 2) + 7) < 0xFEu )
                  __int2c();
                v194 = (unsigned int)(2 * cchWideChar);
                v195 = *((_QWORD *)v4 + 3);
                v299 = v195;
                if ( v195 > 0xFFFFFF )
                  goto LABEL_40;
                if ( (unsigned int)v194 > 0xF0000000 )
LABEL_464:
                  std::_Xlength_error("JsonBuilder - cbValue too large");
                v196 = v33[2];
                dwFlagsf = v196;
                v197 = 2LL * (unsigned int)v195;
                v296 = v197;
                v198 = ((unsigned __int64)(v194 + 3) >> 2) + v196 + ((v197 + 15) >> 2);
                v292 = v198;
                if ( v198 <= v196 )
                  goto LABEL_43;
                if ( v33[3] < v198 )
                {
                  JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v33, v198);
                  v196 = dwFlagsf;
                  v198 = v292;
                  v193 = v294;
                  v197 = v296;
                }
                v33[2] = v198;
                v199 = 4LL * v196;
                v200 = v199 + *(_QWORD *)v33;
                v295 = v199;
                v297 = v200;
                v201 = (v299 ^ *(_DWORD *)(v200 + 4)) & 0xFFFFFF;
                *(_DWORD *)v200 = 0;
                *(_DWORD *)(v200 + 4) ^= v201;
                *(_BYTE *)(v200 + 7) = -11;
                v202 = (char *)*((_QWORD *)v4 + 2);
                if ( v193 != *(_QWORD *)v33 && v193 < (unsigned __int64)v202 && (unsigned __int64)v202 < v193 + v199 )
                  v202 += *(_QWORD *)v33 - v193;
                memcpy_0((void *)(v200 + 12), v202, v197);
                *(_DWORD *)(v297 + 8) = 2 * cchWideChar;
                v203 = *((unsigned int *)v4 + 2);
                v204 = *(unsigned int *)(*(_QWORD *)v33 + 4 * v203 + 8);
                *(_DWORD *)(*(_QWORD *)v33 + 4 * v203 + 8) = dwFlagsf;
                v205 = (DWORD *)(*(_QWORD *)v33 + 4 * v204);
                *(_DWORD *)(*(_QWORD *)v33 + v295) = *v205;
                *v205 = dwFlagsf;
                v206 = MultiByteToWideChar(
                         Sizea,
                         0,
                         v29,
                         v25,
                         (LPWSTR)(v295
                                + *(_QWORD *)v33
                                + 4
                                * ((2 * (unsigned __int64)(*(_DWORD *)(v295 + *(_QWORD *)v33 + 4) & 0xFFFFFF) + 15) >> 2)),
                         cchWideChar);
                if ( v206 == cchWideChar )
                  return;
                if ( !v206 )
                  LastError = GetLastError();
                if ( !dwFlagsf )
                  __int2c();
                *(_BYTE *)(*(_QWORD *)v33 + 4LL * dwFlagsf + 7) = -3;
              }
              else
              {
                LastError = GetLastError();
              }
              if ( !LastError )
                return;
            }
LABEL_35:
            lpWideCharStr = LastError;
            v34 = L"[ERROR:MB2WC=%u]";
            *((_DWORD *)this + 14) = LastError;
            goto LABEL_455;
          case 3:
            v219 = *((unsigned int *)this + 15);
            v220 = (_BYTE *)*((_QWORD *)this + 8);
            if ( (_DWORD)v219 )
            {
              *((_QWORD *)this + 8) = v220 + 1;
              *((_DWORD *)this + 15) = v219 - 1;
              if ( !v220
                || !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, _BYTE *))(*(_QWORD *)this + 56LL))(
                      this,
                      a2,
                      1LL,
                      v220) )
              {
                return;
              }
              v130 = (unsigned int *)*((_QWORD *)this + 5);
              if ( *(unsigned int **)v4 != v130 )
                __int2c();
              JsonBuilder::EnsureRootExists((JsonBuilder *)v130);
              v221 = *(_QWORD *)v130;
              if ( *(_BYTE *)(*(_QWORD *)v130 + 4LL * *((unsigned int *)v4 + 2) + 7) < 0xFEu )
                __int2c();
              v222 = *((_QWORD *)v4 + 3);
              if ( v222 > 0xFFFFFF )
                goto LABEL_40;
              v133 = v130[2];
              v223 = 2LL * (unsigned int)v222;
              v310 = v133 + ((v223 + 15) >> 2);
              v224 = v310 + 1;
              if ( v310 + 1 <= (unsigned int)v133 )
                goto LABEL_43;
              if ( v130[3] < v224 )
              {
                JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v130, v224);
                v223 = 2LL * (unsigned int)v222;
              }
              v130[2] = v224;
              v225 = 4 * v133 + *(_QWORD *)v130;
              v226 = v222 ^ *(_DWORD *)(v225 + 4);
              *(_DWORD *)v225 = 0;
              *(_DWORD *)(v225 + 4) ^= v226 & 0xFFFFFF;
              *(_BYTE *)(v225 + 7) = -9;
              v227 = *(_QWORD *)v130;
              v228 = (char *)*((_QWORD *)v4 + 2);
              if ( v221 != *(_QWORD *)v130 && v221 < (unsigned __int64)v228 && (unsigned __int64)v228 < 4 * v133 + v221 )
                v228 += v227 - v221;
              memcpy_0((void *)(v225 + 12), v228, v223);
              v140 = 4 * v133;
              *(_DWORD *)(v225 + 8) = 1;
              if ( v221 != v227 && v221 < (unsigned __int64)v220 && (unsigned __int64)v220 < 4 * v133 + v221 )
                v220 = &v220[v227 - v221];
              *(_BYTE *)(*(_QWORD *)v130 + 4LL * v310) = *v220;
LABEL_164:
              v141 = *((unsigned int *)v4 + 2);
              v142 = *(unsigned int *)(*(_QWORD *)v130 + 4 * v141 + 8);
              *(_DWORD *)(*(_QWORD *)v130 + 4 * v141 + 8) = v133;
              v143 = (_DWORD *)(*(_QWORD *)v130 + 4 * v142);
              *(_DWORD *)(*(_QWORD *)v130 + v140) = *v143;
              *v143 = v133;
              return;
            }
            v286 = &v220[v219];
            goto LABEL_462;
          case 5:
            JsonEventReaderBase::ConsumePayloadAndAddValueRaw(this, a2, 247LL, 2LL);
            return;
          case 6:
            v92 = *((unsigned int *)this + 15);
            v93 = (_WORD *)*((_QWORD *)this + 8);
            if ( (unsigned int)v92 < 2 )
            {
              *((_QWORD *)this + 7) = 13LL;
              *((_QWORD *)this + 8) = (char *)v93 + v92;
              (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
                this,
                a2,
                (char *)a2 + 16,
                L"[ERROR:ConsumePayload(%u)]",
                2);
              return;
            }
            *((_QWORD *)this + 8) = v93 + 1;
            *((_DWORD *)this + 15) = v92 - 2;
            if ( !v93 )
              return;
            v305 = *((_WORD *)a2 + 23);
            if ( !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, _WORD *))(*(_QWORD *)this + 56LL))(
                    this,
                    a2,
                    2LL,
                    v93) )
              return;
            v94 = (unsigned int *)*((_QWORD *)this + 5);
            if ( *(unsigned int **)v4 != v94 )
              __int2c();
            JsonBuilder::EnsureRootExists((JsonBuilder *)v94);
            v95 = *(_QWORD *)v94;
            if ( *(_BYTE *)(*(_QWORD *)v94 + 4LL * *((unsigned int *)v4 + 2) + 7) < 0xFEu )
              __int2c();
            v96 = *((_QWORD *)v4 + 3);
            v298 = v96;
            if ( v96 > 0xFFFFFF )
              goto LABEL_40;
            v97 = v94[2];
            v98 = 2LL * (unsigned int)v96;
            Sized = v98;
            dwFlagsc = v97 + ((v98 + 15) >> 2);
            v99 = dwFlagsc + 1;
            if ( dwFlagsc + 1 <= (unsigned int)v97 )
              goto LABEL_43;
            if ( v94[3] < v99 )
            {
              JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v94, v99);
              v98 = Sized;
            }
            v94[2] = v99;
            v100 = 4 * v97 + *(_QWORD *)v94;
            Sizee = 4 * v97;
            v101 = (v298 ^ *(_DWORD *)(v100 + 4)) & 0xFFFFFF;
            *(_DWORD *)v100 = 0;
            *(_DWORD *)(v100 + 4) ^= v101;
            *(_BYTE *)(v100 + 7) = (v305 != 1) - 11;
            v102 = *(_QWORD *)v94;
            v103 = (char *)*((_QWORD *)v4 + 2);
            if ( v95 != *(_QWORD *)v94 && v95 < (unsigned __int64)v103 && (unsigned __int64)v103 < 4 * v97 + v95 )
              v103 += v102 - v95;
            memcpy_0((void *)(v100 + 12), v103, v98);
            *(_DWORD *)(v100 + 8) = 2;
            if ( v95 != v102 && v95 < (unsigned __int64)v93 && (unsigned __int64)v93 < Sizee + v95 )
              v93 = (_WORD *)((char *)v93 + v102 - v95);
            *(_WORD *)(*(_QWORD *)v94 + 4LL * dwFlagsc) = *v93;
            v104 = *((unsigned int *)v4 + 2);
            v105 = *(unsigned int *)(*(_QWORD *)v94 + 4 * v104 + 8);
            *(_DWORD *)(*(_QWORD *)v94 + 4 * v104 + 8) = v97;
            v106 = (_DWORD *)(*(_QWORD *)v94 + 4 * v105);
            *(_DWORD *)(Sizee + *(_QWORD *)v94) = *v106;
            *v106 = v97;
            return;
          case 7:
            v41 = *((unsigned int *)this + 15);
            v42 = (_DWORD *)*((_QWORD *)this + 8);
            if ( (unsigned int)v41 < 4 )
              goto LABEL_447;
            *((_QWORD *)this + 8) = v42 + 1;
            *((_DWORD *)this + 15) = v41 - 4;
            if ( !v42
              || !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, _DWORD *))(*(_QWORD *)this + 56LL))(
                    this,
                    a2,
                    4LL,
                    v42) )
            {
              return;
            }
            v130 = (unsigned int *)*((_QWORD *)this + 5);
            if ( *(unsigned int **)v4 != v130 )
              __int2c();
            JsonBuilder::EnsureRootExists((JsonBuilder *)v130);
            v131 = *(_QWORD *)v130;
            if ( *(_BYTE *)(*(_QWORD *)v130 + 4LL * *((unsigned int *)v4 + 2) + 7) < 0xFEu )
              __int2c();
            v132 = *((_QWORD *)v4 + 3);
            if ( v132 > 0xFFFFFF )
              goto LABEL_40;
            v133 = v130[2];
            v134 = 2LL * (unsigned int)v132;
            v307 = v133 + ((v134 + 15) >> 2);
            v135 = v307 + 1;
            if ( v307 + 1 <= (unsigned int)v133 )
              goto LABEL_43;
            if ( v130[3] < v135 )
            {
              JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v130, v135);
              v134 = 2LL * (unsigned int)v132;
            }
            v130[2] = v135;
            v136 = 4 * v133 + *(_QWORD *)v130;
            v137 = v132 ^ *(_DWORD *)(v136 + 4);
            *(_DWORD *)v136 = 0;
            *(_DWORD *)(v136 + 4) ^= v137 & 0xFFFFFF;
            *(_BYTE *)(v136 + 7) = -9;
            v138 = *(_QWORD *)v130;
            v139 = (char *)*((_QWORD *)v4 + 2);
            if ( v131 != *(_QWORD *)v130 && v131 < (unsigned __int64)v139 && (unsigned __int64)v139 < 4 * v133 + v131 )
              v139 += v138 - v131;
            memcpy_0((void *)(v136 + 12), v139, v134);
            v140 = 4 * v133;
            *(_DWORD *)(v136 + 8) = 4;
            if ( v131 != v138 && v131 < (unsigned __int64)v42 && (unsigned __int64)v42 < 4 * v133 + v131 )
              v42 = (_DWORD *)((char *)v42 + v138 - v131);
            *(_DWORD *)(*(_QWORD *)v130 + 4LL * v307) = *v42;
            goto LABEL_164;
          case 8:
          case 0x14:
            v41 = *((unsigned int *)this + 15);
            v42 = (_DWORD *)*((_QWORD *)this + 8);
            if ( (unsigned int)v41 < 4 )
              goto LABEL_447;
            *((_QWORD *)this + 8) = v42 + 1;
            *((_DWORD *)this + 15) = v41 - 4;
            if ( !v42 )
              return;
            if ( *((_WORD *)a2 + 23) == 23 )
            {
              JsonEventReaderBase::AddValueIPv4(this, a2, v42);
              return;
            }
            if ( !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, _DWORD *))(*(_QWORD *)this + 56LL))(
                    this,
                    a2,
                    4LL,
                    v42) )
              return;
            v43 = (unsigned int *)*((_QWORD *)this + 5);
            if ( *(unsigned int **)v4 != v43 )
              __int2c();
            JsonBuilder::EnsureRootExists((JsonBuilder *)v43);
            v44 = *(_QWORD *)v43;
            if ( *(_BYTE *)(*(_QWORD *)v43 + 4LL * *((unsigned int *)v4 + 2) + 7) < 0xFEu )
              __int2c();
            v45 = *((_QWORD *)v4 + 3);
            if ( v45 > 0xFFFFFF )
              goto LABEL_40;
            v46 = v43[2];
            Sizeb = 2LL * (unsigned int)v45;
            v302 = v46 + ((unsigned __int64)(Sizeb + 15) >> 2);
            v47 = v302 + 1;
            if ( v302 + 1 <= (unsigned int)v46 )
              goto LABEL_43;
            if ( v43[3] < v47 )
              JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v43, v47);
            v43[2] = v47;
            v48 = 4 * v46 + *(_QWORD *)v43;
            v49 = (*(_DWORD *)(v48 + 4) ^ v45) & 0xFFFFFF;
            *(_DWORD *)v48 = 0;
            *(_DWORD *)(v48 + 4) ^= v49;
            *(_BYTE *)(v48 + 7) = -10;
            v50 = *(_QWORD *)v43;
            v51 = (char *)*((_QWORD *)v4 + 2);
            if ( v44 != *(_QWORD *)v43 && v44 < (unsigned __int64)v51 && (unsigned __int64)v51 < 4 * v46 + v44 )
              v51 += v50 - v44;
            memcpy_0((void *)(v48 + 12), v51, Sizeb);
            v52 = 4 * v46;
            *(_DWORD *)(v48 + 8) = 4;
            if ( v44 == v50 || v44 >= (unsigned __int64)v42 || (unsigned __int64)v42 >= 4 * v46 + v44 )
              goto LABEL_66;
            v42 = (_DWORD *)((char *)v42 - v44);
            goto LABEL_372;
          case 9:
            v53 = *((unsigned int *)this + 15);
            v54 = (_QWORD *)*((_QWORD *)this + 8);
            if ( (unsigned int)v53 < 8 )
              goto LABEL_460;
            *((_QWORD *)this + 8) = v54 + 1;
            *((_DWORD *)this + 15) = v53 - 8;
            if ( !v54
              || !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, _QWORD *))(*(_QWORD *)this + 56LL))(
                    this,
                    a2,
                    8LL,
                    v54) )
            {
              return;
            }
            v43 = (unsigned int *)*((_QWORD *)this + 5);
            if ( *(unsigned int **)v4 != v43 )
              __int2c();
            JsonBuilder::EnsureRootExists((JsonBuilder *)v43);
            v55 = *(_QWORD *)v43;
            if ( *(_BYTE *)(*(_QWORD *)v43 + 4LL * *((unsigned int *)v4 + 2) + 7) < 0xFEu )
              __int2c();
            v56 = *((_QWORD *)v4 + 3);
            if ( v56 > 0xFFFFFF )
              goto LABEL_40;
            v46 = v43[2];
            v57 = 2LL * (unsigned int)v56;
            v303 = v46 + ((v57 + 15) >> 2);
            v58 = v303 + 2;
            if ( v303 + 2 <= (unsigned int)v46 )
              goto LABEL_43;
            if ( v43[3] < v58 )
            {
              JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v43, v58);
              v57 = 2LL * (unsigned int)v56;
            }
            v43[2] = v58;
            v59 = 4 * v46 + *(_QWORD *)v43;
            v60 = (*(_DWORD *)(v59 + 4) ^ v56) & 0xFFFFFF;
            *(_DWORD *)v59 = 0;
            *(_DWORD *)(v59 + 4) ^= v60;
            *(_BYTE *)(v59 + 7) = -9;
            v61 = *(_QWORD *)v43;
            v62 = (char *)*((_QWORD *)v4 + 2);
            if ( v55 != *(_QWORD *)v43 && v55 < (unsigned __int64)v62 && (unsigned __int64)v62 < 4 * v46 + v55 )
              v62 += v61 - v55;
            memcpy_0((void *)(v59 + 12), v62, v57);
            v52 = 4 * v46;
            *(_DWORD *)(v59 + 8) = 8;
            if ( v55 == v61 || v55 >= (unsigned __int64)v54 )
              goto LABEL_80;
            v192 = 4 * v46 + v55;
            goto LABEL_408;
          case 0xA:
          case 0x15:
            v53 = *((unsigned int *)this + 15);
            v54 = (_QWORD *)*((_QWORD *)this + 8);
            if ( (unsigned int)v53 < 8 )
              goto LABEL_460;
            *((_QWORD *)this + 8) = v54 + 1;
            *((_DWORD *)this + 15) = v53 - 8;
            if ( !v54
              || !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, _QWORD *))(*(_QWORD *)this + 56LL))(
                    this,
                    a2,
                    8LL,
                    v54) )
            {
              return;
            }
            v43 = (unsigned int *)*((_QWORD *)this + 5);
            if ( *(unsigned int **)v4 != v43 )
              __int2c();
            JsonBuilder::EnsureRootExists((JsonBuilder *)v43);
            v144 = *(_QWORD *)v43;
            if ( *(_BYTE *)(*(_QWORD *)v43 + 4LL * *((unsigned int *)v4 + 2) + 7) < 0xFEu )
              __int2c();
            v145 = *((_QWORD *)v4 + 3);
            if ( v145 > 0xFFFFFF )
              goto LABEL_40;
            v46 = v43[2];
            Sizef = 2LL * (unsigned int)v145;
            v303 = v46 + ((unsigned __int64)(Sizef + 15) >> 2);
            v146 = v303 + 2;
            if ( v303 + 2 <= (unsigned int)v46 )
              goto LABEL_43;
            if ( v43[3] < v146 )
              JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v43, v146);
            v43[2] = v146;
            v147 = 4 * v46 + *(_QWORD *)v43;
            v148 = (*(_DWORD *)(v147 + 4) ^ v145) & 0xFFFFFF;
            *(_DWORD *)v147 = 0;
            *(_DWORD *)(v147 + 4) ^= v148;
            *(_BYTE *)(v147 + 7) = -10;
            v149 = *(_QWORD *)v43;
            v150 = (char *)*((_QWORD *)v4 + 2);
            if ( v144 != *(_QWORD *)v43 && v144 < (unsigned __int64)v150 && (unsigned __int64)v150 < 4 * v46 + v144 )
              v150 += v149 - v144;
            memcpy_0((void *)(v147 + 12), v150, Sizef);
            v52 = 4 * v46;
            *(_DWORD *)(v147 + 8) = 8;
            if ( v144 != v149 && v144 < (unsigned __int64)v54 && (unsigned __int64)v54 < 4 * v46 + v144 )
              v54 = (_QWORD *)((char *)v54 + v149 - v144);
            goto LABEL_80;
          case 0xB:
            JsonEventReaderBase::ConsumePayloadAndAddValueRaw(this, a2, 248LL, 4LL);
            return;
          case 0xC:
            JsonEventReaderBase::ConsumePayloadAndAddValueRaw(this, a2, 248LL, 8LL);
            return;
          case 0xD:
            v41 = *((unsigned int *)this + 15);
            v42 = (_DWORD *)*((_QWORD *)this + 8);
            if ( (unsigned int)v41 < 4 )
            {
LABEL_447:
              *((_QWORD *)this + 7) = 13LL;
              *((_QWORD *)this + 8) = (char *)v42 + v41;
              (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
                this,
                a2,
                (char *)a2 + 16,
                L"[ERROR:ConsumePayload(%u)]",
                4);
              return;
            }
            *((_QWORD *)this + 8) = v42 + 1;
            *((_DWORD *)this + 15) = v41 - 4;
            if ( !v42
              || !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, _DWORD *))(*(_QWORD *)this + 56LL))(
                    this,
                    a2,
                    4LL,
                    v42) )
            {
              return;
            }
            v43 = (unsigned int *)*((_QWORD *)this + 5);
            if ( *(unsigned int **)v4 != v43 )
              __int2c();
            JsonBuilder::EnsureRootExists((JsonBuilder *)v43);
            v122 = *(_QWORD *)v43;
            if ( *(_BYTE *)(*(_QWORD *)v43 + 4LL * *((unsigned int *)v4 + 2) + 7) < 0xFEu )
              __int2c();
            v123 = *((_QWORD *)v4 + 3);
            if ( v123 > 0xFFFFFF )
              goto LABEL_40;
            v46 = v43[2];
            v124 = 2LL * (unsigned int)v123;
            v302 = v46 + ((v124 + 15) >> 2);
            v125 = v302 + 1;
            if ( v302 + 1 <= (unsigned int)v46 )
              goto LABEL_43;
            if ( v43[3] < v125 )
            {
              JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v43, v125);
              v124 = 2LL * (unsigned int)v123;
            }
            v43[2] = v125;
            v126 = 4 * v46 + *(_QWORD *)v43;
            v127 = (*(_DWORD *)(v126 + 4) ^ v123) & 0xFFFFFF;
            *(_DWORD *)v126 = 0;
            *(_DWORD *)(v126 + 4) ^= v127;
            *(_BYTE *)(v126 + 7) = -7;
            v128 = *(_QWORD *)v43;
            v129 = (char *)*((_QWORD *)v4 + 2);
            if ( v122 != *(_QWORD *)v43 && v122 < (unsigned __int64)v129 && (unsigned __int64)v129 < 4 * v46 + v122 )
              v129 += v128 - v122;
            memcpy_0((void *)(v126 + 12), v129, v124);
            v52 = 4 * v46;
            *(_DWORD *)(v126 + 8) = 4;
            if ( v122 != v128 && v122 < (unsigned __int64)v42 && (unsigned __int64)v42 < 4 * v46 + v122 )
            {
              v50 = v128 - v122;
LABEL_372:
              v42 = (_DWORD *)((char *)v42 + v50);
            }
LABEL_66:
            *(_DWORD *)(*(_QWORD *)v43 + 4LL * v302) = *v42;
            goto LABEL_81;
          case 0xE:
            if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
              v268 = *((unsigned __int16 *)a2 + 25);
            else
              v268 = *((_DWORD *)this + 15);
            v269 = JsonEventReaderBase::ConsumePayload(this, a2, v268);
            if ( v269 )
              goto LABEL_340;
            return;
          case 0xF:
            v107 = *((unsigned int *)this + 15);
            v108 = (_OWORD *)*((_QWORD *)this + 8);
            if ( (unsigned int)v107 < 0x10 )
            {
              *((_QWORD *)this + 7) = 13LL;
              *((_QWORD *)this + 8) = (char *)v108 + v107;
              (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
                this,
                a2,
                (char *)a2 + 16,
                L"[ERROR:ConsumePayload(%u)]",
                16);
              return;
            }
            *((_QWORD *)this + 8) = v108 + 1;
            *((_DWORD *)this + 15) = v107 - 16;
            if ( !v108
              || !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, _OWORD *))(*(_QWORD *)this + 56LL))(
                    this,
                    a2,
                    16LL,
                    v108) )
            {
              return;
            }
            v109 = (unsigned int *)*((_QWORD *)this + 5);
            if ( *(unsigned int **)v4 != v109 )
              __int2c();
            JsonBuilder::EnsureRootExists((JsonBuilder *)v109);
            v110 = *(_QWORD *)v109;
            if ( *(_BYTE *)(*(_QWORD *)v109 + 4LL * *((unsigned int *)v4 + 2) + 7) < 0xFEu )
              __int2c();
            v111 = *((_QWORD *)v4 + 3);
            if ( v111 > 0xFFFFFF )
              goto LABEL_40;
            v112 = v109[2];
            v113 = 2LL * (unsigned int)v111;
            v306 = v112 + ((v113 + 15) >> 2);
            v114 = v306 + 4;
            if ( v306 + 4 <= (unsigned int)v112 )
              goto LABEL_43;
            if ( v109[3] < v114 )
            {
              JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v109, v114);
              v113 = 2LL * (unsigned int)v111;
            }
            v109[2] = v114;
            v115 = 4 * v112 + *(_QWORD *)v109;
            dwFlagsd = 4 * v112;
            v116 = (*(_DWORD *)(v115 + 4) ^ v111) & 0xFFFFFF;
            *(_DWORD *)v115 = 0;
            *(_DWORD *)(v115 + 4) ^= v116;
            *(_BYTE *)(v115 + 7) = -5;
            v117 = *(_QWORD *)v109;
            v118 = (char *)*((_QWORD *)v4 + 2);
            if ( v110 != *(_QWORD *)v109 && v110 < (unsigned __int64)v118 && (unsigned __int64)v118 < 4 * v112 + v110 )
              v118 += v117 - v110;
            memcpy_0((void *)(v115 + 12), v118, v113);
            *(_DWORD *)(v115 + 8) = 16;
            if ( v110 != v117 && v110 < (unsigned __int64)v108 && (unsigned __int64)v108 < dwFlagsd + v110 )
              v108 = (_OWORD *)((char *)v108 + v117 - v110);
            *(_OWORD *)(*(_QWORD *)v109 + 4LL * v306) = *v108;
            v119 = *((unsigned int *)v4 + 2);
            v120 = *(unsigned int *)(*(_QWORD *)v109 + 4 * v119 + 8);
            *(_DWORD *)(*(_QWORD *)v109 + 4 * v119 + 8) = v112;
            v121 = (_DWORD *)(*(_QWORD *)v109 + 4 * v120);
            *(_DWORD *)(dwFlagsd + *(_QWORD *)v109) = *v121;
            *v121 = v112;
            return;
          case 0x10:
            goto LABEL_440;
          case 0x11:
            v53 = *((unsigned int *)this + 15);
            v54 = (_QWORD *)*((_QWORD *)this + 8);
            if ( (unsigned int)v53 < 8 )
            {
LABEL_460:
              *((_QWORD *)this + 7) = 13LL;
              *((_QWORD *)this + 8) = (char *)v54 + v53;
              (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
                this,
                a2,
                (char *)a2 + 16,
                L"[ERROR:ConsumePayload(%u)]",
                8);
              return;
            }
            *((_QWORD *)this + 8) = v54 + 1;
            *((_DWORD *)this + 15) = v53 - 8;
            if ( !v54
              || !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, _QWORD *))(*(_QWORD *)this + 56LL))(
                    this,
                    a2,
                    8LL,
                    v54) )
            {
              return;
            }
            v43 = (unsigned int *)*((_QWORD *)this + 5);
            if ( *(unsigned int **)v4 != v43 )
              __int2c();
            JsonBuilder::EnsureRootExists((JsonBuilder *)v43);
            v55 = *(_QWORD *)v43;
            if ( *(_BYTE *)(*(_QWORD *)v43 + 4LL * *((unsigned int *)v4 + 2) + 7) < 0xFEu )
              __int2c();
            v186 = *((_QWORD *)v4 + 3);
            if ( v186 > 0xFFFFFF )
              goto LABEL_40;
            v46 = v43[2];
            v187 = 2LL * (unsigned int)v186;
            v303 = v46 + ((v187 + 15) >> 2);
            v188 = v303 + 2;
            if ( v303 + 2 > (unsigned int)v46 )
            {
              if ( v43[3] < v188 )
              {
                JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v43, v188);
                v187 = 2LL * (unsigned int)v186;
              }
              v43[2] = v188;
              v189 = 4 * v46 + *(_QWORD *)v43;
              v190 = (*(_DWORD *)(v189 + 4) ^ v186) & 0xFFFFFF;
              *(_DWORD *)v189 = 0;
              *(_DWORD *)(v189 + 4) ^= v190;
              *(_BYTE *)(v189 + 7) = -6;
              v61 = *(_QWORD *)v43;
              v191 = (char *)*((_QWORD *)v4 + 2);
              if ( v55 != *(_QWORD *)v43 && v55 < (unsigned __int64)v191 && (unsigned __int64)v191 < 4 * v46 + v55 )
                v191 += v61 - v55;
              memcpy_0((void *)(v189 + 12), v191, v187);
              v52 = 4 * v46;
              *(_DWORD *)(v189 + 8) = 8;
              if ( v55 != v61 && v55 < (unsigned __int64)v54 )
              {
                v192 = 4 * v46 + v55;
LABEL_408:
                if ( (unsigned __int64)v54 < v192 )
                  v54 = (_QWORD *)((char *)v54 + v61 - v55);
              }
LABEL_80:
              *(_QWORD *)(*(_QWORD *)v43 + 4LL * v303) = *v54;
LABEL_81:
              v63 = *((unsigned int *)v4 + 2);
              v64 = *(unsigned int *)(*(_QWORD *)v43 + 4 * v63 + 8);
              *(_DWORD *)(*(_QWORD *)v43 + 4 * v63 + 8) = v46;
              v65 = (_DWORD *)(*(_QWORD *)v43 + 4 * v64);
              *(_DWORD *)(v52 + *(_QWORD *)v43) = *v65;
              *v65 = v46;
              return;
            }
            goto LABEL_43;
          case 0x12:
            v270 = JsonEventReaderBase::ConsumePayload(this, a2, 0x10u);
            if ( v270 )
              JsonEventReaderBase::AddValueSystemTime(this, v4, v270);
            return;
          case 0x13:
            if ( *((_DWORD *)this + 15) < 8u || (v264 = *((_QWORD *)this + 8)) == 0 )
            {
              JsonEventReaderBase::ConsumePayload(this, a2, 8u);
              return;
            }
            v265 = 4 * *(unsigned __int8 *)(v264 + 1) + 8;
            if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
            {
              v266 = *((unsigned __int16 *)a2 + 25);
              if ( v266 < v265 )
              {
                v275 = *(_QWORD *)this;
                lpWideCharStrc = *((unsigned __int16 *)a2 + 25);
                *((_DWORD *)this + 14) = 1337;
                (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v275 + 8))(
                  this,
                  a2,
                  (char *)a2 + 16,
                  L"[ERROR:BadSidLength=%u]",
                  lpWideCharStrc);
                return;
              }
            }
            else
            {
              v266 = 4 * *(unsigned __int8 *)(v264 + 1) + 8;
            }
            v267 = (struct _SID *)JsonEventReaderBase::ConsumePayload(this, a2, v266);
            if ( v267 )
              JsonEventReaderBase::AddValueSid(this, v4, v265, v267);
            return;
          case 0x16:
            goto LABEL_198;
          case 0x17:
            goto LABEL_353;
          case 0x19:
            v274 = JsonEventReaderBase::ConsumePayload(this, a2, 2u);
            if ( v274 )
            {
              v268 = *(unsigned __int16 *)v274;
              v269 = JsonEventReaderBase::ConsumePayload(this, v4, v268);
              if ( v269 )
LABEL_340:
                JsonEventReaderBase::AddValueHex(this, v4, v268, v269);
            }
            return;
          default:
            goto LABEL_438;
        }
      }
      switch ( *((_WORD *)a2 + 22) )
      {
        case 0x12D:
LABEL_353:
          v273 = JsonEventReaderBase::ConsumePayload(this, a2, 2u);
          if ( !v273 )
            return;
          v271 = *(unsigned __int16 *)v273;
          goto LABEL_355;
        case 0x12E:
          v167 = *((unsigned int *)this + 15);
          v168 = (unsigned __int16 *)*((_QWORD *)this + 8);
          if ( (unsigned int)v167 < 2 )
            goto LABEL_454;
          v207 = v167 - 2;
          v72 = (char *)(v168 + 1);
          *((_QWORD *)this + 8) = v168 + 1;
          *((_DWORD *)this + 15) = v207;
          if ( !v168 )
            return;
          v208 = __ROR2__(*v168, 8);
          LODWORD(v171) = v208;
          if ( v207 >= v208 )
          {
            *((_QWORD *)this + 8) = &v72[v208];
            *((_DWORD *)this + 15) = v207 - v208;
            if ( v168 == (unsigned __int16 *)-2LL )
              return;
            v70 = v208 & 0xFFFE;
            if ( !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, _QWORD, unsigned __int16 *))(*(_QWORD *)this + 56LL))(
                    this,
                    v4,
                    v208 & 0xFFFE,
                    v168 + 1) )
              return;
            v75 = (unsigned int *)*((_QWORD *)this + 5);
            if ( *(unsigned int **)v4 != v75 )
              __int2c();
            JsonBuilder::EnsureRootExists((JsonBuilder *)v75);
            v209 = *(_QWORD *)v75;
            if ( *(_BYTE *)(*(_QWORD *)v75 + 4LL * *((unsigned int *)v4 + 2) + 7) < 0xFEu )
              __int2c();
            v210 = *((_QWORD *)v4 + 3);
            Sizeh = v210;
            if ( v210 > 0xFFFFFF )
              goto LABEL_40;
            v78 = v75[2];
            v211 = 2LL * (unsigned int)v210;
            dwFlagsg = v211;
            v212 = v78 + ((v211 + 15) >> 2) + (((unsigned __int64)v70 + 3) >> 2);
            v304 = v78 + ((v211 + 15) >> 2);
            if ( v212 <= (unsigned int)v78 )
              goto LABEL_43;
            if ( v75[3] < v212 )
            {
              JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v75, v212);
              v211 = dwFlagsg;
            }
            v75[2] = v212;
            v213 = 4 * v78 + *(_QWORD *)v75;
            v214 = (Sizeh ^ *(_DWORD *)(v213 + 4)) & 0xFFFFFF;
            *(_DWORD *)v213 = 0;
            *(_DWORD *)(v213 + 4) ^= v214;
            *(_BYTE *)(v213 + 7) = -11;
            v215 = *(_QWORD *)v75;
            v216 = (char *)*((_QWORD *)v4 + 2);
            if ( v209 != *(_QWORD *)v75 && v209 < (unsigned __int64)v216 && (unsigned __int64)v216 < 4 * v78 + v209 )
              v216 += v215 - v209;
            memcpy_0((void *)(v213 + 12), v216, v211);
            *(_DWORD *)(v213 + 8) = v70;
            v85 = 4 * v78;
            if ( v209 != v215 && v209 < (unsigned __int64)v72 && (unsigned __int64)v72 < 4 * v78 + v209 )
              v72 = &v72[v215 - v209];
LABEL_101:
            memcpy_0((void *)(*(_QWORD *)v75 + 4LL * v304), v72, v70);
            v86 = *((unsigned int *)v4 + 2);
            v87 = *(unsigned int *)(*(_QWORD *)v75 + 4 * v86 + 8);
            *(_DWORD *)(*(_QWORD *)v75 + 4 * v86 + 8) = v78;
            v88 = (_DWORD *)(*(_QWORD *)v75 + 4 * v87);
            *(_DWORD *)(v85 + *(_QWORD *)v75) = *v88;
            *v88 = v78;
            return;
          }
          v285 = &v72[v207];
          break;
        case 0x12F:
          v277 = JsonEventReaderBase::ConsumePayload(this, a2, 2u);
          if ( !v277 )
            return;
          v271 = (unsigned __int16)__ROR2__(*(_WORD *)v277, 8);
LABEL_355:
          v272 = JsonEventReaderBase::ConsumePayload(this, v4, v271);
          if ( v272 )
LABEL_345:
            JsonEventReaderBase::AddValueAnsi(this, v4, v271, v272);
          return;
        case 0x130:
          v278 = *((_DWORD *)this + 15);
          v279 = JsonEventReaderBase::ConsumePayload(this, a2, v278);
          JsonEventReaderBase::AddValueWide(this, v4, v278, v279);
          return;
        case 0x131:
          v271 = *((_DWORD *)this + 15);
          v272 = JsonEventReaderBase::ConsumePayload(this, a2, v271);
          goto LABEL_345;
        case 0x132:
          JsonEventReaderBase::ConsumePayloadAndAddValueRaw(this, a2, 245LL, 2LL);
          return;
        case 0x133:
          v280 = JsonEventReaderBase::ConsumePayload(this, a2, 1u);
          if ( v280 )
            JsonEventReaderBase::AddValueAnsi(this, v4, 1u, v280);
          return;
        case 0x134:
LABEL_440:
          JsonEventReaderBase::ConsumePayloadAndAddValueRaw(
            this,
            a2,
            (unsigned int)(*((_WORD *)a2 + 23) == 9) + 246,
            *((unsigned __int8 *)this + 34));
          return;
        default:
LABEL_438:
          *((_DWORD *)this + 14) = 1630;
          v276 = (char *)a2 + 16;
          v34 = L"[ERROR:InType=%u]";
          lpWideCharStr = *((unsigned __int16 *)a2 + 22);
          goto LABEL_439;
      }
    }
    *((_QWORD *)this + 8) = v285;
    *((_QWORD *)this + 7) = 13LL;
    (*(void (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, const wchar_t *, _DWORD))(*(_QWORD *)this + 8LL))(
      this,
      v4,
      (__int64)v4 + 16,
      L"[ERROR:ConsumePayload(%u)]",
      v171);
    return;
  }
  v6 = *((unsigned int *)this + 15);
  v7 = (const CHAR *)*((_QWORD *)this + 8);
  if ( !(_DWORD)v6 )
  {
    v286 = &v7[v6];
LABEL_462:
    *((_QWORD *)this + 8) = v286;
    v287 = *(_QWORD *)this;
    *((_QWORD *)this + 7) = 13LL;
    (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v287 + 8))(
      this,
      a2,
      (char *)a2 + 16,
      L"[ERROR:ConsumePayload(%u)]",
      1);
    return;
  }
  *((_QWORD *)this + 8) = v7 + 1;
  *((_DWORD *)this + 15) = v6 - 1;
  if ( !v7 )
    return;
  v8 = *(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, const CHAR *))(*(_QWORD *)this + 56LL);
  if ( *((_WORD *)a2 + 23) == 1 )
  {
    if ( !v8(this, a2, 1LL, v7) )
      return;
    v253 = *((_WORD *)v4 + 23);
    if ( v253 == 35 || v253 == 28 || v253 == 34 )
      v254 = 65001;
    else
      v254 = 0;
    v255 = (JsonBuilder *)*((_QWORD *)this + 5);
    v256 = MultiByteToWideChar(v254, 0, v7, 1, 0LL, 0);
    if ( v256 )
    {
      if ( *(JsonBuilder **)v4 != v255 )
        __int2c();
      JsonBuilder::EnsureRootExists(v255);
      if ( *(_BYTE *)(*(_QWORD *)v255 + 4LL * *((unsigned int *)v4 + 2) + 7) < 0xFEu )
        __int2c();
      Value = JsonBuilder::CreateValue((char **)v255, (char **)v4 + 2, 0xF5u, 2 * v256, 0LL);
      v258 = *((unsigned int *)v4 + 2);
      v259 = Value;
      v260 = *(unsigned int *)(*(_QWORD *)v255 + 4 * v258 + 8);
      *(_DWORD *)(*(_QWORD *)v255 + 4 * v258 + 8) = Value;
      v261 = 4LL * Value;
      v262 = (unsigned int *)(*(_QWORD *)v255 + 4 * v260);
      *(_DWORD *)(v261 + *(_QWORD *)v255) = *v262;
      *v262 = Value;
      v263 = MultiByteToWideChar(
               v254,
               0,
               v7,
               1,
               (LPWSTR)(v261
                      + *(_QWORD *)v255
                      + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v261 + *(_QWORD *)v255 + 4) & 0xFFFFFF) + 15) >> 2)),
               v256);
      if ( v263 == v256 )
        return;
      if ( v263 )
        LastError = 13;
      else
        LastError = GetLastError();
      if ( !(_DWORD)v259 )
        __int2c();
      *(_BYTE *)(*(_QWORD *)v255 + 4 * v259 + 7) = -3;
    }
    else
    {
      LastError = GetLastError();
    }
    if ( !LastError )
      return;
    goto LABEL_35;
  }
  if ( *((_WORD *)a2 + 23) != 13 )
  {
    if ( !v8(this, a2, 1LL, v7) )
      return;
    v9 = (CHAR **)*((_QWORD *)this + 5);
    if ( *(CHAR ***)v4 != v9 )
      __int2c();
    if ( !*((_DWORD *)v9 + 2) )
    {
      if ( *((_DWORD *)v9 + 3) < 5u )
      {
        NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(5u);
        v13 = *v9;
        v11 = 4LL * NewCapacity;
        v10 = NewCapacity;
        v12 = *((_BYTE *)v9 + 16) != 0 ? 8 : 0;
        ProcessHeap = GetProcessHeap();
        if ( v13 )
          v91 = (CHAR *)HeapReAlloc(ProcessHeap, v12, v13, v11);
        else
          v91 = (CHAR *)HeapAlloc(ProcessHeap, v12, v11);
        if ( !v91 )
        {
LABEL_49:
          std::_Xbad_alloc();
          __debugbreak();
LABEL_50:
          *((_DWORD *)v9 + 3) = v300;
          *v9 = v14;
LABEL_15:
          *((_DWORD *)v9 + 2) = (_DWORD)v13;
          v15 = 4 * v12;
          v16 = (*(_DWORD *)&v14[4 * v12 + 4] ^ v11) & 0xFFFFFF;
          *(_DWORD *)&v14[v15] = 0;
          *(_DWORD *)&v14[v15 + 4] ^= v16;
          v14[v15 + 7] = -10;
          v17 = *v9;
          v18 = (CHAR *)*((_QWORD *)v4 + 2);
          if ( (CHAR *)v10 != *v9 && v10 < (unsigned __int64)v18 && (unsigned __int64)v18 < v15 + v10 )
            v18 = &v17[(_QWORD)v18 - v10];
          memcpy_0(&v14[v15 + 12], v18, v2);
          *(_DWORD *)&dwFlags[v15 + 8] = 1;
          if ( (char *)v10 != v17 && v10 < (unsigned __int64)v7 && (unsigned __int64)v7 < v15 + v10 )
            v7 = &v17[(_QWORD)v7 - v10];
          (*v9)[4 * Size] = *v7;
          v19 = *((unsigned int *)v4 + 2);
          v20 = *(unsigned int *)&(*v9)[4 * v19 + 8];
          *(_DWORD *)&(*v9)[4 * v19 + 8] = v12;
          v21 = *(_DWORD *)&(*v9)[4 * v20];
          v22 = &(*v9)[4 * v20];
          *(_DWORD *)&(*v9)[4 * v12] = v21;
          *(_DWORD *)v22 = v12;
          return;
        }
        *v9 = v91;
        *((_DWORD *)v9 + 3) = v10;
      }
      *((_DWORD *)v9 + 2) = 5;
      v37 = *v9;
      *((_DWORD *)v37 + 1) &= 0xFF000000;
      v37[7] = -1;
      *(_DWORD *)v37 = 0;
      *((_DWORD *)v37 + 2) = 3;
      v38 = *v9;
      LODWORD(v37) = *(_DWORD *)*v9;
      *((_DWORD *)v38 + 4) &= 0xFF000000;
      v38[19] = -3;
      *((_DWORD *)v38 + 3) = (_DWORD)v37;
      *(_DWORD *)v38 = 3;
    }
    v10 = (unsigned __int64)*v9;
    if ( (unsigned __int8)(*v9)[4 * *((unsigned int *)v4 + 2) + 7] < 0xFEu )
      __int2c();
    v11 = *((_QWORD *)v4 + 3);
    if ( v11 <= 0xFFFFFF )
    {
      v12 = *((unsigned int *)v9 + 2);
      v2 = 2LL * (unsigned int)v11;
      Size = v12 + ((v2 + 15) >> 2);
      LODWORD(v13) = Size + 1;
      if ( Size + 1 > (unsigned int)v12 )
      {
        v14 = *v9;
        dwFlags = *v9;
        if ( *((_DWORD *)v9 + 3) >= (unsigned int)v13 )
          goto LABEL_15;
        if ( (unsigned int)v13 <= 0xF )
        {
          v36 = 15LL;
        }
        else
        {
          _BitScanReverse(&v35, (unsigned int)v13);
          v36 = (unsigned int)((2 << v35) - 1);
          v300 = (2 << v35) - 1;
          if ( 2 << v35 )
            goto LABEL_46;
          if ( Size == -2 )
            std::_Xlength_error("JsonVector - exceeded maximum capacity");
          v36 = 4294967294LL;
        }
        v300 = v36;
LABEL_46:
        dwBytes = 4 * v36;
        dwFlagsa = *((_BYTE *)v9 + 16) != 0 ? 8 : 0;
        v39 = GetProcessHeap();
        if ( v10 )
          v40 = (CHAR *)HeapReAlloc(v39, dwFlagsa, (LPVOID)v10, dwBytes);
        else
          v40 = (CHAR *)HeapAlloc(v39, dwFlagsa, dwBytes);
        dwFlags = v40;
        v14 = v40;
        if ( v40 )
          goto LABEL_50;
        goto LABEL_49;
      }
LABEL_43:
      std::_Xlength_error("JsonBuilder - too much data");
    }
LABEL_40:
    std::_Xlength_error("JsonBuilder - cchName too large");
  }
  v151 = *((_BYTE *)this + 33) & 4;
  if ( !v8(this, a2, 1LL, v7) )
    return;
  v152 = (unsigned int *)*((_QWORD *)this + 5);
  if ( *(unsigned int **)v4 != v152 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v152);
  v153 = *(_QWORD *)v152;
  if ( *(_BYTE *)(*(_QWORD *)v152 + 4LL * *((unsigned int *)v4 + 2) + 7) < 0xFEu )
    __int2c();
  v154 = *((_QWORD *)v4 + 3);
  if ( v154 > 0xFFFFFF )
    goto LABEL_40;
  v155 = v152[2];
  v156 = 2LL * (unsigned int)v154;
  v308 = v155 + ((v156 + 15) >> 2);
  v157 = v308 + 1;
  if ( v308 + 1 <= (unsigned int)v155 )
    goto LABEL_43;
  if ( v152[3] < v157 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v152, v157);
    v156 = 2LL * (unsigned int)v154;
  }
  v152[2] = v157;
  v158 = 4 * v155 + *(_QWORD *)v152;
  dwFlagse = v158;
  v159 = -10;
  v160 = (*(_DWORD *)(v158 + 4) ^ v154) & 0xFFFFFF;
  *(_DWORD *)v158 = 0;
  *(_DWORD *)(v158 + 4) ^= v160;
  if ( !v151 )
    v159 = -7;
  *(_BYTE *)(v158 + 7) = v159;
  v161 = *(_QWORD *)v152;
  v162 = (char *)*((_QWORD *)v4 + 2);
  if ( v153 != *(_QWORD *)v152 && v153 < (unsigned __int64)v162 && (unsigned __int64)v162 < 4 * v155 + v153 )
    v162 += v161 - v153;
  memcpy_0((void *)(v158 + 12), v162, v156);
  *(_DWORD *)(dwFlagse + 8) = 1;
  if ( v153 != v161 && v153 < (unsigned __int64)v7 && (unsigned __int64)v7 < v153 + 4 * v155 )
    v7 += v161 - v153;
  *(_BYTE *)(*(_QWORD *)v152 + 4LL * v308) = *v7;
  v163 = *((unsigned int *)v4 + 2);
  v164 = *(unsigned int *)(*(_QWORD *)v152 + 4 * v163 + 8);
  *(_DWORD *)(*(_QWORD *)v152 + 4 * v163 + 8) = v155;
  v165 = *(_DWORD *)(*(_QWORD *)v152 + 4 * v164);
  v166 = (_DWORD *)(*(_QWORD *)v152 + 4 * v164);
  *(_DWORD *)(*(_QWORD *)v152 + 4 * v155) = v165;
  *v166 = v155;
}
