/*
 * XREFs of xxxUpdatePerUserAccessPackSettings
 * Callers:
 *     <none>
 * Callees:
 *     ?AccessTimeOutReset@@YAXXZ
 *     ?CalculateMouseTable@@YAXXZ
 *     ?MKHideMouseCursor@@YAXXZ
 *     ?MKShowMouseCursor@@YAXXZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?SetAccessEnabledFlag@@YAXXZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     ?xxxTurnOffStickyKeys@@YAXXZ
 *     __security_check_cookie
 *     FastGetProfileIntW
 *     FastGetProfileStringW
 *     GetProcessLuid
 *     GreDeleteFastMutex
 *     OpenCacheKeyEx
 */

void __fastcall xxxUpdatePerUserAccessPackSettings(const UNICODE_STRING *a1, __int64 a2)
{
  char v2; // bl
  __int64 UserSessionState; // r13
  int v5; // r14d
  int v6; // r12d
  char v7; // di
  int v8; // edi
  char v9; // si
  int v10; // esi
  int v11; // ebx
  int ProfileStringW; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rdx
  volatile signed __int32 *v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  int v77; // ebx
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rax
  int v83; // ebx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rax
  int v91; // ebx
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rax
  int v98; // ebx
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // rax
  int v104; // ebx
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rax
  int v110; // ebx
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // rax
  int v116; // ebx
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // rax
  int v122; // ebx
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // rax
  unsigned int v126; // eax
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // rax
  __int64 v130; // rdx
  __int64 v131; // rcx
  int v132; // ebx
  __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 v135; // rcx
  __int64 v136; // rdx
  __int64 v137; // rcx
  __int64 v138; // rax
  unsigned int v139; // eax
  __int64 v140; // rdx
  __int64 v141; // rcx
  unsigned int v142; // eax
  _DWORD *v143; // rbx
  __int64 v144; // rdx
  __int64 v145; // rcx
  __int64 v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // rsi
  __int64 v149; // rdx
  __int64 v150; // rcx
  __int16 v151; // bx
  __int64 v152; // rdx
  __int64 v153; // rcx
  __int64 v154; // rax
  unsigned __int64 v155; // rcx
  int v156; // edi
  __int64 v157; // rdx
  __int64 v158; // rdx
  __int64 v159; // rcx
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // rdx
  __int64 v163; // rcx
  __int64 v164; // rdx
  __int64 v165; // rcx
  unsigned int v166; // eax
  __int64 v167; // rdx
  __int64 v168; // rcx
  __int64 v169; // rdx
  __int64 v170; // rcx
  unsigned int v171; // eax
  __int64 v172; // rdx
  __int64 v173; // rcx
  __int64 v174; // rdx
  __int64 v175; // rcx
  __int64 v176; // rcx
  __int64 v177; // rbx
  __int64 v178; // rdx
  __int64 v179; // rdx
  __int64 v180; // rcx
  __int64 v181; // rdx
  __int64 v182; // rdx
  __int64 v183; // rcx
  __int64 v184; // rdx
  __int64 v185; // rcx
  unsigned int v186; // eax
  __int64 v187; // rcx
  HANDLE v188; // rdi
  __int64 v189; // rbx
  NTSTATUS ValueKey; // eax
  int v191; // ecx
  __int64 v192; // rdx
  __int64 v193; // rcx
  __int64 v194; // rdx
  __int64 v195; // rcx
  int v196; // esi
  PULONG ResultLength; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengtha; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthb; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthc; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthd; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthe; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthf; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthg; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthh; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthm; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthi; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthj; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthk; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthl; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthn; // [rsp+30h] [rbp-D8h]
  _QWORD Value[3]; // [rsp+48h] [rbp-C0h] BYREF
  int v213; // [rsp+60h] [rbp-A8h] BYREF
  int v214; // [rsp+64h] [rbp-A4h]
  int v215; // [rsp+68h] [rbp-A0h]
  int v216; // [rsp+6Ch] [rbp-9Ch]
  _LUID DestinationString[3]; // [rsp+70h] [rbp-98h] BYREF
  UNICODE_STRING String; // [rsp+88h] [rbp-80h] BYREF
  UNICODE_STRING v219; // [rsp+98h] [rbp-70h] BYREF
  UNICODE_STRING v220; // [rsp+A8h] [rbp-60h] BYREF
  UNICODE_STRING v221; // [rsp+B8h] [rbp-50h] BYREF
  UNICODE_STRING v222; // [rsp+C8h] [rbp-40h] BYREF
  UNICODE_STRING v223; // [rsp+D8h] [rbp-30h] BYREF
  WCHAR v224[40]; // [rsp+E8h] [rbp-20h] BYREF
  WCHAR SourceString[40]; // [rsp+138h] [rbp+30h] BYREF
  WCHAR v226[40]; // [rsp+188h] [rbp+80h] BYREF
  WCHAR v227[40]; // [rsp+1D8h] [rbp+D0h] BYREF
  WCHAR v228[40]; // [rsp+228h] [rbp+120h] BYREF
  WCHAR v229[40]; // [rsp+278h] [rbp+170h] BYREF
  WCHAR v230[40]; // [rsp+2C8h] [rbp+1C0h] BYREF
  WCHAR v231[40]; // [rsp+318h] [rbp+210h] BYREF
  unsigned __int16 v232[128]; // [rsp+368h] [rbp+260h] BYREF

  v2 = 0;
  DestinationString[0] = 0LL;
  LODWORD(Value[0]) = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  GetProcessLuid(0LL, DestinationString);
  if ( DestinationString[0].LowPart != 999 || (v5 = 1, DestinationString[0].HighPart) )
  {
    v5 = 0;
  }
  LODWORD(ResultLength) = 40;
  *(_OWORD *)&DestinationString[1].LowPart = 0LL;
  if ( (unsigned int)FastGetProfileStringW(a1, 15LL, L"Flags", 0LL, SourceString, (unsigned __int64)ResultLength, 0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&DestinationString[1], 0xAu, (PULONG)Value);
  }
  LODWORD(ResultLengtha) = 40;
  v6 = Value[0] & 1;
  String = 0LL;
  if ( (unsigned int)FastGetProfileStringW(a1, 14LL, L"Flags", 0LL, v226, (unsigned __int64)ResultLengtha, 0) )
  {
    RtlInitUnicodeString(&String, v226);
    RtlUnicodeStringToInteger(&String, 0xAu, (PULONG)Value);
    v7 = Value[0];
  }
  else
  {
    v7 = 0;
    LODWORD(Value[0]) = 0;
  }
  LODWORD(ResultLengthb) = 40;
  v8 = v7 & 1;
  v219 = 0LL;
  if ( (unsigned int)FastGetProfileStringW(a1, 16LL, L"Flags", 0LL, v227, (unsigned __int64)ResultLengthb, 0) )
  {
    RtlInitUnicodeString(&v219, v227);
    RtlUnicodeStringToInteger(&v219, 0xAu, (PULONG)Value);
    v9 = Value[0];
  }
  else
  {
    v9 = 0;
    LODWORD(Value[0]) = 0;
  }
  LODWORD(ResultLengthc) = 40;
  v10 = v9 & 1;
  v220 = 0LL;
  if ( (unsigned int)FastGetProfileStringW(a1, 17LL, L"Flags", 0LL, v228, (unsigned __int64)ResultLengthc, 0) )
  {
    RtlInitUnicodeString(&v220, v228);
    RtlUnicodeStringToInteger(&v220, 0xAu, (PULONG)Value);
    v2 = Value[0];
  }
  else
  {
    LODWORD(Value[0]) = 0;
  }
  LODWORD(ResultLengthd) = 40;
  v11 = v2 & 1;
  v216 = v11;
  v221 = 0LL;
  if ( !(unsigned int)FastGetProfileStringW(
                        a1,
                        27LL,
                        (const WCHAR *)L"On",
                        0LL,
                        v229,
                        (unsigned __int64)ResultLengthd,
                        0) )
  {
    LODWORD(Value[0]) = 0;
LABEL_17:
    v214 = 0;
    goto LABEL_18;
  }
  RtlInitUnicodeString(&v221, v229);
  RtlUnicodeStringToInteger(&v221, 0xAu, (PULONG)Value);
  if ( !LODWORD(Value[0]) )
  {
    goto LABEL_17;
  }
  v214 = 1;
LABEL_18:
  LODWORD(ResultLengthe) = 40;
  v222 = 0LL;
  if ( !(unsigned int)FastGetProfileStringW(
                        a1,
                        28LL,
                        (const WCHAR *)L"On",
                        0LL,
                        v230,
                        (unsigned __int64)ResultLengthe,
                        0) )
  {
    LODWORD(Value[0]) = 0;
LABEL_20:
    HIDWORD(Value[0]) = 0;
    goto LABEL_21;
  }
  RtlInitUnicodeString(&v222, v230);
  RtlUnicodeStringToInteger(&v222, 0xAu, (PULONG)Value);
  if ( !LODWORD(Value[0]) )
  {
    goto LABEL_20;
  }
  HIDWORD(Value[0]) = 1;
LABEL_21:
  LODWORD(ResultLengthf) = 40;
  v223 = 0LL;
  ProfileStringW = FastGetProfileStringW(a1, 18LL, L"Flags", 0LL, v231, (unsigned __int64)ResultLengthf, 0);
  if ( ProfileStringW )
  {
    RtlInitUnicodeString(&v223, v231);
    RtlUnicodeStringToInteger(&v223, 0xAu, (PULONG)Value);
    LOBYTE(ProfileStringW) = Value[0];
  }
  else
  {
    LODWORD(Value[0]) = 0;
  }
  LODWORD(ResultLengthg) = 40;
  v215 = ProfileStringW & 1;
  *(_OWORD *)&Value[1] = 0LL;
  v13 = FastGetProfileStringW(a1, 29LL, L"Flags", 0LL, v224, (unsigned __int64)ResultLengthg, 0);
  if ( v13 )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&Value[1], v224);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&Value[1], 0xAu, (PULONG)Value);
    LOBYTE(v13) = Value[0];
  }
  else
  {
    LODWORD(Value[0]) = 0;
  }
  v213 = v13 & 1;
  if ( v5 )
  {
    v16 = W32GetUserSessionState(v15, v14);
    if ( v6 )
    {
      *(_DWORD *)(v16 + 54352) |= 1u;
      v19 = W32GetUserSessionState(v18, v17);
      *(_DWORD *)(v19 + 21652) |= 1u;
    }
    else
    {
      *(_DWORD *)(v16 + 54352) &= ~1u;
      v22 = W32GetUserSessionState(v18, v17);
      *(_DWORD *)(v22 + 21652) &= ~1u;
    }
    v24 = *(unsigned int *)(W32GetUserSessionState(v21, v20) + 21756);
    if ( (v24 & 1) != 0 && !v6 )
    {
      xxxTurnOffStickyKeys(v24, v23);
    }
    v25 = W32GetUserSessionState(v24, v23);
    if ( v8 )
    {
      *(_DWORD *)(v25 + 54352) |= 2u;
      v28 = W32GetUserSessionState(v27, v26);
      *(_DWORD *)(v28 + 21756) |= 1u;
    }
    else
    {
      *(_DWORD *)(v25 + 54352) &= ~2u;
      v31 = W32GetUserSessionState(v27, v26);
      *(_DWORD *)(v31 + 21756) &= ~1u;
    }
    v32 = W32GetUserSessionState(v30, v29);
    if ( v10 )
    {
      *(_DWORD *)(v32 + 54352) |= 4u;
      v35 = W32GetUserSessionState(v34, v33);
      *(_DWORD *)(v35 + 21764) |= 1u;
    }
    else
    {
      *(_DWORD *)(v32 + 54352) &= ~4u;
      v38 = W32GetUserSessionState(v34, v33);
      *(_DWORD *)(v38 + 21764) &= ~1u;
    }
    v39 = W32GetUserSessionState(v37, v36);
    if ( v11 )
    {
      *(_DWORD *)(v39 + 54352) |= 8u;
      v42 = W32GetUserSessionState(v41, v40);
      *(_DWORD *)(v42 + 22100) |= 1u;
    }
    else
    {
      *(_DWORD *)(v39 + 54352) &= ~8u;
      v45 = W32GetUserSessionState(v41, v40);
      *(_DWORD *)(v45 + 22100) &= ~1u;
    }
    v46 = W32GetUserSessionState(v44, v43);
    if ( v215 )
    {
      *(_DWORD *)(v46 + 54352) |= 0x10u;
      v49 = W32GetUserSessionState(v48, v47);
      *(_DWORD *)(v49 + 22076) |= 1u;
    }
    else
    {
      *(_DWORD *)(v46 + 54352) &= ~0x10u;
      v52 = W32GetUserSessionState(v48, v47);
      *(_DWORD *)(v52 + 22076) &= ~1u;
    }
    v53 = W32GetUserSessionState(v51, v50);
    if ( v214 )
    {
      *(_DWORD *)(v53 + 54352) |= 0x20u;
      v56 = W32GetUserSessionState(v55, v54);
      *(_DWORD *)(v56 + 54352) |= 0x20000u;
      v60 = *(volatile signed __int32 **)(W32GetUserSessionState(v58, v57) + 21056);
      _InterlockedOr(v60, 0x80u);
    }
    else
    {
      *(_DWORD *)(v53 + 54352) &= ~0x20u;
      v61 = W32GetUserSessionState(v55, v54);
      *(_DWORD *)(v61 + 54352) &= ~0x20000u;
      v60 = *(volatile signed __int32 **)(W32GetUserSessionState(v63, v62) + 21056);
      _InterlockedAnd(v60, 0xFFFFFF7F);
    }
    v64 = W32GetUserSessionState(v60, v59);
    if ( HIDWORD(Value[0]) )
    {
      *(_DWORD *)(v64 + 54352) |= 0x40u;
      v67 = W32GetUserSessionState(v66, v65);
      *(_DWORD *)(v67 + 54352) |= 0x40000u;
    }
    else
    {
      *(_DWORD *)(v64 + 54352) &= ~0x40u;
      v70 = W32GetUserSessionState(v66, v65);
      *(_DWORD *)(v70 + 54352) &= ~0x40000u;
    }
    v71 = W32GetUserSessionState(v69, v68);
    if ( v213 )
    {
      *(_DWORD *)(v71 + 54352) |= 0x80u;
LABEL_95:
      v125 = W32GetUserSessionState(v73, v72);
      *(_DWORD *)(v125 + 22228) |= 1u;
      goto LABEL_60;
    }
    *(_DWORD *)(v71 + 54352) &= ~0x80u;
LABEL_59:
    v74 = W32GetUserSessionState(v73, v72);
    *(_DWORD *)(v74 + 22228) &= ~1u;
    goto LABEL_60;
  }
  v77 = *(_DWORD *)(W32GetUserSessionState(v15, v14) + 21652) & 1;
  v81 = *(_DWORD *)(W32GetUserSessionState(v79, v78) + 54352) & 1;
  if ( v77 == (_DWORD)v81 )
  {
    v82 = W32GetUserSessionState(v81, v80);
    if ( v6 )
    {
      *(_DWORD *)(v82 + 21652) |= 1u;
    }
    else
    {
      *(_DWORD *)(v82 + 21652) &= ~1u;
    }
  }
  v83 = *(_DWORD *)(W32GetUserSessionState(v81, v80) + 21756) & 1;
  v87 = (*(_DWORD *)(W32GetUserSessionState(v85, v84) + 54352) >> 1) & 1;
  if ( v83 == (_DWORD)v87 )
  {
    v89 = *(unsigned int *)(W32GetUserSessionState(v87, v86) + 21756);
    if ( (v89 & 1) != 0 )
    {
      if ( !v8 )
      {
        xxxTurnOffStickyKeys(v89, v88);
LABEL_70:
        v90 = W32GetUserSessionState(v89, v88);
        *(_DWORD *)(v90 + 21756) &= ~1u;
        goto LABEL_71;
      }
    }
    else if ( !v8 )
    {
      goto LABEL_70;
    }
    v97 = W32GetUserSessionState(v89, v88);
    *(_DWORD *)(v97 + 21756) |= 1u;
  }
