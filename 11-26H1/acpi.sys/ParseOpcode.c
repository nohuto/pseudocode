/*
 * XREFs of ParseOpcode
 * Callers:
 *     ParseArg
 *     ParsePackage
 *     ParseScope
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagTraceAmlError
 *     AMLIDebugger
 *     ConPrintf
 *     DereferenceObjectEx
 *     GetNameSpaceObjectNoLock
 *     HeapAlloc
 *     IsCompatableDSDTRevision
 *     LogError
 *     memmove
 *     memset
 *     NewGlobalHeap
 *     NewLocalHeap
 *     ParseNameTail
 *     PrintDebugMessage
 *     PrintObject
 *     PushCall
 *     ReadField
 *     RtlStringCbPrintfA
 *     RtlStringCchCopyA
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_Ds
 */

__int64 __fastcall ParseOpcode(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // edx
  unsigned __int8 *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // r14
  char *v10; // rdx
  unsigned int NameSpaceObjectNoLock; // edi
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  int v19; // r9d
  int v20; // edx
  int v21; // ecx
  __int64 v22; // rcx
  int v23; // ecx
  unsigned __int8 *v24; // rbx
  const void *v25; // rsi
  int v27; // eax
  _QWORD *v28; // rax
  _QWORD *v29; // rsi
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rbx
  unsigned int v33; // eax
  unsigned int v34; // r14d
  _QWORD *v35; // r12
  __int64 v36; // rbx
  __int64 v37; // r15
  unsigned int v38; // r14d
  KIRQL v39; // al
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 m; // rbx
  unsigned int v44; // ecx
  _QWORD *i; // rcx
  __int64 v46; // rax
  __int64 v47; // r8
  char *v48; // rbx
  __int64 v49; // rdx
  void *v50; // rcx
  unsigned int v51; // ecx
  unsigned __int8 *v52; // r8
  char *v53; // rdx
  __int64 v54; // rbx
  void *v56; // rax
  int v57; // r8d
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // rax
  char v61; // al
  size_t v62; // rbx
  __int64 v63; // r15
  __int64 v64; // r8
  const char *v65; // r9
  __int64 v66; // rcx
  char *v67; // rax
  bool v68; // cf
  __int64 v69; // rcx
  unsigned __int8 v70; // al
  __int64 v71; // r8
  int v72; // r11d
  char *v73; // r9
  unsigned int v74; // edx
  char *v75; // rax
  __int64 v76; // r8
  unsigned __int64 v77; // r10
  _BYTE *Pool2; // rsi
  KIRQL v79; // bl
  __int64 v80; // r15
  __int64 j; // rsi
  __int64 k; // rbx
  __int16 v83; // ax
  int v84; // r10d
  unsigned __int64 v85; // r9
  char *v86; // rcx
  __int64 v87; // rdx
  const char *v88; // r8
  __int64 v89; // rcx
  char v90; // al
  int v91; // r11d
  unsigned int v92; // r8d
  char *v93; // rax
  __int64 v94; // r9
  unsigned __int64 v95; // r10
  int v96; // r10d
  unsigned __int64 v97; // r9
  char *v98; // rcx
  __int64 v99; // rdx
  const char *v100; // r8
  int v101; // eax
  unsigned __int8 *v102; // rax
  __int64 v103; // rbx
  unsigned int v104; // r8d
  _BYTE *v105; // rcx
  _BYTE *v106; // rdx
  __int64 v107; // rax
  __int64 v108; // rcx
  _QWORD *v109; // r8
  _QWORD *v110; // r9
  _QWORD *v111; // r11
  unsigned int v112; // eax
  _QWORD *v113; // rax
  _QWORD *v114; // rcx
  __int64 *v115; // r10
  _QWORD *v116; // r14
  _QWORD *v117; // r14
  __int64 v118; // rcx
  _QWORD *v119; // rax
  __int64 v120; // r15
  __int64 v121; // rcx
  _QWORD *v122; // rax
  __int64 v123; // rcx
  __int64 *v124; // rcx
  __int64 **v125; // rax
  __int64 v126; // r14
  _QWORD *v127; // rax
  __int64 v128; // r14
  __int64 v129; // rdx
  int UserData; // [rsp+20h] [rbp-E0h]
  _QWORD *v131; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v132; // [rsp+48h] [rbp-B8h] BYREF
  int *v133; // [rsp+58h] [rbp-A8h]
  int v134; // [rsp+60h] [rbp-A0h]
  int v135; // [rsp+64h] [rbp-9Ch]
  __int64 *v136; // [rsp+68h] [rbp-98h]
  __int64 v137; // [rsp+70h] [rbp-90h]
  __int64 v138; // [rsp+78h] [rbp-88h] BYREF
  __int16 v139; // [rsp+80h] [rbp-80h]
  int v140; // [rsp+88h] [rbp-78h] BYREF
  int v141; // [rsp+8Ch] [rbp-74h]
  __int16 v142; // [rsp+90h] [rbp-70h]
  CHAR pszDest[256]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE P[128]; // [rsp+1A0h] [rbp+A0h] BYREF

  v138 = a2;
  v131 = (_QWORD *)a3;
  v4 = *(_QWORD *)(a1 + 120);
  v5 = 0;
  while ( v4 != qword_14008BC80[2 * v5] )
  {
    if ( (int)++v5 >= 10 )
    {
      if ( v5 == 10 )
      {
        goto LABEL_5;
      }
      break;
    }
  }
  if ( (dword_14008BC78[4 * v5] & 1) != 0 )
  {
    ConPrintf("\nHit Breakpoint %d.\n", v5);
    AMLIDebugger(v14);
  }
LABEL_5:
  v7 = *(unsigned __int8 **)(a1 + 120);
  v8 = *v7;
  if ( (_BYTE)v8 == 91 )
  {
    v10 = (char *)(v7 + 1);
    v9 = 0LL;
    *(_QWORD *)(a1 + 120) = v7 + 1;
    for ( i = &ExOpcodeTable; i[1]; i += 2 )
    {
      if ( (unsigned __int8)*v10 == *(_DWORD *)i )
      {
        v9 = i[1];
        break;
      }
    }
  }
  else
  {
    v9 = (__int64)*(&OpcodeTable + v8);
    v10 = *(char **)(a1 + 120);
  }
  if ( !v9 )
  {
    NameSpaceObjectNoLock = -1072431103;
    v12 = 0;
    dword_14008BD48 = -1072431103;
    while ( 1 )
    {
      v13 = 2LL * v12;
      if ( !(&off_14008AC58)[2 * v12] )
      {
        break;
      }
      if ( dword_14008AC50[4 * v12] == -1072431103 )
      {
        RtlStringCchPrintfA(&::pszDest, 0x100uLL, "AMLI_ERROR(%08x): %s", -1072431103, (&off_14008AC58)[2 * v12]);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Ds(WPP_GLOBAL_Control->AutoLogContext, v15, v16, v17, UserData, 1, (&off_14008AC58)[v13]);
        }
        break;
      }
      ++v12;
    }
    v18 = *(_QWORD *)(a1 + 80);
    LODWORD(v131) = -1072431103;
    v140 = 3080270;
    v19 = 3;
    v141 = 65;
    v20 = 3;
    v142 = 0;
    v138 = 0x41002F004ELL;
    v139 = 0;
    if ( v18 )
    {
      v21 = *(_DWORD *)(v18 + 40);
      v20 = 5;
      LOWORD(v138) = (char)v21;
      WORD1(v138) = SBYTE1(v21);
      WORD2(v138) = SBYTE2(v21);
      HIWORD(v138) = SHIBYTE(v21);
      v139 = 0;
    }
    v22 = *(_QWORD *)(a1 + 72);
    if ( v22 )
    {
      v23 = *(_DWORD *)(v22 + 40);
      v19 = 5;
      LOWORD(v140) = (char)v23;
      HIWORD(v140) = SBYTE1(v23);
      LOWORD(v141) = SBYTE2(v23);
      HIWORD(v141) = SHIBYTE(v23);
      v142 = 0;
    }
    v132.Ptr = (unsigned __int64)&v138;
    v132.Size = 2 * v20;
    v132.Reserved = 0;
    v133 = &v140;
    v134 = 2 * v19;
    v135 = 0;
    v136 = (__int64 *)&v131;
    v137 = 4LL;
    EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_AMLI_ERROR, 0LL, 3u, &v132);
    v24 = *(unsigned __int8 **)(a1 + 120);
    v25 = (const void *)*v24;
    if ( (_BYTE)KdDebuggerEnabled )
    {
      DbgPrintEx(0x19u, 0, off_14008A5C8, *v24, v24, 0LL, 0LL);
      if ( (gDebugger & 0x40000) != 0 )
      {
        RtlStringCbPrintfA(pszDest, 0x100uLL, "!amli err 0x%x %p %p %p %p;g", 134, v25, v24, 0LL, 0LL);
        DbgCommandString("ACPI", pszDest);
      }
    }
    else
    {
      RtlStringCbPrintfA(pszDest, 0x100uLL, "AMLIDBG: !amli err 0x%x %p %p %p %p", 134, v25, v24, 0LL, 0LL);
      DbgPrintEx(0x19u, 0, "%s\n", pszDest);
    }
    return NameSpaceObjectNoLock;
  }
  v27 = *(_DWORD *)(v9 + 28);
  if ( (v27 & 8) != 0 )
  {
    v44 = (unsigned __int8)*v10;
    NameSpaceObjectNoLock = 0;
    *(_QWORD *)(a1 + 120) = v10 + 1;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_WORD *)(a3 + 2) = 1;
    if ( (_BYTE)v44 == 10 )
    {
      *(_BYTE *)(a3 + 16) = *(_BYTE *)(*(_QWORD *)(a1 + 120))++;
      goto LABEL_46;
    }
    if ( (_BYTE)v44 == 12 )
    {
      *(_DWORD *)(a3 + 16) = **(_DWORD **)(a1 + 120);
      *(_QWORD *)(a1 + 120) += 4LL;
    }
    else
    {
      if ( (unsigned __int8)v44 <= 0xCu )
      {
        if ( !(_BYTE)v44 )
        {
          if ( (gDebugger & 0xD0) != 0 )
          {
            ConPrintf("Zero", v10, 1LL, v44);
          }
          return NameSpaceObjectNoLock;
        }
        if ( v44 == 1 )
        {
          *(_QWORD *)(a3 + 16) = 1LL;
          if ( (gDebugger & 0xD0) != 0 )
          {
            ConPrintf("One");
          }
          return NameSpaceObjectNoLock;
        }
        if ( v44 == 11 )
        {
          *(_WORD *)(a3 + 16) = **(_WORD **)(a1 + 120);
          *(_QWORD *)(a1 + 120) += 2LL;
          goto LABEL_46;
        }
LABEL_196:
        --*(_QWORD *)(a1 + 120);
        NameSpaceObjectNoLock = -1072431103;
        LogError(-1072431103);
        AcpiDiagTraceAmlError(a1, -1072431103);
        v52 = *(unsigned __int8 **)(a1 + 120);
        v51 = 128;
        v53 = (char *)*v52;
        goto LABEL_71;
      }
      if ( (_BYTE)v44 == 0xFF )
      {
        v103 = -1LL;
        if ( !IsCompatableDSDTRevision() )
        {
          v103 = 0xFFFFFFFFLL;
        }
        *(_QWORD *)(a3 + 16) = v103;
        if ( (gDebugger & 0xD0) != 0 )
        {
          ConPrintf("Ones");
        }
        return NameSpaceObjectNoLock;
      }
      if ( (_BYTE)v44 != 14 )
      {
        goto LABEL_196;
      }
      *(_QWORD *)(a3 + 16) = **(_QWORD **)(a1 + 120);
      *(_QWORD *)(a1 + 120) += 8LL;
    }
