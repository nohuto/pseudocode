/*
 * XREFs of LdrpResSearchResourceInsideDirectory
 * Callers:
 *     LdrpResSearchResourceHandle
 *     LdrpResSearchResourceMappedFile
 * Callees:
 *     __security_check_cookie
 *     LdrpResCompareResourceNames
 *     LdrpResReadFile
 *     LdrpSectionTableFromVirtualAddress
 *     LdrpTraceLoadMUIDll
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall LdrpResSearchResourceInsideDirectory(
        __int64 a1,
        char *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        int a8,
        __int64 a9,
        unsigned __int64 *a10,
        unsigned __int64 *a11,
        int a12,
        _WORD *a13)
{
  unsigned __int64 v13; // rbx
  __int64 v15; // r13
  __int64 v16; // r10
  _QWORD *v17; // r9
  _WORD *v18; // rdx
  _DWORD *SharedData; // rcx
  _BYTE *v20; // rcx
  int v21; // r11d
  int v22; // r14d
  int v23; // r12d
  bool v24; // si
  int v25; // r8d
  unsigned __int64 v26; // rdi
  unsigned int *v27; // r10
  signed __int16 *v28; // rcx
  unsigned int *Heap; // rax
  _BYTE *v30; // rax
  unsigned int *v31; // r14
  unsigned int *v32; // r15
  int v33; // r12d
  int v34; // esi
  unsigned int v35; // r15d
  NTSTATUS result; // eax
  unsigned __int64 v37; // rcx
  int v38; // eax
  unsigned __int64 v39; // r15
  unsigned __int64 v40; // r9
  int v41; // ebx
  unsigned int *v42; // r13
  unsigned __int64 v43; // rax
  char *v44; // rcx
  bool v45; // zf
  char v46; // r12
  __int64 v47; // rax
  __int64 v48; // rax
  int v49; // r14d
  int v50; // r11d
  __int64 v51; // rdx
  int v52; // edx
  __int64 v53; // rdx
  unsigned __int64 v54; // rbx
  unsigned __int64 v55; // rdi
  unsigned __int64 v56; // r15
  unsigned __int64 v57; // rdx
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // rcx
  unsigned __int64 v60; // r9
  unsigned __int64 *v61; // r8
  unsigned __int64 v62; // rax
  unsigned __int64 v63; // rcx
  unsigned __int64 v64; // r8
  __int64 v65; // rcx
  __int16 v66; // ax
  unsigned int v67; // eax
  __int64 v68; // r14
  unsigned __int64 v69; // r14
  __int64 v70; // rax
  __int64 v71; // rsi
  __int64 v72; // rax
  unsigned __int64 v73; // r9
  unsigned __int64 v74; // rdx
  unsigned __int64 v75; // rcx
  int v76; // r11d
  unsigned __int64 v77; // rdx
  unsigned __int64 v78; // r13
  unsigned __int8 *v79; // rcx
  int v80; // [rsp+40h] [rbp-178h]
  unsigned int *BaseAddress; // [rsp+48h] [rbp-170h]
  bool v82; // [rsp+50h] [rbp-168h]
  char v83; // [rsp+51h] [rbp-167h]
  unsigned __int16 v84; // [rsp+54h] [rbp-164h]
  unsigned int *v85; // [rsp+58h] [rbp-160h]
  unsigned __int64 v86; // [rsp+60h] [rbp-158h]
  char v87; // [rsp+68h] [rbp-150h]
  int v88; // [rsp+6Ch] [rbp-14Ch]
  int v89; // [rsp+70h] [rbp-148h]
  int v90; // [rsp+74h] [rbp-144h]
  unsigned int *v91; // [rsp+78h] [rbp-140h]
  unsigned __int64 v92; // [rsp+80h] [rbp-138h]
  const wchar_t *v93; // [rsp+88h] [rbp-130h]
  signed __int16 v95; // [rsp+98h] [rbp-120h]
  int v96; // [rsp+9Ch] [rbp-11Ch]
  int v97; // [rsp+A0h] [rbp-118h] BYREF
  int v98; // [rsp+A4h] [rbp-114h]
  unsigned __int64 v99; // [rsp+A8h] [rbp-110h]
  __int64 v100; // [rsp+B0h] [rbp-108h]
  unsigned int *v101; // [rsp+B8h] [rbp-100h]
  unsigned int *v102; // [rsp+C0h] [rbp-F8h]
  __int64 v103; // [rsp+C8h] [rbp-F0h]
  HANDLE FileHandle; // [rsp+D0h] [rbp-E8h]
  __int64 v105; // [rsp+D8h] [rbp-E0h]
  __int64 v106; // [rsp+E0h] [rbp-D8h]
  int v107; // [rsp+E8h] [rbp-D0h]
  __int64 v108; // [rsp+F0h] [rbp-C8h]
  _QWORD *v109; // [rsp+F8h] [rbp-C0h]
  _WORD *v110; // [rsp+100h] [rbp-B8h]
  unsigned __int64 v111; // [rsp+108h] [rbp-B0h]
  unsigned __int64 *v112; // [rsp+110h] [rbp-A8h]
  _QWORD v113[2]; // [rsp+118h] [rbp-A0h] BYREF
  _QWORD v114[2]; // [rsp+128h] [rbp-90h] BYREF
  unsigned int *v115; // [rsp+138h] [rbp-80h]
  unsigned __int64 *v116; // [rsp+140h] [rbp-78h]
  __int64 v117; // [rsp+148h] [rbp-70h]
  __int128 v118; // [rsp+150h] [rbp-68h] BYREF
  __int128 v119; // [rsp+160h] [rbp-58h] BYREF

  v13 = a4;
  v92 = a3;
  FileHandle = a2;
  v15 = a1;
  v100 = a1;
  v16 = a5;
  v106 = a5;
  v108 = a6;
  v17 = a7;
  v105 = (__int64)a7;
  v103 = a9;
  v112 = a10;
  v116 = a11;
  v18 = a13;
  v110 = a13;
  v97 = 0;
  v118 = 0LL;
  v95 = 0;
  LOWORD(v93) = 0;
  v119 = 0LL;
  BaseAddress = 0LL;
  v84 = 0;
  v113[0] = 5636180LL;
  v113[1] = L"LdrpResSearchResourceInsideDirectory Enter";
  v114[0] = 5505106LL;
  v114[1] = L"LdrpResSearchResourceInsideDirectory Exit";
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v20 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v20 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v20 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v79 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v79 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v113, *v79);
    v17 = (_QWORD *)v105;
    a3 = v92;
    v18 = v110;
    v16 = v106;
  }
  if ( !v13 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !v16 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !v17 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v21 = a8;
  if ( (unsigned int)(a8 - 1) > 3 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  LOBYTE(v22) = a12;
  v90 = a12;
  if ( (a12 & 0x8000) != 0 && ((unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL || !a6) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v23 = a12 & 0x1000;
  v89 = v23;
  v83 = v23 != 0;
  v24 = (a12 & 0x8800) == 34816;
  v82 = v24;
  if ( (a12 & 0x1000) != 0 && !a3 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (a12 & 0x8800) != 0x8800 && !v15 || v24 && !a2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v109 = v17;
  v25 = a8;
  v26 = v13;
  v27 = 0LL;
  v85 = 0LL;
  v91 = 0LL;
  v86 = 0LL;
  if ( v18 )
  {
    *v18 = 0;
  }
  v98 = 0;
  v28 = (signed __int16 *)v103;
LABEL_43:
  if ( !v26 || (v38 = v25, --v25, v96 = v25, v107 = v25, !v38) )
  {
    LOWORD(v35) = (_WORD)v93;
    goto LABEL_78;
  }
  v39 = *v17;
  v93 = (const wchar_t *)*v17;
  if ( !v25 && v21 == 3 )
  {
    v86 = v26;
    if ( !v28 )
    {
      v80 = -1073741811;
      goto LABEL_18;
    }
    v95 = *v28;
    v98 = 0;
    v84 = 0;
    if ( (~(_BYTE)v22 & 4) != 0 )
    {
      v39 = (unsigned __int16)v28[2];
      v93 = (const wchar_t *)v39;
    }
  }
  if ( v24 )
  {
    result = LdrpResReadFile((char *)FileHandle, v26, &v118, 0x10u);
    if ( result < 0 )
    {
      return result;
    }
    v25 = v96;
    v27 = v85;
    v21 = a8;
  }
  else if ( v23 )
  {
    if ( v26 + 24 < v26 )
    {
      goto LABEL_17;
    }
    v40 = v92;
    if ( v26 + 24 > v92 + (v15 & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      goto LABEL_17;
    }
    goto LABEL_50;
  }
  v40 = v92;
LABEL_50:
  if ( v24 )
  {
    v41 = WORD6(v118);
  }
  else
  {
    v41 = *(unsigned __int16 *)(v26 + 12);
  }
  v88 = v41;
  if ( v41 && v23 )
  {
    v51 = 8LL * (unsigned int)v41;
    v117 = v51;
    if ( v26 + v51 + 16 < v26 )
    {
      goto LABEL_17;
    }
    if ( v51 + v26 + 16 > v40 + (v15 & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      v80 = -1073741701;
      goto LABEL_18;
    }
  }
  v42 = (unsigned int *)(v26 + 16);
  v102 = (unsigned int *)(v26 + 16);
  if ( (v39 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    if ( v41 )
    {
      if ( v23 && (unsigned int *)((char *)v42 + v41) < v42 )
      {
        v80 = -1073741701;
        goto LABEL_18;
      }
      v42 += 2 * v41;
      v102 = v42;
    }
    v41 = HIWORD(v118);
    if ( !v24 )
    {
      v41 = *(unsigned __int16 *)(v26 + 14);
    }
    v88 = v41;
    if ( v23 )
    {
      v43 = 8LL * (unsigned int)v41;
      v113[0] = v43;
      if ( v43 > 0xFFFFFFFF )
      {
        goto LABEL_17;
      }
      v44 = (char *)v42 + (unsigned int)v43;
      if ( v44 < (char *)v42 )
      {
        goto LABEL_17;
      }
      if ( (unsigned __int64)v44 > v40 + (v100 & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        v80 = -1073741701;
        goto LABEL_18;
      }
    }
  }
  if ( !v41 )
  {
    v99 = 0LL;
    goto LABEL_80;
  }
  if ( !v24 )
  {
    goto LABEL_31;
  }
  if ( BaseAddress )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
    v41 = v88;
  }
  Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8LL * v41);
  BaseAddress = Heap;
  if ( !Heap )
  {
    v80 = -1073741801;
    goto LABEL_19;
  }
  v41 = v88;
  result = LdrpResReadFile((char *)FileHandle, (__int64)v102, Heap, 8 * v88);
  if ( result >= 0 )
  {
    v42 = BaseAddress;
    v102 = BaseAddress;
    LOBYTE(v22) = a12;
    v90 = a12;
    v27 = v91;
    v85 = v91;
    v105 = (__int64)v109;
    v96 = v107;
    v98 = v84;
LABEL_31:
    if ( v86 && (v22 & 0x20) != 0 )
    {
      v26 = 0LL;
      v99 = 0LL;
      v13 = a4;
      v27 = (unsigned int *)(a4 + v42[1]);
      v85 = v27;
      if ( v23 && (unsigned __int64)v27 < a4 )
      {
        v80 = -1073741701;
        goto LABEL_18;
      }
      v35 = *v42;
      v24 = v82;
      v25 = v96;
      v15 = v100;
      v21 = a8;
      goto LABEL_78;
    }
LABEL_32:
    v26 = 0LL;
    v99 = 0LL;
    v31 = v42;
    v102 = v42;
    v32 = &v42[2 * v41 - 2];
    v115 = v32;
    v33 = v41;
    v34 = v41;
    while ( 1 )
    {
      if ( v31 > v32 )
      {
        LOWORD(v35) = (_WORD)v93;
        goto LABEL_91;
      }
      v34 >>= 1;
      if ( !v34 )
      {
        LOWORD(v35) = (_WORD)v93;
        if ( v33 )
        {
          result = LdrpResCompareResourceNames(v100, FileHandle, v92, v93, a4, v31, v90, &v97);
          if ( result < 0 )
          {
            return result;
          }
          v23 = v89;
          if ( v97 )
          {
            goto LABEL_38;
          }
          v48 = v31[1];
          if ( (int)v48 < 0 )
          {
            if ( !v89 )
            {
              v26 = a4 + (v48 & 0xFFFFFFFF7FFFFFFFuLL);
              v99 = v26;
              goto LABEL_38;
            }
            if ( !v86 )
            {
              LODWORD(v48) = v48 & 0x7FFFFFFF;
              v26 = a4 + v48;
              if ( a4 + v48 >= a4 )
              {
                v99 = a4 + v48;
                goto LABEL_38;
              }
              goto LABEL_17;
            }
            v80 = -1073741701;
LABEL_18:
            Heap = BaseAddress;
LABEL_19:
            if ( Heap )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
            }
            if ( RtlGetCurrentServiceSessionId() )
            {
              v30 = (char *)NtCurrentPeb()->SharedData + 555;
            }
            else
            {
              v30 = (_BYTE *)(&SharedUserData + 901);
            }
            if ( (*v30 & 1) != 0 )
            {
              if ( RtlGetCurrentServiceSessionId() )
              {
                LdrpTraceLoadMUIDll((unsigned __int16 *)v114, *((unsigned __int8 *)NtCurrentPeb()->SharedData + 554));
              }
              else
              {
                LdrpTraceLoadMUIDll((unsigned __int16 *)v114, LOBYTE(SharedUserData.UserModeGlobalLogger[2]));
              }
            }
            return v80;
          }
          if ( !v89 )
          {
            v27 = (unsigned int *)(a4 + v48);
            v85 = (unsigned int *)(a4 + v48);
            v91 = (unsigned int *)(a4 + v48);
            goto LABEL_39;
          }
          v37 = v86;
          if ( !v86 )
          {
            v80 = -1073741701;
            goto LABEL_18;
          }
          v27 = (unsigned int *)(a4 + v48);
          v85 = (unsigned int *)(a4 + v48);
          if ( a4 + v48 < a4 )
          {
            goto LABEL_17;
          }
          v91 = (unsigned int *)(a4 + v48);
LABEL_40:
          LOBYTE(v22) = v90;
          if ( !v37 || v27 )
          {
            v28 = (signed __int16 *)v103;
            goto LABEL_42;
          }
          if ( (v90 & 4) == 0 )
          {
            HIWORD(v52) = HIWORD(v98);
            LOWORD(v52) = v98 + 1;
            v98 = v52;
            v84 = v52;
            v28 = (signed __int16 *)v103;
            if ( (unsigned __int16)v52 < v95 )
            {
              v93 = (const wchar_t *)*(unsigned __int16 *)(v103 + 8LL * (unsigned __int16)v52 + 4);
              goto LABEL_32;
            }
            if ( !*(_BYTE *)(v103 + 516) )
            {
              v22 = v90 | 0x20;
              v90 = v22;
              a12 = v22;
              goto LABEL_31;
            }
LABEL_42:
            v17 = (_QWORD *)(v105 + 8);
            v105 = (__int64)v17;
            v109 = v17;
            v24 = v82;
            v25 = v96;
            v15 = v100;
            v13 = a4;
            v21 = a8;
            goto LABEL_43;
          }
          v24 = v82;
          v25 = v96;
          v15 = v100;
          v13 = a4;
          v21 = a8;
LABEL_78:
          v49 = v22 & 2;
          if ( v27 && !v49 )
          {
            if ( !v23 )
            {
              v53 = v92;
              goto LABEL_103;
            }
            if ( (unsigned __int64)v27 > v13 )
            {
              v53 = v92;
              if ( (unsigned __int64)(v27 + 4) <= v92 + (v15 & 0xFFFFFFFFFFFFFFFCuLL) )
              {
LABEL_103:
                if ( v110 )
                {
                  *v110 = v35;
                }
                v54 = v15 & 0xFFFFFFFFFFFFFFFCuLL;
                if ( (v15 & 1) != 0 || v24 )
                {
                  v66 = *(_WORD *)(v106 + 24);
                  if ( v66 == 267 )
                  {
                    v67 = *(_DWORD *)(v106 + 136);
                  }
                  else if ( v66 == 523 )
                  {
                    v67 = *(_DWORD *)(v106 + 152);
                  }
                  else
                  {
                    v67 = 0;
                  }
                  if ( !v67 )
                  {
                    v80 = -1073741687;
                    goto LABEL_18;
                  }
                  if ( v23 )
                  {
                    if ( v67 + v54 < v54 )
                    {
                      goto LABEL_17;
                    }
                    v56 = a4;
                    if ( v67 + v54 < a4 )
                    {
                      v80 = -1073741701;
                      goto LABEL_18;
                    }
                  }
                  else
                  {
                    v56 = a4;
                  }
                  v55 = v54 + v67 - v56;
                  v111 = v55;
                  v68 = LdrpSectionTableFromVirtualAddress(v15 & 0xFFFFFFFFFFFFFFFCuLL, v53, v106, v108, v67, v83);
                  if ( !v68 )
                  {
                    v80 = -1073741701;
                    goto LABEL_18;
                  }
                  if ( v24 )
                  {
                    result = LdrpResReadFile((char *)FileHandle, (__int64)v85, &v119, 0x10u);
                    if ( result < 0 )
                    {
                      return result;
                    }
                    v27 = (unsigned int *)&v119;
                    v85 = (unsigned int *)&v119;
                  }
                  else
                  {
                    v27 = v85;
                  }
                  if ( *v27 > *(_DWORD *)(v68 + 8) )
                  {
                    v69 = *(unsigned int *)(v68 + 12);
                    v70 = LdrpSectionTableFromVirtualAddress(v15 & 0xFFFFFFFFFFFFFFFCuLL, v92, v106, v108, *v27, v83);
                    if ( !v70 )
                    {
                      v80 = -1073741701;
                      goto LABEL_18;
                    }
                    v71 = *(unsigned int *)(v70 + 12);
                    v72 = LdrpSectionTableFromVirtualAddress(
                            v15 & 0xFFFFFFFFFFFFFFFCuLL,
                            v92,
                            v106,
                            v108,
                            *(_DWORD *)(v70 + 12),
                            v83);
                    if ( v72 )
                    {
                      if ( v23 )
                      {
                        v73 = v54 + (unsigned int)v71 - (unsigned __int64)*(unsigned int *)(v72 + 12);
                        if ( v73 < v54 )
                        {
                          goto LABEL_17;
                        }
                        if ( v73 + *(unsigned int *)(v72 + 20) < v73 )
                        {
                          v80 = -1073741701;
                          goto LABEL_18;
                        }
                      }
                      v74 = v54 + v71 - *(unsigned int *)(v72 + 12) + *(unsigned int *)(v72 + 20);
                    }
                    else
                    {
                      v74 = 0LL;
                    }
                    if ( v23 )
                    {
                      v75 = *(unsigned int *)(v72 + 12);
                      if ( v75 < v69 )
                      {
                        goto LABEL_17;
                      }
                      if ( v75 - v69 < v74 - v56 )
                      {
                        v80 = -1073741701;
                        goto LABEL_18;
                      }
                    }
                    v55 += v56 + *(unsigned int *)(v72 + 12) - v69 - v74;
                    v111 = v55;
                    v27 = v85;
                  }
                }
                else
                {
                  v55 = 0LL;
                  v111 = 0LL;
                  v56 = a4;
                }
                v57 = v27[1];
                if ( !v23 )
                {
                  v59 = 0LL;
                  v60 = v92;
                  goto LABEL_115;
                }
                v58 = *v27;
                if ( v58 < v55 )
                {
                  goto LABEL_17;
                }
                v59 = v58 - v55;
                if ( v59 >= v56 - v15 )
                {
                  v60 = v92;
                  if ( v59 <= v92 && (_DWORD)v57 && v57 <= v92 )
                  {
                    if ( v59 + (unsigned int)v57 > v92 )
                    {
                      v80 = -1073741701;
                      goto LABEL_18;
                    }
LABEL_115:
                    v61 = v112;
                    if ( v112 )
                    {
                      if ( v23 )
                      {
                        v62 = v59 + v54;
                        if ( v59 + v54 < v54 )
                        {
                          goto LABEL_17;
                        }
                        if ( v62 > v60 + (v15 & 0xFFFFFFFFFFFFFFFCuLL) )
                        {
                          v80 = -1073741701;
                          goto LABEL_18;
                        }
                      }
                      else
                      {
                        v62 = v54 + *v27 - v55;
                      }
                      *v112 = v62;
                    }
                    if ( v116 )
                    {
                      if ( v23 && v61 )
                      {
                        v63 = *v61;
                        v64 = *v61 + v57;
                        if ( v64 < v63 )
                        {
                          goto LABEL_17;
                        }
                        if ( v64 > v60 + (v15 & 0xFFFFFFFFFFFFFFFCuLL) )
                        {
                          v80 = -1073741701;
                          goto LABEL_18;
                        }
                      }
                      *v116 = v57;
                    }
                    v80 = 0;
                    goto LABEL_18;
                  }
                }
              }
            }
            v80 = -1073741701;
            goto LABEL_18;
          }
          if ( v26 && v49 )
          {
            if ( v23 )
            {
              if ( v26 + 24 < v26 || (v77 = v92, v26 + 24 > v92 + (v15 & 0xFFFFFFFFFFFFFFFCuLL)) )
              {
                v99 = 0LL;
                v80 = -1073741701;
                goto LABEL_18;
              }
            }
            else
            {
              v77 = v92;
            }
            if ( v112 )
            {
              if ( v23 )
              {
                v78 = v15 & 0xFFFFFFFFFFFFFFFCuLL;
                if ( v26 < v78 )
                {
                  goto LABEL_17;
                }
                if ( v26 > v77 + v78 )
                {
                  v80 = -1073741701;
                  goto LABEL_18;
                }
              }
              *v112 = v26;
            }
            v80 = 0;
            goto LABEL_18;
          }
LABEL_80:
          v50 = v21 - v25;
          if ( v50 == 1 )
          {
            v80 = -1073741686;
          }
          else
          {
            v76 = v50 - 2;
            if ( v76 )
            {
              if ( v76 == 1 )
              {
                v80 = -1073741308;
              }
              else
              {
                v80 = -1073741811;
              }
            }
            else
            {
              v80 = -1073741685;
            }
          }
          goto LABEL_18;
        }
LABEL_91:
        v23 = v89;
        goto LABEL_39;
      }
      v101 = v31;
      v46 = v33 & 1;
      v45 = v46 == 0;
      v87 = v46;
      v33 = v34 - 1;
      if ( v45 )
      {
        v47 = v33;
      }
      else
      {
        v47 = v34;
      }
      v101 = &v31[2 * v47];
      result = LdrpResCompareResourceNames(v100, FileHandle, v92, v93, a4, v101, v90, &v97);
      if ( result < 0 )
      {
        return result;
      }
      if ( !v97 )
      {
        v65 = v101[1];
        v23 = v89;
        if ( (int)v65 >= 0 )
        {
          v99 = 0LL;
          if ( v89 )
          {
            if ( !v86 )
            {
              v80 = -1073741701;
              goto LABEL_18;
            }
            v27 = (unsigned int *)(a4 + v65);
            v85 = (unsigned int *)(a4 + v65);
            if ( a4 + v65 < a4 )
            {
              goto LABEL_17;
            }
            v91 = (unsigned int *)(a4 + v65);
            LOWORD(v35) = (_WORD)v93;
          }
          else
          {
            v27 = (unsigned int *)(a4 + v65);
            v85 = (unsigned int *)(a4 + v65);
            v91 = (unsigned int *)(a4 + v65);
            LOWORD(v35) = (_WORD)v93;
          }
        }
        else
        {
          if ( v89 )
          {
            if ( v86 )
            {
              v80 = -1073741701;
            }
            else
            {
              LODWORD(v65) = v65 & 0x7FFFFFFF;
              v26 = a4 + v65;
              if ( a4 + v65 >= a4 )
              {
                v99 = a4 + v65;
                LOWORD(v35) = (_WORD)v93;
                goto LABEL_38;
              }
LABEL_17:
              v80 = -1073741701;
            }
            goto LABEL_18;
          }
          v26 = a4 + (v65 & 0xFFFFFFFF7FFFFFFFuLL);
          v99 = v26;
          LOWORD(v35) = (_WORD)v93;
LABEL_38:
          v27 = v85;
        }
LABEL_39:
        v37 = v86;
        goto LABEL_40;
      }
      if ( v97 >= 0 )
      {
        break;
      }
      v32 = v101 - 2;
      v115 = v101 - 2;
      if ( v87 )
      {
        goto LABEL_68;
      }
      --v34;
LABEL_69:
      v27 = v85;
    }
    v31 = v101 + 2;
    v102 = v101 + 2;
LABEL_68:
    v33 = v34;
    goto LABEL_69;
  }
  return result;
}