LABEL_71:
  v91 = *(_DWORD *)(W32GetUserSessionState(v87, v86) + 21764) & 1;
  v95 = (*(_DWORD *)(W32GetUserSessionState(v93, v92) + 54352) >> 2) & 1;
  if ( v91 == (_DWORD)v95 )
  {
    v96 = W32GetUserSessionState(v95, v94);
    if ( v10 )
    {
      *(_DWORD *)(v96 + 21764) |= 1u;
    }
    else
    {
      *(_DWORD *)(v96 + 21764) &= ~1u;
    }
  }
  v98 = *(_DWORD *)(W32GetUserSessionState(v95, v94) + 22100) & 1;
  v102 = (*(_DWORD *)(W32GetUserSessionState(v100, v99) + 54352) >> 3) & 1;
  if ( v98 == (_DWORD)v102 )
  {
    v103 = W32GetUserSessionState(v102, v101);
    if ( v216 )
    {
      *(_DWORD *)(v103 + 22100) |= 1u;
    }
    else
    {
      *(_DWORD *)(v103 + 22100) &= ~1u;
    }
  }
  v104 = *(_DWORD *)(W32GetUserSessionState(v102, v101) + 22076) & 1;
  v108 = (*(_DWORD *)(W32GetUserSessionState(v106, v105) + 54352) >> 4) & 1;
  if ( v104 == (_DWORD)v108 )
  {
    v109 = W32GetUserSessionState(v108, v107);
    if ( v215 )
    {
      *(_DWORD *)(v109 + 22076) |= 1u;
    }
    else
    {
      *(_DWORD *)(v109 + 22076) &= ~1u;
    }
  }
  v110 = *(_DWORD *)(W32GetUserSessionState(v108, v107) + 54352);
  v114 = (*(_DWORD *)(W32GetUserSessionState(v112, v111) + 54352) >> 5) & 1;
  if ( ((v110 & 0x20000) != 0) == (_DWORD)v114 )
  {
    v115 = W32GetUserSessionState(v114, v113);
    if ( v214 )
    {
      *(_DWORD *)(v115 + 54352) |= 0x20000u;
    }
    else
    {
      *(_DWORD *)(v115 + 54352) &= ~0x20000u;
    }
  }
  v116 = *(_DWORD *)(W32GetUserSessionState(v114, v113) + 54352);
  v120 = (*(_DWORD *)(W32GetUserSessionState(v118, v117) + 54352) >> 6) & 1;
  if ( ((v116 & 0x40000) != 0) == (_DWORD)v120 )
  {
    v121 = W32GetUserSessionState(v120, v119);
    if ( HIDWORD(Value[0]) )
    {
      *(_DWORD *)(v121 + 54352) |= 0x40000u;
    }
    else
    {
      *(_DWORD *)(v121 + 54352) &= ~0x40000u;
    }
  }
  v122 = *(_DWORD *)(W32GetUserSessionState(v120, v119) + 22228) & 1;
  v73 = (*(_DWORD *)(W32GetUserSessionState(v124, v123) + 54352) >> 7) & 1;
  if ( v122 == (_DWORD)v73 )
  {
    if ( v213 )
    {
      goto LABEL_95;
    }
    goto LABEL_59;
  }
