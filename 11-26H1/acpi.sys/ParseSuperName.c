/*
 * XREFs of ParseSuperName
 * Callers:
 *     ParseArg
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagTraceAmlError
 *     ConPrintf
 *     DereferenceObjectEx
 *     GetBaseData
 *     GetNameSpaceObjectNoLock
 *     LogError
 *     memmove
 *     ParseNameTail
 *     PrintDebugMessage
 *     PushTerm
 *     RtlStringCbPrintfA
 *     RtlStringCchCopyA
 */

__int64 __fastcall ParseSuperName(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  unsigned __int8 *v4; // r10
  unsigned int NameSpaceObjectNoLock; // edi
  __int64 v10; // rcx
  char *v11; // r11
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // rbx
  __int64 v16; // r13
  size_t v17; // rbx
  __int64 v18; // rcx
  const char *v19; // rdx
  __int64 v20; // r9
  char *v21; // r8
  __int64 v22; // rcx
  char v23; // al
  __int64 v24; // r9
  int v25; // r11d
  char *v26; // r9
  unsigned int v27; // edx
  char *v28; // rax
  __int64 v29; // r8
  unsigned __int64 v30; // r10
  int v31; // r10d
  unsigned __int64 v32; // r9
  char *v33; // rcx
  __int64 v34; // rdx
  const char *v35; // r8
  __int64 v36; // rcx
  int v37; // r10d
  int v38; // edx
  int v39; // ecx
  __int64 v40; // rcx
  int v41; // ecx
  unsigned __int8 *v42; // rbx
  const void *v43; // rsi
  char *v44; // rax
  int v45; // r11d
  _BYTE *Pool2; // rsi
  KIRQL v47; // bl
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  int v51; // r10d
  int v52; // edx
  int v53; // ecx
  __int64 v54; // rcx
  int v55; // ecx
  __int64 v56; // rdx
  unsigned int v57; // ecx
  char *v58; // r9
  __int64 v59; // r8
  unsigned __int64 v60; // r10
  unsigned int v61; // eax
  __int64 v62; // rax
  __int64 v63; // rbx
  unsigned int v64; // r9d
  _BYTE *v65; // rdx
  _BYTE *v66; // rcx
  __int64 v67; // rax
  int v68; // eax
  unsigned __int64 v69; // r9
  char *v70; // rcx
  __int64 v71; // rdx
  const char *v72; // r8
  __int64 v73; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-B8h] BYREF
  int *v75; // [rsp+58h] [rbp-A8h]
  int v76; // [rsp+60h] [rbp-A0h]
  int v77; // [rsp+64h] [rbp-9Ch]
  __int64 *v78; // [rsp+68h] [rbp-98h]
  __int64 v79; // [rsp+70h] [rbp-90h]
  int v80; // [rsp+78h] [rbp-88h] BYREF
  int v81; // [rsp+7Ch] [rbp-84h]
  __int16 v82; // [rsp+80h] [rbp-80h]
  int v83; // [rsp+88h] [rbp-78h] BYREF
  int v84; // [rsp+8Ch] [rbp-74h]
  __int16 v85; // [rsp+90h] [rbp-70h]
  CHAR pszDest[256]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE P[128]; // [rsp+1A0h] [rbp+A0h] BYREF

  v4 = *(unsigned __int8 **)(a1 + 120);
  v73 = 0LL;
  NameSpaceObjectNoLock = 0;
  v10 = *v4;
  v11 = (char *)(v4 + 1);
  if ( !(_BYTE)v10 )
  {
    *(_QWORD *)(a1 + 120) = v11;
    return NameSpaceObjectNoLock;
  }
  if ( (_BYTE)v10 == 91 && *v11 == 49 )
  {
    *(_QWORD *)(a1 + 120) = v4 + 2;
    *(_WORD *)(a2 + 2) = 16;
    if ( (gDebugger & 0xD0) != 0 )
    {
      ConPrintf("Debug");
    }
    return NameSpaceObjectNoLock;
  }
  v12 = (__int64)*(&OpcodeTable + v10);
  if ( !v12 )
  {
    NameSpaceObjectNoLock = -1072431097;
    LogError(-1072431097);
    v36 = *(_QWORD *)(a1 + 80);
    LODWORD(v73) = -1072431097;
    v83 = 3080270;
    v37 = 3;
    v84 = 65;
    v38 = 3;
    v85 = 0;
    v80 = 3080270;
    v81 = 65;
    v82 = 0;
    if ( v36 )
    {
      v39 = *(_DWORD *)(v36 + 40);
      v38 = 5;
      LOWORD(v80) = (char)v39;
      HIWORD(v80) = SBYTE1(v39);
      LOWORD(v81) = SBYTE2(v39);
      HIWORD(v81) = SHIBYTE(v39);
      v82 = 0;
    }
    v40 = *(_QWORD *)(a1 + 72);
    if ( v40 )
    {
      v41 = *(_DWORD *)(v40 + 40);
      v37 = 5;
      LOWORD(v83) = (char)v41;
      HIWORD(v83) = SBYTE1(v41);
      LOWORD(v84) = SBYTE2(v41);
      HIWORD(v84) = SHIBYTE(v41);
      v85 = 0;
    }
    UserData.Ptr = (unsigned __int64)&v80;
    UserData.Reserved = 0;
    UserData.Size = 2 * v38;
    v77 = 0;
    v75 = &v83;
    v76 = 2 * v37;
    v78 = &v73;
    v79 = 4LL;
    EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_AMLI_ERROR, 0LL, 3u, &UserData);
    v42 = *(unsigned __int8 **)(a1 + 120);
    v43 = (const void *)*v42;
    if ( (_BYTE)KdDebuggerEnabled )
    {
LABEL_74:
      DbgPrintEx(0x19u, 0, off_14008A638, v43, v42, 0LL, 0LL);
      if ( (gDebugger & 0x40000) != 0 )
      {
        RtlStringCbPrintfA(pszDest, 0x100uLL, "!amli err 0x%x %p %p %p %p;g", 141, v43, v42, 0LL, 0LL);
        DbgCommandString("ACPI", pszDest);
      }
      return NameSpaceObjectNoLock;
    }