LABEL_46:
    if ( (gDebugger & 0xD0) != 0 )
    {
      ConPrintf("0x%I64x", *(_QWORD *)(a3 + 16));
    }
    return NameSpaceObjectNoLock;
  }
  if ( (v27 & 0x10) != 0 )
  {
    if ( *v10 == 13 )
    {
      v54 = -1LL;
      *(_QWORD *)(a1 + 120) = v10 + 1;
      *(_WORD *)(a3 + 2) = 2;
      while ( *(_BYTE *)(*(_QWORD *)(a1 + 120) + v54++ + 1) != 0 )
      {
        ;
      }
      *(_DWORD *)(a3 + 24) = v54 + 1;
      if ( (gDebugger & 0xD0) != 0 )
      {
        ConPrintf("\"%s\"", *(const char **)(a1 + 120));
      }
      v56 = HeapAlloc(gpheapGlobal, 0x52545348u, *(unsigned int *)(a3 + 24));
      *(_QWORD *)(a3 + 32) = v56;
      if ( v56 )
      {
        NameSpaceObjectNoLock = 0;
        memmove(v56, *(const void **)(a1 + 120), *(unsigned int *)(a3 + 24));
      }
      else
      {
        NameSpaceObjectNoLock = -1073741670;
        LogError(-1073741670);
        AcpiDiagTraceAmlError(a1, -1073741670);
        PrintDebugMessage(0x8Bu, 0LL, 0LL, 0LL, 0LL);
      }
      *(_QWORD *)(a1 + 120) += *(unsigned int *)(a3 + 24);
      return NameSpaceObjectNoLock;
    }
    NameSpaceObjectNoLock = -1072431103;
    LogError(-1072431103);
    AcpiDiagTraceAmlError(a1, -1072431103);
    v52 = *(unsigned __int8 **)(a1 + 120);
    v51 = 140;
    v53 = (char *)*v52;
LABEL_71:
    PrintDebugMessage(v51, v53, v52, 0LL, 0LL);
    return NameSpaceObjectNoLock;
  }
  if ( (v27 & 2) != 0 )
  {
    v46 = *(_QWORD *)(a1 + 96);
    v47 = (unsigned int)(unsigned __int8)*v10 - 104;
    v48 = (char *)(unsigned int)v47;
    if ( (unsigned int)v47 < *(_DWORD *)(v46 + 60) )
    {
      NameSpaceObjectNoLock = 0;
      v49 = *(_QWORD *)(v46 + 64) + 40 * v47;
      if ( a3 != v49 )
      {
        *(_OWORD *)a3 = *(_OWORD *)v49;
        *(_OWORD *)(a3 + 16) = *(_OWORD *)(v49 + 16);
        *(_QWORD *)(a3 + 32) = *(_QWORD *)(v49 + 32);
        if ( (*(_BYTE *)v49 & 1) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v49 + 8) + 8LL));
        }
        else if ( *(_QWORD *)(v49 + 32) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v49 + 8));
          *(_WORD *)a3 |= 1u;
          *(_QWORD *)(a3 + 8) = v49;
        }
      }
      ++*(_QWORD *)(a1 + 120);
      if ( (gDebugger & 0xD0) != 0 )
      {
        ConPrintf("Arg%d=", v47);
        PrintObject(a3);
      }
      return NameSpaceObjectNoLock;
    }
    NameSpaceObjectNoLock = -1072431099;
    LogError(-1072431099);
    AcpiDiagTraceAmlError(a1, -1072431099);
    v52 = 0LL;
    v53 = v48;
    v51 = 122;
    goto LABEL_71;
  }
  if ( (v27 & 4) != 0 )
  {
    v57 = (unsigned __int8)*v10;
    v58 = *(_QWORD *)(a1 + 96);
    v59 = (unsigned int)(v57 - 96);
    v60 = v58 + 72 + 40 * v59;
    if ( a3 != v60 )
    {
      *(_OWORD *)a3 = *(_OWORD *)v60;
      *(_OWORD *)(a3 + 16) = *(_OWORD *)(v60 + 16);
      *(_QWORD *)(a3 + 32) = *(_QWORD *)(v60 + 32);
      if ( (*(_BYTE *)v60 & 1) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v58 + 40 * v59 + 80) + 8LL));
      }
      else if ( *(_QWORD *)(v58 + 40 * v59 + 104) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v58 + 40 * v59 + 80));
        *(_WORD *)a3 |= 1u;
        *(_QWORD *)(a3 + 8) = v60;
      }
    }
    if ( (gDebugger & 0xD0) != 0 )
    {
      ConPrintf("Local%d=", v59);
      PrintObject(a3);
    }
    ++*(_QWORD *)(a1 + 120);
    return 0;
  }
  if ( (v27 & 0x20) != 0 )
  {
    v61 = *v10;
    v62 = -1LL;
    v63 = *(_QWORD *)(a1 + 80);
    v138 = 0LL;
    if ( v61 == 92 )
    {
      v64 = 2147483646LL;
      v65 = "\\";
      v66 = 256LL;
      v67 = pszDest;
      do
      {
        if ( !v64 )
        {
          break;
        }
        if ( !*v65 )
        {
          break;
        }
        *v67++ = *v65++;
        --v64;
        --v66;
      }
      while ( v66 );
      v68 = v66 == 0;
      v69 = -1LL;
      NameSpaceObjectNoLock = 0;
      v67[-v68] = 0;
      *(_QWORD *)(a1 + 120) = v10 + 1;
      do
      {
        ++v69;
      }
      while ( pszDest[v69] );
      v70 = v10[1];
      if ( v70 )
      {
        if ( v70 != 47 )
        {
          if ( v70 == 46 )
          {
            v72 = 2;
            *(_QWORD *)(a1 + 120) = v10 + 2;
            v71 = 2LL;
          }
          else
          {
            v71 = 1LL;
            v72 = 1;
          }
LABEL_107:
          v73 = &v10[v71];
          while ( (unsigned __int64)(unsigned int)v69 + 4 < 0x100 )
          {
            v74 = 256 - v69;
            if ( (_DWORD)v69 != 256 )
            {
              v75 = &pszDest[(unsigned int)v69];
              if ( v74 <= 0x7FFFFFFF )
              {
                v76 = 4LL;
                v77 = v74;
                do
                {
                  if ( !v76 )
                  {
                    break;
                  }
                  if ( !*v73 )
                  {
                    break;
                  }
                  *v75++ = *v73++;
                  --v76;
                  --v77;
                }
                while ( v77 );
                v75 = (char *)((__PAIR128__((unsigned __int64)v75, v77) - 1) >> 64);
              }
              *v75 = 0;
            }
            *(_QWORD *)(a1 + 120) += 4LL;
            v73 = *(char **)(a1 + 120);
            if ( !--v72 )
            {
              goto LABEL_118;
            }
            v84 = v69 + 5;
            if ( (unsigned int)(v69 + 5) >= 0x100 )
            {
              LODWORD(v69) = v69 + 4;
            }
            else
            {
              v85 = (unsigned int)(252 - v69);
              if ( (_DWORD)v69 != 252 )
              {
                v86 = &pszDest[(unsigned int)(v69 + 4)];
                if ( (unsigned int)v85 <= 0x7FFFFFFF )
                {
                  v87 = 2147483646LL;
                  v88 = ".";
                  do
                  {
                    if ( !v87 )
                    {
                      break;
                    }
                    if ( !*v88 )
                    {
                      break;
                    }
                    *v86++ = *v88++;
                    --v87;
                    --v85;
                  }
                  while ( v85 );
                  v86 = (char *)((__PAIR128__((unsigned __int64)v86, v85) - 1) >> 64);
                }
                *v86 = 0;
              }
              v73 = *(char **)(a1 + 120);
              LODWORD(v69) = v84;
            }
          }
LABEL_260:
          NameSpaceObjectNoLock = -1073741562;
          LogError(-1073741562);
          AcpiDiagTraceAmlError(a1, -1073741562);
          PrintDebugMessage(0x82u, pszDest, 0LL, 0LL, 0LL);
          goto LABEL_118;
        }
        v71 = 3LL;
        *(_QWORD *)(a1 + 120) = v10 + 2;
        v72 = (unsigned __int8)v10[2];
        *(_QWORD *)(a1 + 120) = v10 + 3;
        if ( (_BYTE)v72 )
        {
          goto LABEL_107;
        }
      }
      else
      {
        *(_QWORD *)(a1 + 120) = v10 + 2;
      }
    }
    else
    {
      if ( v61 == 94 )
      {
        RtlStringCchCopyA(pszDest, 0x100uLL, "^");
        ++*(_QWORD *)(a1 + 120);
        v104 = 1;
        v105 = *(_BYTE **)(a1 + 120);
        do
        {
          v106 = v105;
          if ( *v105 != 94 )
          {
            break;
          }
          ++v105;
          v107 = v104++;
          *(_QWORD *)(a1 + 120) = v105;
          v106 = v105;
          pszDest[v107] = 94;
        }
        while ( v104 < 0xFF );
        pszDest[v104] = 0;
        if ( *v106 == 94 )
        {
          NameSpaceObjectNoLock = -1073741562;
          LogError(-1073741562);
          AcpiDiagTraceAmlError(a1, -1073741562);
          v52 = 0LL;
          v53 = pszDest;
          v51 = 129;
          goto LABEL_71;
        }
        NameSpaceObjectNoLock = ParseNameTail(a1, (char **)(a1 + 120), pszDest);
        goto LABEL_118;
      }
      pszDest[0] = 0;
      NameSpaceObjectNoLock = 0;
      v89 = -1LL;
      do
      {
        ++v89;
      }
      while ( pszDest[v89] );
      v90 = *v10;
      if ( *v10 )
      {
        if ( v90 == 47 )
        {
          v102 = (unsigned __int8 *)(v10 + 1);
          v10 += 2;
          *(_QWORD *)(a1 + 120) = v102;
          v91 = *v102;
          *(_QWORD *)(a1 + 120) = v10;
          if ( (_BYTE)v91 )
          {
            goto LABEL_156;
          }
          goto LABEL_118;
        }
        if ( v90 == 46 )
        {
          ++v10;
          v91 = 2;
          *(_QWORD *)(a1 + 120) = v10;
        }
        else
        {
          v91 = 1;
        }
LABEL_156:
        while ( (unsigned __int64)(unsigned int)v89 + 4 < 0x100 )
        {
          v92 = 256 - v89;
          if ( (_DWORD)v89 != 256 )
          {
            v93 = &pszDest[(unsigned int)v89];
            if ( v92 <= 0x7FFFFFFF )
            {
              v94 = 4LL;
              v95 = v92;
              do
              {
                if ( !v94 )
                {
                  break;
                }
                if ( !*v10 )
                {
                  break;
                }
                *v93++ = *v10++;
                --v94;
                --v95;
              }
              while ( v95 );
              v93 = (char *)((__PAIR128__((unsigned __int64)v93, v95) - 1) >> 64);
            }
            *v93 = 0;
          }
          *(_QWORD *)(a1 + 120) += 4LL;
          v10 = *(char **)(a1 + 120);
          if ( !--v91 )
          {
            goto LABEL_118;
          }
          v96 = v89 + 5;
          if ( (unsigned int)(v89 + 5) >= 0x100 )
          {
            LODWORD(v89) = v89 + 4;
          }
          else
          {
            v97 = (unsigned int)(252 - v89);
            if ( (_DWORD)v89 != 252 )
            {
              v98 = &pszDest[(unsigned int)(v89 + 4)];
              if ( (unsigned int)v97 <= 0x7FFFFFFF )
              {
                v99 = 2147483646LL;
                v100 = ".";
                do
                {
                  if ( !v99 )
                  {
                    break;
                  }
                  if ( !*v100 )
                  {
                    break;
                  }
                  *v98++ = *v100++;
                  --v99;
                  --v97;
                }
                while ( v97 );
                v98 = (char *)((__PAIR128__((unsigned __int64)v98, v97) - 1) >> 64);
              }
              *v98 = 0;
            }
            v10 = *(char **)(a1 + 120);
            LODWORD(v89) = v96;
          }
        }
        goto LABEL_260;
      }
      *(_QWORD *)(a1 + 120) = v10 + 1;
    }
LABEL_118:
    if ( NameSpaceObjectNoLock )
    {
      return NameSpaceObjectNoLock;
    }
    if ( (gDebugger & 0xD0) != 0 )
    {
      ConPrintf("%s", pszDest);
    }
    do
    {
      ++v62;
    }
    while ( pszDest[v62] );
    if ( v62 + 1 >= 0x80 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v62 + 1, 'ipcA');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      Pool2 = P;
    }
    memmove(Pool2, pszDest, v62);
    Pool2[v62] = 0;
    v79 = ExAcquireSpinLockShared(&ACPINamespaceLock);
    NameSpaceObjectNoLock = GetNameSpaceObjectNoLock(Pool2, v63, &v138, 0);
    ExReleaseSpinLockShared(&ACPINamespaceLock, v79);
    if ( P != Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    if ( NameSpaceObjectNoLock != -1073741772 )
    {
      if ( !NameSpaceObjectNoLock )
      {
        v80 = v138;
        for ( j = v138; *(_WORD *)(j + 66) == 128; j = *(_QWORD *)(j + 80) )
        {
          ;
        }
        if ( (gdwfAMLI & 4) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(j + 112));
        }
        if ( *(_WORD *)(j + 66) == 8 )
        {
          NameSpaceObjectNoLock = PushCall((_QWORD *)a1, j, (__int64)v131);
        }
        else
        {
          for ( k = j + 64; ; k = *(_QWORD *)(k + 16) )
          {
            while ( 1 )
            {
              v83 = *(_WORD *)(k + 2);
              if ( v83 != 128 )
              {
                break;
              }
              k = *(_QWORD *)(k + 16) + 64LL;
            }
            if ( v83 != 129 )
            {
              break;
            }
          }
          if ( v83 == 5 )
          {
            v127 = HeapAlloc((HANDLE)(a1 + 480), 0x4D524648u, 0x30uLL);
            if ( v127 )
            {
              NameSpaceObjectNoLock = 0;
              v128 = (__int64)v131;
              v127[1] = *(_QWORD *)(a1 + 416);
              *(_QWORD *)(a1 + 416) = v127;
              v127[3] = AccFieldUnit;
              *(_DWORD *)v127 = 1430668097;
              v127[4] = k;
              *((_DWORD *)v127 + 4) = 0x10000;
              v127[5] = v128;
            }
            else
            {
              NameSpaceObjectNoLock = -1072431102;
              LogError(-1072431102);
              AcpiDiagTraceAmlError(a1, -1072431102);
              PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
            }
          }
          else if ( v83 == 14 )
          {
            NameSpaceObjectNoLock = ReadField(a1, k, (_DWORD *)(*(_QWORD *)(k + 32) + 12LL), (__int64)v131);
          }
          else
          {
            v126 = (__int64)v131;
            NameSpaceObjectNoLock = 0;
            if ( v131 != (_QWORD *)k )
            {
              *(_OWORD *)v131 = *(_OWORD *)k;
              *(_OWORD *)(v126 + 16) = *(_OWORD *)(k + 16);
              *(_QWORD *)(v126 + 32) = *(_QWORD *)(k + 32);
              if ( (*(_BYTE *)k & 1) != 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(k + 8) + 8LL));
              }
              else if ( *(_QWORD *)(k + 32) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(k + 8));
                *(_WORD *)v126 |= 1u;
                *(_QWORD *)(v126 + 8) = k;
              }
            }
            if ( (gDebugger & 0xD0) != 0 )
            {
              ConPrintf("=");
              PrintObject(v126);
            }
          }
        }
        DereferenceObjectEx(j);
        DereferenceObjectEx(v80);
      }
      return NameSpaceObjectNoLock;
    }
    LogError(-1073741772);
    AcpiDiagTraceAmlError(a1, -1073741772);
    v52 = 0LL;
    v53 = pszDest;
    v51 = 120;
    goto LABEL_71;
  }
  if ( (v27 & 0x40) != 0 )
  {
    NameSpaceObjectNoLock = -1072431098;
    LogError(-1072431098);
    AcpiDiagTraceAmlError(a1, -1072431098);
    v51 = 133;
    goto LABEL_70;
  }
  *(_QWORD *)(a1 + 120) = v10 + 1;
  v28 = HeapAlloc((HANDLE)(a1 + 480), 0x4D524648u, 0x60uLL);
  v29 = v28;
  if ( !v28 )
  {
    NameSpaceObjectNoLock = -1072431102;
    LogError(-1072431102);
    AcpiDiagTraceAmlError(a1, -1072431102);
    v51 = 153;
    goto LABEL_70;
  }
  NameSpaceObjectNoLock = 0;
  v28[1] = *(_QWORD *)(a1 + 416);
  *(_QWORD *)(a1 + 416) = v28;
  v28[3] = ParseTerm;
  v30 = v138;
  *(_DWORD *)v29 = 1297237332;
  v29[4] = v7;
  v29[6] = v30;
  v29[7] = v9;
  v29[11] = a3;
  v31 = *(_QWORD *)(v9 + 16);
  if ( !v31 )
  {
    *((_DWORD *)v29 + 19) = 0;
    return NameSpaceObjectNoLock;
  }
  v32 = -1LL;
  do
  {
    ++v32;
  }
  while ( *(_BYTE *)(v31 + v32) );
  *((_DWORD *)v29 + 19) = v32;
  if ( (_DWORD)v32 )
  {
    v33 = 40 * v32 + 16;
    if ( v33 >= 40 * (int)v32 )
    {
      if ( v33 < 0x20 )
      {
        v34 = 39;
        goto LABEL_37;
      }
      v34 = 40 * v32 + 23;
      if ( v34 >= v33 )
      {
LABEL_37:
        v35 = *(_QWORD **)(a1 + 320);
        v36 = 0LL;
        v37 = 0LL;
        v38 = v34 & 0xFFFFFFF8;
        v39 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
        v41 = (__int64)v35;
        byte_14008BB30 = v39;
        v131 = v35;
        v42 = (__int64)v35;
        while ( 2 )
        {
          if ( v42 )
          {
            for ( m = *(_QWORD *)(v42 + 40); ; m = *(_QWORD *)(v36 + 16) )
            {
              v36 = m - 16;
              if ( v42 == v36 - 24 )
              {
                v36 = 0LL;
                goto LABEL_42;
              }
              if ( v38 <= *(_DWORD *)(v36 + 4) )
              {
                break;
              }
            }
            if ( v36 )
            {
              v108 = *(_QWORD *)(v36 + 16);
              if ( *(_QWORD *)(v108 + 8) != v36 + 16 )
              {
                goto LABEL_227;
              }
              v109 = *(_QWORD **)(v36 + 24);
              if ( *v109 != v36 + 16 )
              {
                goto LABEL_227;
              }
              *v109 = v108;
              *(_QWORD *)(v108 + 8) = v109;
              v40 = v38;
              if ( *(unsigned int *)(v36 + 4) >= (unsigned __int64)v38 + 32 )
              {
                v110 = (_QWORD *)(v36 + v38);
                *(_DWORD *)v110 = 0;
                v111 = (_QWORD *)(v41 + 40);
                v112 = *(_DWORD *)(v36 + 4) - v38;
                v110[1] = v41;
                *((_DWORD *)v110 + 1) = v112;
                *(_DWORD *)(v36 + 4) = v38;
                v113 = *(_QWORD **)(v41 + 40);
                if ( v113 != (_QWORD *)(v41 + 40) )
                {
                  do
                  {
                    if ( v110 + 2 < v113 )
                    {
                      break;
                    }
                    v113 = (_QWORD *)*v113;
                  }
                  while ( v113 != v111 );
                }
                v114 = (_QWORD *)v113[1];
                if ( (_QWORD *)*v114 != v113 )
                {
                  goto LABEL_227;
                }
                v115 = v110 + 2;
                v110[3] = v114;
                v110[2] = v113;
                *v114 = v110 + 2;
                v113[1] = v110 + 2;
                v116 = (_QWORD *)v110[2];
                if ( v116 != v111 )
                {
                  v120 = *((unsigned int *)v110 + 1);
                  if ( v116 - 2 == (_QWORD *)((char *)v110 + v120) )
                  {
                    *((_DWORD *)v110 + 1) = v120 + *((_DWORD *)v116 - 3);
                    v121 = *v116;
                    if ( *(_QWORD **)(*v116 + 8LL) == v116 )
                    {
                      v122 = (_QWORD *)v116[1];
                      if ( (_QWORD *)*v122 == v116 )
                      {
                        *v122 = v121;
                        *(_QWORD *)(v121 + 8) = v122;
                        goto LABEL_222;
                      }
                    }
LABEL_227:
                    __fastfail(3u);
                  }
                }
LABEL_222:
                v117 = (_QWORD *)v110[3];
                if ( v117 != v111 )
                {
                  v123 = *((unsigned int *)v117 - 3);
                  if ( v110 == (_QWORD *)((char *)v117 + v123 - 16) )
                  {
                    *((_DWORD *)v117 - 3) = *((_DWORD *)v110 + 1) + v123;
                    v124 = (__int64 *)*v115;
                    if ( *(__int64 **)(*v115 + 8) != v115 )
                    {
                      goto LABEL_227;
                    }
                    v125 = (__int64 **)v110[3];
                    if ( *v125 != v115 )
                    {
                      goto LABEL_227;
                    }
                    *v125 = v124;
                    v110 = v117 - 2;
                    v124[1] = (__int64)v125;
                  }
                }
                if ( *(_QWORD *)(v41 + 32) <= (unsigned __int64)v110 + *((unsigned int *)v110 + 1) )
                {
                  *(_QWORD *)(v41 + 32) = v110;
                  v118 = v110[2];
                  if ( *(_QWORD **)(v118 + 8) != v110 + 2 )
                  {
                    goto LABEL_227;
                  }
                  v119 = (_QWORD *)v110[3];
                  if ( (_QWORD *)*v119 != v110 + 2 )
                  {
                    goto LABEL_227;
                  }
                  *v119 = v118;
                  *(_QWORD *)(v118 + 8) = v119;
                }
              }
              goto LABEL_63;
            }
LABEL_42:
            v37 = v42;
            if ( v38 > *(_DWORD *)(v41 + 8) - *(_DWORD *)(v41 + 32) )
            {
              v42 = *(_QWORD *)(v41 + 24);
              v41 = v42;
              v131 = (_QWORD *)v42;
              continue;
            }
            v36 = *(_QWORD *)(v41 + 32);
            v40 = v38;
            *(_QWORD *)(v41 + 32) = v38 + v36;
            *(_DWORD *)(v36 + 4) = v38;
            if ( v36 )
            {
              goto LABEL_63;
            }
          }
          break;
        }
        if ( v35 == gpheapGlobal )
        {
          if ( v38 + 56 > (unsigned int)gdwGlobalHeapBlkSize )
          {
            v129 = v38 % (unsigned int)gdwGlobalHeapBlkSize;
            if ( (unsigned int)gdwGlobalHeapBlkSize * (v38 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
            {
              if ( v38 > 0x800000 )
              {
                goto LABEL_64;
              }
              LODWORD(gdwGlobalHeapBlkSize) = v38;
              v101 = NewGlobalHeap(&v131, v129, v40);
            }
            else
            {
              LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (v38 / (unsigned int)gdwGlobalHeapBlkSize + 1);
              v101 = NewGlobalHeap(&v131, v129, v40);
            }
          }
          else
          {
            v101 = NewGlobalHeap(&v131, v41, v40);
          }
        }
        else
        {
          v101 = NewLocalHeap(&v131);
        }
        if ( !v101 )
        {
          v41 = (__int64)v131;
          v40 = v38;
          v131[2] = v35;
          *(_QWORD *)(v37 + 24) = v41;
          v36 = *(_QWORD *)(v41 + 32);
          *(_QWORD *)(v41 + 32) = v38 + v36;
          *(_DWORD *)(v36 + 4) = v38;
          if ( v36 )
          {
LABEL_63:
            *(_QWORD *)(v36 + 8) = v41;
            *(_DWORD *)v36 = 1413563464;
            memset((void *)(v36 + 16), 0, v40 - 16);
          }
        }
LABEL_64:
        KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
        v50 = (void *)(v36 + 16);
        if ( !v36 )
        {
          v50 = 0LL;
        }
        v29[10] = v50;
        if ( v50 )
        {
          memset(v50, 0, 40LL * *((unsigned int *)v29 + 19));
          return NameSpaceObjectNoLock;
        }
        goto LABEL_69;
      }
    }
    v29[10] = 0LL;
LABEL_69:
    NameSpaceObjectNoLock = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(a1, -1073741670);
    v51 = 154;
LABEL_70:
    v52 = 0LL;
    v53 = 0LL;
    goto LABEL_71;
  }
  return NameSpaceObjectNoLock;
}