LABEL_60:
  LODWORD(ResultLengthh) = 40;
  *(_OWORD *)&Value[1] = 0LL;
  if ( (unsigned int)FastGetProfileStringW(a1, 15LL, L"Flags", 0LL, v224, (unsigned __int64)ResultLengthh, 0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&Value[1], v224);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&Value[1], 0xAu, (PULONG)Value);
  }
  else
  {
    LODWORD(Value[0]) = 82;
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v76, v75) + 21652) & 1) != 0 )
  {
    v126 = LODWORD(Value[0]) | 1;
  }
  else
  {
    v126 = Value[0] & 0xFFFFFFFE;
  }
  LODWORD(Value[0]) = v126;
  *(_DWORD *)(UserSessionState + 21652) = v126;
  FastGetProfileIntW(a1, 15LL, L"DelayBeforeAcceptance", 0x3E8u, (PULONG)(UserSessionState + 21656), 0);
  FastGetProfileIntW(a1, 15LL, L"AutoRepeatRate", 0x1F4u, (PULONG)(UserSessionState + 21664), 0);
  FastGetProfileIntW(a1, 15LL, L"AutoRepeatDelay", 0x3E8u, (PULONG)(UserSessionState + 21660), 0);
  FastGetProfileIntW(a1, 15LL, L"BounceTime", 0, (PULONG)(UserSessionState + 21668), 0);
  FastGetProfileIntW(a1, 19LL, L"Flags", 2u, (PULONG)(UserSessionState + 22132), 0);
  FastGetProfileIntW(a1, 19LL, (const WCHAR *)L"FSTextEffect", 0, (PULONG)(UserSessionState + 22136), 0);
  FastGetProfileIntW(a1, 19LL, (const WCHAR *)L"WindowsEffect", 0, (PULONG)(UserSessionState + 22160), 0);
  LODWORD(ResultLengthm) = 40;
  *(_OWORD *)&Value[1] = 0LL;
  if ( (unsigned int)FastGetProfileStringW(
                       a1,
                       20LL,
                       (const WCHAR *)L"On",
                       0LL,
                       v224,
                       (unsigned __int64)ResultLengthm,
                       0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&Value[1], v224);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&Value[1], 0xAu, (PULONG)Value);
    if ( LODWORD(Value[0]) )
    {
      v138 = W32GetUserSessionState(v128, v127);
      *(_DWORD *)(v138 + 54352) |= 0x8000u;
      goto LABEL_103;
    }
  }
  else
  {
    LODWORD(Value[0]) = 0;
  }
  v129 = W32GetUserSessionState(v128, v127);
  *(_DWORD *)(v129 + 54352) &= ~0x8000u;
