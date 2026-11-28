/*
 * XREFs of EnumResourceTypesInternal @ 0x180094FC4
 * Callers:
 *     EnumResourceTypesExW @ 0x180094FA0 (EnumResourceTypesExW.c)
 *     EnumResourceTypesExA @ 0x180181F80 (EnumResourceTypesExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BasepMapModuleHandle @ 0x180093AF0 (BasepMapModuleHandle.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x180094668 (GetMunResourceModuleForEnumIfExist.c)
 *     ConverStringWithHeapAlloc @ 0x180094784 (ConverStringWithHeapAlloc.c)
 *     GetResourceDirectory @ 0x1800F9CE4 (GetResourceDirectory.c)
 *     ULongLongMult @ 0x1800FF6B8 (ULongLongMult.c)
 *     GetRcConfig @ 0x1800FFE04 (GetRcConfig.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall EnumResourceTypesInternal(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64, __int64, __int64),
        __int64 a3,
        unsigned int a4,
        LANGID a5,
        char a6)
{
  unsigned int v6; // r15d
  unsigned __int64 v7; // r13
  int ResourceDirectory; // ebx
  int v9; // edi
  int v10; // r14d
  int v11; // eax
  int v12; // ecx
  NTSTATUS v13; // ecx
  PVOID v15; // rax
  unsigned int v16; // r9d
  int v17; // r8d
  NTSTATUS AlternateResourceModule; // eax
  __int64 v19; // r9
  PVOID v20; // r10
  int v21; // r8d
  char v22; // dl
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // rbx
  int v25; // eax
  int v26; // eax
  unsigned __int64 v27; // rbx
  int v28; // eax
  int v29; // eax
  int v30; // ebx
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  __int64 v35; // rdx
  ULONGLONG v36; // rdx
  int v37; // eax
  __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  int v40; // eax
  __int64 v41; // rbx
  unsigned __int16 *v42; // rbx
  int v43; // edi
  unsigned __int64 v44; // rax
  ULONGLONG v45; // rdi
  int v46; // eax
  int v47; // eax
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // rcx
  int v50; // eax
  unsigned __int64 v51; // rdx
  int v52; // eax
  int v53; // eax
  PVOID Heap; // rbx
  NTSTATUS v55; // ecx
  __int64 v56; // rdx
  ULONGLONG v57; // rdx
  int v58; // eax
  __int64 v59; // rcx
  unsigned __int64 v60; // rdx
  int v61; // eax
  __int64 v62; // rbx
  unsigned __int16 *v63; // rbx
  int v64; // edi
  unsigned __int64 v65; // rax
  ULONGLONG v66; // rdi
  int v67; // eax
  int v68; // eax
  unsigned __int64 v69; // rdx
  unsigned __int64 v70; // rcx
  int v71; // eax
  unsigned __int64 v72; // rdx
  int v73; // eax
  int v74; // eax
  PVOID v75; // rdi
  NTSTATUS v76; // ecx
  int v77; // eax
  unsigned __int16 *v78; // rcx
  signed __int64 v79; // r8
  unsigned __int16 v80; // dx
  int v81; // ecx
  int IsTypeExist; // r8d
  NTSTATUS v83; // eax
  void *v84; // rdx
  int v85; // eax
  unsigned int v86; // ebx
  int v87; // eax
  int v88; // eax
  int v89; // eax
  int v90; // eax
  int v91; // r14d
  __int64 v92; // r8
  __int64 v93; // rdx
  int v94; // eax
  int v95; // eax
  unsigned int v96; // [rsp+30h] [rbp-F8h]
  PVOID P; // [rsp+38h] [rbp-F0h]
  ULONGLONG pullResult; // [rsp+40h] [rbp-E8h] BYREF
  int v99; // [rsp+48h] [rbp-E0h]
  int v100; // [rsp+4Ch] [rbp-DCh]
  int v101; // [rsp+50h] [rbp-D8h]
  PVOID v102; // [rsp+58h] [rbp-D0h]
  unsigned int v103; // [rsp+60h] [rbp-C8h]
  int v104; // [rsp+64h] [rbp-C4h] BYREF
  PVOID DllHandle; // [rsp+68h] [rbp-C0h] BYREF
  PVOID ResourceDllBase; // [rsp+70h] [rbp-B8h] BYREF
  unsigned int *v107; // [rsp+78h] [rbp-B0h]
  unsigned int *v108; // [rsp+80h] [rbp-A8h]
  __int64 v109; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v110; // [rsp+90h] [rbp-98h] BYREF
  PVOID v111; // [rsp+98h] [rbp-90h] BYREF
  unsigned __int64 v112; // [rsp+A0h] [rbp-88h]
  unsigned int v113; // [rsp+A8h] [rbp-80h]
  unsigned int v114; // [rsp+ACh] [rbp-7Ch]
  int v115; // [rsp+B0h] [rbp-78h]
  ULONGLONG v116; // [rsp+B8h] [rbp-70h] BYREF
  ULONGLONG v117; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int16 *v118; // [rsp+C8h] [rbp-60h]
  PCWCH UnicodeString; // [rsp+D0h] [rbp-58h]
  __int64 v120; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v121; // [rsp+E0h] [rbp-48h]
  ULONG v122[16]; // [rsp+E8h] [rbp-40h] BYREF
  __int64 v123; // [rsp+130h] [rbp+8h]
  unsigned int v126; // [rsp+148h] [rbp+20h] BYREF

  v123 = a1;
  v6 = a4;
  v7 = 0LL;
  v112 = 0LL;
  v117 = 0LL;
  v116 = 0LL;
  v108 = 0LL;
  v107 = 0LL;
  v121 = 0LL;
  P = 0LL;
  v102 = 0LL;
  UnicodeString = 0LL;
  v111 = 0LL;
  v122[0] = 0;
  v113 = 0;
  v114 = 0;
  ResourceDllBase = 0LL;
  v126 = 0;
  ResourceDirectory = 0;
  v9 = 0;
  v10 = a4 & 8;
  v99 = v10;
  pullResult = 0LL;
  v109 = 0LL;
  v110 = 0LL;
  v120 = 0LL;
  v104 = 0;
  v115 = a4 & 0x10;
  if ( (a4 & 0xFFFFFFE4) != 0 )
  {
    v11 = 0;
    goto LABEL_12;
  }
  v12 = a4 | 3;
  if ( (a4 & 0x17) != 0 )
    v12 = a4;
  v6 = v12;
  if ( (a4 & 6) == 6 )
    goto LABEL_6;
  if ( (a4 & 0x10) == 0 )
  {
LABEL_10:
    v11 = 1;
    goto LABEL_11;
  }
  if ( (a4 & 7) == 0 )
  {
    v6 = v12 & 0xFFFFFFEE | 1;
    goto LABEL_10;
  }
LABEL_6:
  v11 = 0;
LABEL_11:
  a1 = v123;
LABEL_12:
  if ( !v11 )
  {
    v13 = -1073741811;
LABEL_14:
    BaseSetLastNTError(v13);
    return 0LL;
  }
  v15 = BasepMapModuleHandle(a1, 1);
  DllHandle = v15;
  if ( !v17 )
    GetRcConfig(v15, v16, &v120);
  if ( (v6 & 2) == 0 )
    goto LABEL_31;
  if ( !v120 || (*(_BYTE *)(v120 + 16) & 1) == 0 )
  {
    ResourceDirectory = -1073020927;
LABEL_31:
    v20 = 0LL;
    goto LABEL_32;
  }
  if ( a5 )
    AlternateResourceModule = LdrLoadAlternateResourceModuleEx(DllHandle, a5, &ResourceDllBase, 0LL, 0x80u);
  else
    AlternateResourceModule = LdrLoadAlternateResourceModule(DllHandle, (PWSTR)&ResourceDllBase);
  v20 = 0LL;
  if ( AlternateResourceModule < 0 )
  {
    ResourceDirectory = -1073020927;
  }
  else
  {
    if ( v10 )
    {
      LOBYTE(v19) = 1;
      if ( (int)LdrpResGetMappingSize(ResourceDllBase, &v109, 256LL, v19) < 0 )
        v109 = 0LL;
    }
    ResourceDirectory = GetResourceDirectory((_DWORD)ResourceDllBase, v109, v6, (unsigned int)&v126, (__int64)&v116);
    v20 = 0LL;
    if ( ResourceDirectory >= 0 )
      v112 = v116;
  }
LABEL_32:
  if ( (v6 & 1) != 0 )
  {
    GetMunResourceModuleForEnumIfExist(&DllHandle, v6, 0LL, &v120, 0LL);
    if ( v10 && (int)LdrpResGetMappingSize(DllHandle, &v110, 256LL, 0LL) < 0 )
      v110 = 0LL;
    v9 = GetResourceDirectory((_DWORD)DllHandle, v110, v6, (unsigned int)&v126, (__int64)&v117);
    v20 = 0LL;
    if ( v9 >= 0 )
      v7 = v117;
  }
  v21 = 0;
  if ( (v6 & 3) == 3 && ResourceDirectory < 0 && v9 < 0 )
  {
    v21 = v9;
    v22 = ~(_BYTE)v6;
  }
  else
  {
    v22 = ~(_BYTE)v6;
    if ( (~(_BYTE)v6 & 2) != 0 && (v6 & 1) != 0 && v9 < 0 )
      v21 = v9;
  }
  if ( (v22 & 1) != 0 && (v6 & 2) != 0 && ResourceDirectory < 0 )
    v21 = ResourceDirectory;
  if ( v21 < 0 )
  {
    v13 = v21;
    goto LABEL_14;
  }
  v96 = 1;
  v23 = v112;
  if ( v112 )
  {
    if ( v10 )
    {
      v24 = v112 + 16;
      if ( v112 + 16 < v112 )
      {
        pullResult = -1LL;
        BaseSetLastNTError(-1073741701);
        v20 = 0LL;
        v25 = 0;
      }
      else
      {
        pullResult = v112 + 16;
        v25 = 1;
      }
      if ( !v25 )
        goto LABEL_303;
      if ( v24 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
        || v24 > v109 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        BaseSetLastNTError(-1073741701);
        v20 = 0LL;
        v26 = 0;
      }
      else
      {
        v26 = 1;
      }
      if ( !v26 )
        goto LABEL_303;
    }
    v107 = (unsigned int *)(v23 + 16);
  }
  if ( v7 )
  {
    if ( v99 )
    {
      v27 = v7 + 16;
      if ( v7 + 16 < v7 )
      {
        pullResult = -1LL;
        BaseSetLastNTError(-1073741701);
        v20 = 0LL;
        v28 = 0;
      }
      else
      {
        pullResult = v7 + 16;
        v28 = 1;
      }
      if ( !v28 )
        goto LABEL_303;
      if ( v27 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
        || v27 > v110 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        BaseSetLastNTError(-1073741701);
        v20 = 0LL;
        v29 = 0;
      }
      else
      {
        v29 = 1;
      }
      if ( !v29 )
        goto LABEL_303;
    }
    v108 = (unsigned int *)(v7 + 16);
  }
  v126 = 0;
  v103 = 0;
  v30 = v99;
  if ( v99 )
  {
    if ( v23 && *(_WORD *)(v23 + 12) )
    {
      if ( ULongLongMult(*(unsigned __int16 *)(v23 + 12), 8uLL, &pullResult) < 0 )
      {
        BaseSetLastNTError(-1073741701);
        v20 = 0LL;
        v31 = 0;
      }
      else
      {
        v31 = 1;
      }
      if ( !v31 )
        goto LABEL_303;
      if ( v23 + pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
        || v23 + pullResult > v109 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        BaseSetLastNTError(-1073741701);
        v20 = 0LL;
        v32 = 0;
      }
      else
      {
        v32 = 1;
      }
      if ( !v32 )
        goto LABEL_303;
    }
    if ( v7 && *(_WORD *)(v7 + 12) != (_WORD)v20 )
    {
      if ( ULongLongMult(*(unsigned __int16 *)(v7 + 12), 8uLL, &pullResult) < 0 )
      {
        BaseSetLastNTError(-1073741701);
        v20 = 0LL;
        v33 = 0;
      }
      else
      {
        v33 = 1;
      }
      if ( !v33
        || (v7 + pullResult < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
         || v7 + pullResult > v110 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
          ? (BaseSetLastNTError(-1073741701), v20 = 0LL, v34 = 0)
          : (v34 = 1),
            !v34) )
      {
LABEL_303:
        v96 = (unsigned int)v20;
LABEL_304:
        Heap = P;
        goto LABEL_305;
      }
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (!v23 || v126 >= *(unsigned __int16 *)(v23 + 12)) && (!v7 || v103 >= *(unsigned __int16 *)(v7 + 12)) )
        goto LABEL_237;
      if ( v23 && v126 < *(unsigned __int16 *)(v23 + 12) )
      {
        if ( v30 )
        {
          v35 = *v107;
          LODWORD(v35) = v35 & 0x7FFFFFFF;
          v36 = v116 + v35 + 4;
          if ( v36 < v116 )
          {
            pullResult = -1LL;
            BaseSetLastNTError(-1073741701);
            v20 = 0LL;
            v37 = 0;
          }
          else
          {
            pullResult = v36;
            v37 = 1;
          }
          if ( !v37 )
            goto LABEL_303;
          v38 = *v107;
          LODWORD(v38) = v38 & 0x7FFFFFFF;
          v39 = v38 + v116 + 4;
          if ( v39 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
            || v39 > v109 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            BaseSetLastNTError(-1073741701);
            v20 = 0LL;
            v40 = 0;
          }
          else
          {
            v40 = 1;
          }
          if ( !v40 )
            goto LABEL_303;
        }
        v41 = *v107;
        LODWORD(v41) = v41 & 0x7FFFFFFF;
        v42 = (unsigned __int16 *)(v116 + v41);
        v118 = v42;
        v43 = v99;
        if ( v99 )
        {
          v44 = *v42;
          v45 = v44 + 1;
          if ( v44 + 1 < v44 )
          {
            v45 = -1LL;
            pullResult = -1LL;
            BaseSetLastNTError(-1073741701);
            v20 = 0LL;
            v46 = 0;
          }
          else
          {
            pullResult = v44 + 1;
            v46 = 1;
          }
          if ( !v46 )
            goto LABEL_303;
          if ( ULongLongMult(v45, 2uLL, &pullResult) < 0 )
          {
            BaseSetLastNTError(-1073741701);
            v20 = 0LL;
            v47 = 0;
          }
          else
          {
            v47 = 1;
          }
          if ( !v47 )
            goto LABEL_303;
          v48 = v126 + (unsigned __int64)*v42;
          v49 = v126 & 0xFFFFFFFC;
          if ( v48 < v49 || v48 > v49 + 260 )
          {
            BaseSetLastNTError(-1073741701);
            v20 = 0LL;
            v50 = 0;
          }
          else
          {
            v50 = 1;
          }
          if ( !v50 )
            goto LABEL_303;
          v51 = (unsigned __int64)v42 + pullResult + 2;
          if ( v51 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
            || v51 > v109 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            BaseSetLastNTError(-1073741701);
            v20 = 0LL;
            v52 = 0;
          }
          else
          {
            v52 = 1;
          }
          if ( !v52 )
            goto LABEL_303;
          v43 = v99;
        }
        if ( 2 * (unsigned int)*v42 + 2 >= v113 )
        {
          if ( P != v20 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
            v20 = 0LL;
            P = 0LL;
            v42 = v118;
          }
          if ( v43 )
          {
            if ( pullResult + 64 < pullResult )
            {
              pullResult = -1LL;
              BaseSetLastNTError(-1073741701);
              v20 = 0LL;
              v53 = 0;
            }
            else
            {
              pullResult += 64LL;
              v53 = 1;
            }
            if ( !v53 )
              goto LABEL_303;
          }
          v113 = (2 * *v42 + 64) & 0xFFFFFFC0;
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v113);
          P = Heap;
          if ( !Heap )
          {
            v55 = -1073741801;
            goto LABEL_143;
          }
          v42 = v118;
        }
        memcpy_0(P, v42 + 1, 2LL * *v42);
        v20 = 0LL;
        *((_WORD *)P + *v42) = 0;
        v30 = v99;
      }
      else if ( P != v20 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        v20 = 0LL;
        P = 0LL;
      }
      if ( v7 && v103 < *(unsigned __int16 *)(v7 + 12) )
      {
        if ( v30 )
        {
          v56 = *v108;
          LODWORD(v56) = v56 & 0x7FFFFFFF;
          v57 = v117 + v56 + 4;
          if ( v57 < v117 )
          {
            pullResult = -1LL;
            BaseSetLastNTError(-1073741701);
            v20 = 0LL;
            v58 = 0;
          }
          else
          {
            pullResult = v57;
            v58 = 1;
          }
          if ( !v58 )
            goto LABEL_303;
          v59 = *v108;
          LODWORD(v59) = v59 & 0x7FFFFFFF;
          v60 = v59 + v117 + 4;
          if ( v60 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
            || v60 > v110 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            BaseSetLastNTError(-1073741701);
            v20 = 0LL;
            v61 = 0;
          }
          else
          {
            v61 = 1;
          }
          if ( !v61 )
            goto LABEL_303;
        }
        v62 = *v108;
        LODWORD(v62) = v62 & 0x7FFFFFFF;
        v63 = (unsigned __int16 *)(v117 + v62);
        v118 = v63;
        v64 = v99;
        if ( v99 )
        {
          v65 = *v63;
          v66 = v65 + 1;
          if ( v65 + 1 < v65 )
          {
            v66 = -1LL;
            pullResult = -1LL;
            BaseSetLastNTError(-1073741701);
            v20 = 0LL;
            v67 = 0;
          }
          else
          {
            pullResult = v65 + 1;
            v67 = 1;
          }
          if ( !v67 )
            goto LABEL_303;
          if ( ULongLongMult(v66, 2uLL, &pullResult) < 0 )
          {
            BaseSetLastNTError(-1073741701);
            v20 = 0LL;
            v68 = 0;
          }
          else
          {
            v68 = 1;
          }
          if ( !v68 )
            goto LABEL_303;
          v69 = v126 + (unsigned __int64)*v63;
          v70 = v126 & 0xFFFFFFFC;
          if ( v69 < v70 || v69 > v70 + 260 )
          {
            BaseSetLastNTError(-1073741701);
            v20 = 0LL;
            v71 = 0;
          }
          else
          {
            v71 = 1;
          }
          if ( !v71 )
            goto LABEL_303;
          v72 = (unsigned __int64)v63 + pullResult + 2;
          if ( v72 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
            || v72 > v110 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            BaseSetLastNTError(-1073741701);
            v20 = 0LL;
            v73 = 0;
          }
          else
          {
            v73 = 1;
          }
          if ( !v73 )
            goto LABEL_303;
          v64 = v99;
        }
        if ( 2 * (unsigned int)*v63 + 2 < v114 )
        {
          v75 = v102;
        }
        else
        {
          if ( v102 != v20 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v102);
            v20 = 0LL;
            v102 = 0LL;
            v63 = v118;
          }
          if ( v64 )
          {
            if ( pullResult + 64 < pullResult )
            {
              pullResult = -1LL;
              BaseSetLastNTError(-1073741701);
              v20 = 0LL;
              v74 = 0;
            }
            else
            {
              pullResult += 64LL;
              v74 = 1;
            }
            if ( !v74 )
              goto LABEL_303;
          }
          v114 = (2 * *v63 + 64) & 0xFFFFFFC0;
          v75 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v114);
          v102 = v75;
          if ( !v75 )
          {
            v76 = -1073741801;
            goto LABEL_302;
          }
          v63 = v118;
        }
        memcpy_0(v75, v63 + 1, 2LL * *v63);
        v20 = 0LL;
        *((_WORD *)v75 + *v63) = 0;
      }
      else
      {
        v75 = v102;
        if ( v102 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v102);
          v20 = 0LL;
          v75 = 0LL;
          v102 = 0LL;
        }
      }
      Heap = P;
      if ( !P )
      {
        if ( v75 )
        {
LABEL_207:
          v77 = 2;
          goto LABEL_208;
        }
        v23 = v112;
LABEL_237:
        v126 = (unsigned int)v20;
        v86 = (unsigned int)v20;
        v103 = (unsigned int)v20;
        if ( v99 != (_DWORD)v20 )
        {
          if ( v23 && *(_WORD *)(v23 + 14) != (_WORD)v20 )
          {
            if ( ULongLongMult(*(unsigned __int16 *)(v23 + 14), 8uLL, &pullResult) < 0 )
            {
              BaseSetLastNTError(-1073741701);
              v20 = 0LL;
              v87 = 0;
            }
            else
            {
              v87 = 1;
            }
            if ( !v87 )
              goto LABEL_303;
            if ( v23 + pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
              || v23 + pullResult > v109 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              BaseSetLastNTError(-1073741701);
              v20 = 0LL;
              v88 = 0;
            }
            else
            {
              v88 = 1;
            }
            if ( !v88 )
              goto LABEL_303;
          }
          if ( v7 && *(_WORD *)(v7 + 14) != (_WORD)v20 )
          {
            if ( ULongLongMult(*(unsigned __int16 *)(v7 + 14), 8uLL, &pullResult) < 0 )
            {
              BaseSetLastNTError(-1073741701);
              v20 = 0LL;
              v89 = 0;
            }
            else
            {
              v89 = 1;
            }
            if ( !v89 )
              goto LABEL_303;
            if ( v7 + pullResult < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
              || v7 + pullResult > v110 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              BaseSetLastNTError(-1073741701);
              v20 = 0LL;
              v90 = 0;
            }
            else
            {
              v90 = 1;
            }
            if ( !v90 )
              goto LABEL_303;
          }
        }
        v91 = v99;
        while ( 1 )
        {
          if ( (!v23 || v126 >= *(unsigned __int16 *)(v23 + 14)) && (!v7 || v86 >= *(unsigned __int16 *)(v7 + 14)) )
            goto LABEL_304;
          v92 = v23 && v126 < *(unsigned __int16 *)(v23 + 14) ? *(unsigned __int16 *)v107 : -1LL;
          v93 = v7 && v86 < *(unsigned __int16 *)(v7 + 14) ? *(unsigned __int16 *)v108 : -1LL;
          if ( v92 == -1 )
            break;
          if ( v93 == -1 )
          {
            v94 = 1;
          }
          else
          {
            LOBYTE(v94) = 1;
            v101 = 1;
            if ( (int)v92 - (int)v93 > 0 )
              goto LABEL_280;
            if ( (_DWORD)v92 != (_DWORD)v93 )
              goto LABEL_282;
            v94 = 3;
          }
LABEL_281:
          v101 = v94;
LABEL_282:
          if ( (v94 & 1) != 0 )
          {
            v121 = v92;
            v107 += 2;
            ++v126;
          }
          if ( (v94 & 2) != 0 )
          {
            v121 = v93;
            v108 += 2;
            v103 = ++v86;
          }
          if ( v115 != (_DWORD)v20 || !v120 )
            goto LABEL_300;
          v104 = (int)v20;
          IsTypeExist = LdrRscIsTypeExist(v120, v121, 0LL, &v104);
          v100 = IsTypeExist;
          v20 = 0LL;
          if ( IsTypeExist >= 0 )
          {
            if ( (v104 & 0x60000) == 0x60000 || (v6 & 6) == 0 && (v104 & 0x40000) != 0 )
            {
              IsTypeExist = -1073020925;
              v100 = -1073020925;
              goto LABEL_298;
            }
            if ( (v104 & 0x20000) != 0 && (v6 & 1) == 0 )
              IsTypeExist = -1073020925;
            v100 = IsTypeExist;
            if ( IsTypeExist >= 0 )
            {
LABEL_300:
              v95 = a2(v123, v121, a3);
              v20 = 0LL;
              if ( !v95 )
              {
                v76 = -1073020921;
                goto LABEL_302;
              }
            }
            else
            {
LABEL_298:
              if ( v91 )
                goto LABEL_226;
              v100 = 0;
            }
          }
          else if ( v91 )
          {
            v100 = -1073020925;
            goto LABEL_303;
          }
        }
        if ( v93 == -1 )
          goto LABEL_304;
LABEL_280:
        v94 = 2;
        goto LABEL_281;
      }
      if ( v75 )
      {
        LOBYTE(v77) = 1;
        v101 = 1;
        v78 = (unsigned __int16 *)P;
        v79 = (_BYTE *)v75 - (_BYTE *)P;
        while ( 1 )
        {
          v80 = *v78;
          if ( *v78 != *(unsigned __int16 *)((char *)v78 + v79) )
            break;
          ++v78;
          if ( !v80 )
          {
            v81 = (int)v20;
            goto LABEL_202;
          }
        }
        v81 = v80 < *(unsigned __int16 *)((char *)v78 + v79) ? -1 : 1;
LABEL_202:
        if ( v81 > 0 )
          goto LABEL_207;
        if ( v81 )
          goto LABEL_209;
        v77 = 3;
      }
      else
      {
        v77 = 1;
      }
LABEL_208:
      v101 = v77;
LABEL_209:
      if ( (v77 & 1) != 0 )
      {
        UnicodeString = (PCWCH)P;
        v107 += 2;
        ++v126;
      }
      if ( (v77 & 2) != 0 )
      {
        UnicodeString = (PCWCH)v75;
        v108 += 2;
        ++v103;
      }
      if ( v115 != (_DWORD)v20 || !v120 )
        goto LABEL_228;
      v104 = (int)v20;
      IsTypeExist = LdrRscIsTypeExist(v120, UnicodeString, 0LL, &v104);
      v100 = IsTypeExist;
      v20 = 0LL;
      if ( IsTypeExist >= 0 )
        break;
      v30 = v99;
      if ( v99 )
      {
        v100 = -1073020925;
        goto LABEL_303;
      }
LABEL_218:
      v23 = v112;
    }
    if ( (v104 & 0x60000) == 0x60000 || (v6 & 6) == 0 && (v104 & 0x40000) != 0 )
    {
      IsTypeExist = -1073020925;
      v100 = -1073020925;
LABEL_225:
      v30 = v99;
      if ( v99 )
      {
LABEL_226:
        v76 = IsTypeExist;
LABEL_302:
        BaseSetLastNTError(v76);
        v20 = 0LL;
        goto LABEL_303;
      }
      v100 = 0;
      goto LABEL_218;
    }
    if ( (v104 & 0x20000) != 0 && (v6 & 1) == 0 )
      IsTypeExist = -1073020925;
    v100 = IsTypeExist;
    if ( IsTypeExist < 0 )
      goto LABEL_225;
LABEL_228:
    if ( (a6 & 1) != 0 )
    {
      v83 = ConverStringWithHeapAlloc(UnicodeString, &v111, v122);
      v100 = v83;
      if ( v83 < 0 )
      {
        v55 = v83;
        goto LABEL_143;
      }
      v84 = v111;
    }
    else
    {
      v84 = (void *)UnicodeString;
    }
    v85 = a2(v123, (__int64)v84, a3);
    v20 = 0LL;
    if ( !v85 )
      break;
    v23 = v112;
    v30 = v99;
  }
  v55 = -1073020921;
LABEL_143:
  BaseSetLastNTError(v55);
  v20 = 0LL;
  v96 = 0;
LABEL_305:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v20 = 0LL;
  }
  if ( v102 != v20 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v102);
    v20 = 0LL;
    v102 = 0LL;
  }
  if ( v111 != v20 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v111);
    v111 = 0LL;
  }
  return v96;
}