LABEL_49:
    RtlStringCbPrintfA(pszDest, 0x100uLL, "AMLIDBG: !amli err 0x%x %p %p %p %p", 141, v43, v42, 0LL, 0LL);
    DbgPrintEx(0x19u, 0, "%s\n", pszDest);
    return NameSpaceObjectNoLock;
  }
  v13 = *(_DWORD *)(v12 + 28);
  if ( (v13 & 0x20) != 0 )
  {
    v16 = *(_QWORD *)(a1 + 80);
    v17 = -1LL;
    if ( (_BYTE)v10 == 92 )
    {
      v18 = 2147483646LL;
      v19 = "\\";
      v20 = 256LL;
      v21 = pszDest;
      do
      {
        if ( !v18 )
        {
          break;
        }
        if ( !*v19 )
        {
          break;
        }
        *v21++ = *v19++;
        --v18;
        --v20;
      }
      while ( v20 );
      *(_QWORD *)(a1 + 120) = v11;
      v22 = -1LL;
      *(_BYTE *)((__PAIR128__((unsigned __int64)v21, v20) - 1) >> 64) = 0;
      do
      {
        ++v22;
      }
      while ( pszDest[v22] );
      v23 = *v11;
      if ( !*v11 )
      {
        *(_QWORD *)(a1 + 120) = v4 + 2;
        goto LABEL_53;
      }
      if ( v23 == 47 )
      {
        v24 = 3LL;
        *(_QWORD *)(a1 + 120) = v4 + 2;
        v25 = v4[2];
        *(_QWORD *)(a1 + 120) = v4 + 3;
        if ( !(_BYTE)v25 )
        {
          goto LABEL_53;
        }
      }
      else if ( v23 == 46 )
      {
        v25 = 2;
        *(_QWORD *)(a1 + 120) = v4 + 2;
        v24 = 2LL;
      }
      else
      {
        v24 = 1LL;
        v25 = 1;
      }
      v26 = (char *)&v4[v24];
      while ( (unsigned __int64)(unsigned int)v22 + 4 < 0x100 )
      {
        v27 = 256 - v22;
        if ( (_DWORD)v22 != 256 )
        {
          v28 = &pszDest[(unsigned int)v22];
          if ( v27 <= 0x7FFFFFFF )
          {
            v29 = 4LL;
            v30 = v27;
            do
            {
              if ( !v29 )
              {
                break;
              }
              if ( !*v26 )
              {
                break;
              }
              *v28++ = *v26++;
              --v29;
              --v30;
            }
            while ( v30 );
            v28 = (char *)((__PAIR128__((unsigned __int64)v28, v30) - 1) >> 64);
          }
          *v28 = 0;
        }
        *(_QWORD *)(a1 + 120) += 4LL;
        v26 = *(char **)(a1 + 120);
        if ( !--v25 )
        {
          goto LABEL_53;
        }
        v31 = v22 + 5;
        if ( (unsigned int)(v22 + 5) >= 0x100 )
        {
          LODWORD(v22) = v22 + 4;
        }
        else
        {
          v32 = (unsigned int)(252 - v22);
          if ( (_DWORD)v22 != 252 )
          {
            v33 = &pszDest[(unsigned int)(v22 + 4)];
            if ( (unsigned int)v32 <= 0x7FFFFFFF )
            {
              v34 = 2147483646LL;
              v35 = ".";
              do
              {
                if ( !v34 )
                {
                  break;
                }
                if ( !*v35 )
                {
                  break;
                }
                *v33++ = *v35++;
                --v34;
                --v32;
              }
              while ( v32 );
              v33 = (char *)((__PAIR128__((unsigned __int64)v33, v32) - 1) >> 64);
            }
            *v33 = 0;
          }
          v26 = *(char **)(a1 + 120);
          LODWORD(v22) = v31;
        }
      }
      goto LABEL_129;
    }
    if ( (_BYTE)v10 == 94 )
    {
      RtlStringCchCopyA(pszDest, 0x100uLL, "^");
      ++*(_QWORD *)(a1 + 120);
      v64 = 1;
      v65 = *(_BYTE **)(a1 + 120);
      do
      {
        v66 = v65;
        if ( *v65 != 94 )
        {
          break;
        }
        ++v65;
        v67 = v64++;
        *(_QWORD *)(a1 + 120) = v65;
        v66 = v65;
        pszDest[v67] = 94;
      }
      while ( v64 < 0xFF );
      pszDest[v64] = 0;
      if ( *v66 == 94 )
      {
        NameSpaceObjectNoLock = -1073741562;
        LogError(-1073741562);
        AcpiDiagTraceAmlError(a1, -1073741562);
        PrintDebugMessage(0x81u, pszDest, 0LL, 0LL, 0LL);
        return NameSpaceObjectNoLock;
      }
      NameSpaceObjectNoLock = ParseNameTail(a1, (char **)(a1 + 120), pszDest);
    }
    else
    {
      pszDest[0] = 0;
      v56 = -1LL;
      do
      {
        ++v56;
      }
      while ( pszDest[v56] );
      if ( (_BYTE)v10 != 47 )
      {
        if ( (_BYTE)v10 == 46 )
        {
          *(_QWORD *)(a1 + 120) = v11;
          v45 = 2;
        }
        else
        {
          v45 = 1;
        }
LABEL_82:
        while ( (unsigned __int64)(unsigned int)v56 + 4 < 0x100 )
        {
          v57 = 256 - v56;
          if ( (_DWORD)v56 != 256 )
          {
            v44 = &pszDest[(unsigned int)v56];
            if ( v57 <= 0x7FFFFFFF )
            {
              v58 = *(char **)(a1 + 120);
              v59 = 4LL;
              v60 = v57;
              do
              {
                if ( !v59 )
                {
                  break;
                }
                if ( !*v58 )
                {
                  break;
                }
                *v44++ = *v58++;
                --v59;
                --v60;
              }
              while ( v60 );
              v44 = (char *)((__PAIR128__((unsigned __int64)v44, v60) - 1) >> 64);
            }
            *v44 = 0;
          }
          *(_QWORD *)(a1 + 120) += 4LL;
          if ( !--v45 )
          {
            goto LABEL_53;
          }
          v68 = v56;
          LODWORD(v56) = v56 + 4;
          if ( (unsigned int)(v68 + 5) < 0x100 )
          {
            v69 = (unsigned int)(252 - v68);
            if ( v68 != 252 )
            {
              v70 = &pszDest[(unsigned int)v56];
              if ( (unsigned int)v69 <= 0x7FFFFFFF )
              {
                v71 = 2147483646LL;
                v72 = ".";
                do
                {
                  if ( !v71 )
                  {
                    break;
                  }
                  if ( !*v72 )
                  {
                    break;
                  }
                  *v70++ = *v72++;
                  --v71;
                  --v69;
                }
                while ( v69 );
                v70 = (char *)((__PAIR128__((unsigned __int64)v70, v69) - 1) >> 64);
              }
              *v70 = 0;
            }
            LODWORD(v56) = v68 + 5;
          }
        }
LABEL_129:
        NameSpaceObjectNoLock = -1073741562;
        LogError(-1073741562);
        AcpiDiagTraceAmlError(a1, -1073741562);
        PrintDebugMessage(0x82u, pszDest, 0LL, 0LL, 0LL);
        goto LABEL_53;
      }
      *(_QWORD *)(a1 + 120) = v11;
      v45 = (unsigned __int8)*v11;
      *(_QWORD *)(a1 + 120) = v4 + 2;
      if ( (_BYTE)v45 )
      {
        goto LABEL_82;
      }
    }
LABEL_53:
    if ( !NameSpaceObjectNoLock )
    {
      if ( (gDebugger & 0xD0) != 0 )
      {
        ConPrintf("%s", pszDest);
      }
      do
      {
        ++v17;
      }
      while ( pszDest[v17] );
      if ( v17 + 1 >= 0x80 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v17 + 1, 'ipcA');
        if ( !Pool2 )
        {
          return (unsigned int)-1073741670;
        }
      }
      else
      {
        Pool2 = P;
      }
      memmove(Pool2, pszDest, v17);
      Pool2[v17] = 0;
      v47 = ExAcquireSpinLockShared(&ACPINamespaceLock);
      NameSpaceObjectNoLock = GetNameSpaceObjectNoLock(Pool2, v16, &v73, 0);
      ExReleaseSpinLockShared(&ACPINamespaceLock, v47);
      if ( P != Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      if ( NameSpaceObjectNoLock == -1073741772 )
      {
        if ( a3 )
        {
          return 0;
        }
        else
        {
          LogError(-1073741772);
          AcpiDiagTraceAmlError(a1, -1073741772);
          PrintDebugMessage(0x78u, pszDest, 0LL, 0LL, 0LL);
        }
      }
      else if ( !NameSpaceObjectNoLock )
      {
        v48 = v73;
        if ( v73 )
        {
          v49 = v73;
          *(_WORD *)(a2 + 2) = 128;
          if ( *(_WORD *)(v48 + 66) == 128 )
          {
            do
            {
              v49 = *(_QWORD *)(v49 + 80);
            }
            while ( *(_WORD *)(v49 + 66) == 128 );
          }
          if ( (gdwfAMLI & 4) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v49 + 112));
          }
          *(_QWORD *)(a2 + 16) = v49;
          DereferenceObjectEx(v48);
          DereferenceObjectEx(*(_QWORD *)(a2 + 16));
        }
      }
    }
    return NameSpaceObjectNoLock;
  }
  if ( (v13 & 2) == 0 )
  {
    if ( (v13 & 4) != 0 )
    {
      *(_QWORD *)(a1 + 120) = v11;
      v14 = (unsigned int)(v10 - 96);
      if ( (gDebugger & 0xD0) != 0 )
      {
        ConPrintf("Local%d", v14);
      }
      *(_WORD *)(a2 + 2) = 129;
      *(_QWORD *)(a2 + 16) = *(_QWORD *)(a1 + 96) + 8 * (v14 + 4 * v14 + 9);
      return NameSpaceObjectNoLock;
    }
    if ( (v13 & 0x80u) != 0 )
    {
      v61 = PushTerm(a1, (__int64)v4, a4, v12, a2);
      ++*(_QWORD *)(a1 + 120);
      return v61;
    }
    NameSpaceObjectNoLock = -1072431097;
    LogError(-1072431097);
    v50 = *(_QWORD *)(a1 + 80);
    LODWORD(v73) = -1072431097;
    v80 = 3080270;
    v51 = 3;
    v81 = 65;
    v52 = 3;
    v82 = 0;
    v83 = 3080270;
    v84 = 65;
    v85 = 0;
    if ( v50 )
    {
      v53 = *(_DWORD *)(v50 + 40);
      v52 = 5;
      LOWORD(v83) = (char)v53;
      HIWORD(v83) = SBYTE1(v53);
      LOWORD(v84) = SBYTE2(v53);
      HIWORD(v84) = SHIBYTE(v53);
      v85 = 0;
    }
    v54 = *(_QWORD *)(a1 + 72);
    if ( v54 )
    {
      v55 = *(_DWORD *)(v54 + 40);
      v51 = 5;
      LOWORD(v80) = (char)v55;
      HIWORD(v80) = SBYTE1(v55);
      LOWORD(v81) = SBYTE2(v55);
      HIWORD(v81) = SHIBYTE(v55);
      v82 = 0;
    }
    UserData.Ptr = (unsigned __int64)&v83;
    UserData.Reserved = 0;
    UserData.Size = 2 * v52;
    v77 = 0;
    v75 = &v80;
    v76 = 2 * v51;
    v78 = &v73;
    v79 = 4LL;
    EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_AMLI_ERROR, 0LL, 3u, &UserData);
    v42 = *(unsigned __int8 **)(a1 + 120);
    v43 = (const void *)*v42;
    if ( (_BYTE)KdDebuggerEnabled )
    {
      goto LABEL_74;
    }
    goto LABEL_49;
  }
  v62 = *(_QWORD *)(a1 + 96);
  v63 = (unsigned int)(v10 - 104);
  *(_QWORD *)(a1 + 120) = v11;
  if ( (unsigned int)v63 >= *(_DWORD *)(v62 + 60) )
  {
    NameSpaceObjectNoLock = -1072431099;
    LogError(-1072431099);
    AcpiDiagTraceAmlError(a1, -1072431099);
    PrintDebugMessage(0x8Eu, (const void *)(unsigned int)v63, 0LL, 0LL, 0LL);
  }
  else
  {
    if ( (gDebugger & 0xD0) != 0 )
    {
      ConPrintf("Arg%d", v63);
    }
    *(_WORD *)(a2 + 2) = 129;
    *(_QWORD *)(a2 + 16) = GetBaseData(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 64LL) + 40 * v63);
  }
  return NameSpaceObjectNoLock;
}