LABEL_103:
  v132 = (*(_DWORD *)(W32GetUserSessionState(v131, v130) + 54352) >> 15) & 1;
  LODWORD(ResultLengthi) = 40;
  v135 = *(_QWORD *)(W32GetUserSessionState(v134, v133) + 21056);
  *(_OWORD *)&Value[1] = 0LL;
  *(_DWORD *)(v135 + 2176) = v132;
  if ( (unsigned int)FastGetProfileStringW(a1, 14LL, L"Flags", 0LL, v224, (unsigned __int64)ResultLengthi, 0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&Value[1], v224);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&Value[1], 0xAu, (PULONG)Value);
  }
  else
  {
    LODWORD(Value[0]) = 466;
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v137, v136) + 21756) & 1) != 0 )
  {
    v139 = LODWORD(Value[0]) | 1;
  }
  else
  {
    v139 = Value[0] & 0xFFFFFFFE;
  }
  LODWORD(Value[0]) = v139;
  *(_DWORD *)(UserSessionState + 21756) = v139;
  LODWORD(ResultLengthj) = 40;
  *(_OWORD *)&Value[1] = 0LL;
  if ( (unsigned int)FastGetProfileStringW(a1, 16LL, L"Flags", 0LL, v224, (unsigned __int64)ResultLengthj, 0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&Value[1], v224);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&Value[1], 0xAu, (PULONG)Value);
  }
  else
  {
    LODWORD(Value[0]) = 18;
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v141, v140) + 21764) & 1) != 0 )
  {
    v142 = LODWORD(Value[0]) | 1;
  }
  else
  {
    v142 = Value[0] & 0xFFFFFFFE;
  }
  LODWORD(Value[0]) = v142;
  *(_DWORD *)(UserSessionState + 21764) = v142;
  FastGetProfileIntW(a1, 16LL, (const WCHAR *)L"MaximumSpeed", 0x28u, (PULONG)(UserSessionState + 21768), 0);
  v143 = (_DWORD *)(UserSessionState + 21772);
  FastGetProfileIntW(a1, 16LL, (const WCHAR *)L"TimeToMaximumSpeed", 0xBB8u, (PULONG)(UserSessionState + 21772), 0);
  if ( (unsigned int)(*(_DWORD *)(UserSessionState + 21768) - 10) > 0x15E )
  {
    *(_DWORD *)(UserSessionState + 21768) = 40;
  }
  if ( (unsigned int)(*v143 - 1000) > 0xFA0 )
  {
    *v143 = 3000;
  }
  CalculateMouseTable(v145, v144);
  v148 = W32GetUserSessionState(v147, v146);
  v151 = *(_WORD *)(W32GetUserSessionState(v150, v149) + 15000);
  v154 = W32GetUserSessionState(v153, v152);
  v155 = (unsigned __int64)(unsigned __int8)v151 >> 2;
  v156 = *(unsigned __int8 *)(v155 + v148 + 15356) & (1 << (2 * (*(_WORD *)(v154 + 15000) & 3) + 1));
  LOBYTE(v151) = (v156 != 0) ^ ((*(_DWORD *)(W32GetUserSessionState(v155, v157) + 21764) & 0x80) != 0);
  *(_BYTE *)(W32GetUserSessionState(v159, v158) + 22071) = v151;
  v163 = *(unsigned int *)(W32GetUserSessionState(v161, v160) + 21764);
  if ( (v163 & 1) != 0 )
  {
    MKShowMouseCursor(v163, v162);
  }
  else
  {
    MKHideMouseCursor(v163, v162);
  }
  LODWORD(ResultLengthk) = 40;
  *(_OWORD *)&Value[1] = 0LL;
  if ( (unsigned int)FastGetProfileStringW(a1, 17LL, L"Flags", 0LL, v224, (unsigned __int64)ResultLengthk, 0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&Value[1], v224);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&Value[1], 0xAu, (PULONG)Value);
  }
  else
  {
    LODWORD(Value[0]) = 18;
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v165, v164) + 22100) & 1) != 0 )
  {
    v166 = LODWORD(Value[0]) | 1;
  }
  else
  {
    v166 = Value[0] & 0xFFFFFFFE;
  }
  LODWORD(Value[0]) = v166;
  *(_DWORD *)(UserSessionState + 22100) = v166;
  LODWORD(ResultLengthl) = 40;
  *(_OWORD *)&Value[1] = 0LL;
  if ( (unsigned int)FastGetProfileStringW(a1, 18LL, L"Flags", 0LL, v224, (unsigned __int64)ResultLengthl, 0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&Value[1], v224);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&Value[1], 0xAu, (PULONG)Value);
  }
  else
  {
    LODWORD(Value[0]) = 2;
  }
  v170 = *(unsigned int *)(W32GetUserSessionState(v168, v167) + 22076);
  if ( (v170 & 1) != 0 )
  {
    v171 = LODWORD(Value[0]) | 1;
  }
  else
  {
    v171 = Value[0] & 0xFFFFFFFE;
  }
  LODWORD(Value[0]) = v171;
  *(_DWORD *)(UserSessionState + 22076) = v171;
  if ( *(_QWORD *)(W32GetUserSessionState(v170, v169) + 15088) )
  {
    v175 = *(_QWORD *)(W32GetUserSessionState(v173, v172) + 15088);
    if ( *(_DWORD *)(v175 + 16) == 16 )
    {
      v175 = *(_QWORD *)(W32GetUserSessionState(v175, v174) + 15088);
      if ( *(_QWORD *)(v175 + 24) )
      {
        v176 = *(_QWORD *)(W32GetUserSessionState(v175, v174) + 15088);
        v177 = *(_QWORD *)(v176 + 24);
        *(_QWORD *)(W32GetUserSessionState(v176, v178) + 15216) = v177;
      }
    }
    v180 = *(_QWORD *)(W32GetUserSessionState(v175, v174) + 15088);
    if ( (*(_BYTE *)(v180 + 2) & 2) != 0 )
    {
      *(_WORD *)(W32GetUserSessionState(v180, v179) + 15000) = 36;
      *(_WORD *)(W32GetUserSessionState(36LL, v181) + 15002) = 21;
    }
  }
  FastGetProfileIntW(a1, 18LL, L"TimeToWait", 0x493E0u, (PULONG)(UserSessionState + 22080), 0);
  LODWORD(ResultLengthn) = 40;
  *(_OWORD *)&Value[1] = 0LL;
  if ( (unsigned int)FastGetProfileStringW(a1, 29LL, L"Flags", 0LL, v224, (unsigned __int64)ResultLengthn, 0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&Value[1], v224);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&Value[1], 0xAu, (PULONG)Value);
  }
  else
  {
    LODWORD(Value[0]) = 82;
  }
  v185 = *(unsigned int *)(W32GetUserSessionState(v183, v182) + 22228);
  if ( (v185 & 1) != 0 )
  {
    v186 = LODWORD(Value[0]) | 1;
  }
  else
  {
    v186 = Value[0] & 0xFFFFFFFE;
  }
  LODWORD(Value[0]) = v186;
  *(_OWORD *)&Value[1] = 0LL;
  *(_DWORD *)(UserSessionState + 22228) = v186;
  HIDWORD(Value[0]) = 0;
  v213 = *(_DWORD *)(W32GetUserSessionState(v185, v184) + 50296);
  while ( 1 )
  {
    v188 = OpenCacheKeyEx(a1, 29LL, 131097LL, &v213);
    if ( !v188 )
    {
      break;
    }
    HIDWORD(Value[0]) = 268;
    v189 = Win32AllocPoolWithQuotaZInitImpl(v187, 0x10CuLL, 1919972181LL);
    if ( !v189 )
    {
      goto LABEL_157;
    }
    RtlInitUnicodeString((PUNICODE_STRING)&Value[1], L"High Contrast Scheme");
    ValueKey = ZwQueryValueKey(
                 v188,
                 (PUNICODE_STRING)&Value[1],
                 KeyValuePartialInformation,
                 (PVOID)v189,
                 HIDWORD(Value[0]),
                 (PULONG)Value + 1);
    v191 = 0;
    if ( ValueKey != STATUS_BUFFER_OVERFLOW )
    {
      v191 = ValueKey;
    }
    if ( v191 >= 0 )
    {
      v196 = 128;
      if ( *(_DWORD *)(v189 + 8) >> 1 < 0x80u )
      {
        v196 = *(_DWORD *)(v189 + 8) >> 1;
      }
      if ( *(_DWORD *)(v189 + 8) < 2u )
      {
        v232[0] = 0;
      }
      else
      {
        *(_WORD *)(v189 + 2LL * (unsigned int)(v196 - 1) + 12) = 0;
        RtlStringCchCopyW((char *)v232, 128LL, (char *)(v189 + 12));
      }
      GreDeleteFastMutex((char *)v189);
      ZwClose(v188);
      if ( v196 )
      {
        RtlStringCchCopyW((char *)(UserSessionState + 22240), 128LL, (char *)v232);
      }
      break;
    }
    if ( !v213 )
    {
      GreDeleteFastMutex((char *)v189);
LABEL_157:
      ZwClose(v188);
      break;
    }
    GreDeleteFastMutex((char *)v189);
    ZwClose(v188);
  }
  *(_DWORD *)(UserSessionState + 23016) = 12;
  FastGetProfileIntW(a1, 48LL, (const WCHAR *)L"On", 0, (PULONG)(UserSessionState + 23020), 0);
  FastGetProfileIntW(a1, 48LL, (const WCHAR *)L"Locale", 0, (PULONG)(UserSessionState + 23024), 0);
  AccessTimeOutReset(v193, v192);
  SetAccessEnabledFlag(v195, v194);
}
