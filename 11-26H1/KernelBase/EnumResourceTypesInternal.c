/*
 * XREFs of EnumResourceTypesInternal @ 0x180111CD8
 * Callers:
 *     EnumResourceTypesExW @ 0x180111CB0 (EnumResourceTypesExW.c)
 *     EnumResourceTypesExA @ 0x180181A30 (EnumResourceTypesExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     ConverStringWithHeapAlloc @ 0x18008A460 (ConverStringWithHeapAlloc.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x18008A554 (GetMunResourceModuleForEnumIfExist.c)
 *     GetResourceDirectory @ 0x1800FD3E8 (GetResourceDirectory.c)
 *     ULongLongMult @ 0x18010198C (ULongLongMult.c)
 *     GetRcConfig @ 0x18010360C (GetRcConfig.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall EnumResourceTypesInternal(
        char *Module,
        unsigned int (__fastcall *a2)(char *, __int64, __int64),
        __int64 a3,
        int a4,
        LANGID a5,
        char a6)
{
  int v6; // esi
  unsigned __int64 v7; // r12
  char v8; // r13
  unsigned int v9; // ebx
  int v10; // eax
  int ResourceDirectory; // edi
  int v12; // r14d
  char *ImageBaseAddress; // rax
  NTSTATUS AlternateResourceModule; // eax
  __int64 v15; // r9
  PVOID v16; // r14
  unsigned __int16 *v17; // r9
  NTSTATUS v18; // ecx
  void *v19; // r14
  WCHAR *v20; // rdi
  const WCHAR *v21; // r15
  unsigned __int64 v22; // r10
  int v23; // r11d
  unsigned int v24; // r14d
  NTSTATUS IsTypeExist; // ecx
  unsigned __int64 v26; // rsi
  __int64 v27; // rax
  __int64 v28; // rdi
  unsigned __int16 *v29; // rdi
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // r8
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rax
  unsigned __int16 *Heap; // rax
  __int64 v36; // rax
  __int64 v37; // rdi
  unsigned __int16 *v38; // rdi
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // r8
  unsigned __int64 v42; // rdx
  PVOID v43; // rax
  unsigned __int64 v44; // rax
  __int64 v45; // rcx
  const WCHAR *v46; // rcx
  int v47; // eax
  int v48; // r8d
  int v49; // edx
  NTSTATUS v50; // eax
  PVOID v51; // rdx
  unsigned int v52; // edi
  unsigned __int64 v53; // rsi
  int v54; // r14d
  __int64 v55; // rsi
  unsigned int *v56; // r10
  __int64 v57; // r8
  char *v58; // r9
  __int64 v59; // rdx
  int v60; // eax
  unsigned __int16 *P; // [rsp+38h] [rbp-120h]
  ULONGLONG pullResult; // [rsp+40h] [rbp-118h] BYREF
  int v64; // [rsp+48h] [rbp-110h]
  int v65; // [rsp+4Ch] [rbp-10Ch]
  int v66; // [rsp+50h] [rbp-108h]
  int v67; // [rsp+54h] [rbp-104h] BYREF
  unsigned __int16 *v68; // [rsp+58h] [rbp-100h]
  char *v69; // [rsp+60h] [rbp-F8h] BYREF
  PVOID v70; // [rsp+68h] [rbp-F0h]
  unsigned __int64 v71; // [rsp+70h] [rbp-E8h]
  unsigned __int64 v72; // [rsp+78h] [rbp-E0h]
  PVOID ResourceDllBase; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v74; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v75; // [rsp+90h] [rbp-C8h] BYREF
  unsigned int *v76; // [rsp+98h] [rbp-C0h]
  unsigned int v77; // [rsp+A0h] [rbp-B8h]
  PVOID v78; // [rsp+A8h] [rbp-B0h] BYREF
  int v79; // [rsp+B0h] [rbp-A8h]
  __int64 v80; // [rsp+B8h] [rbp-A0h] BYREF
  unsigned __int64 v81; // [rsp+C0h] [rbp-98h] BYREF
  unsigned __int16 *v82; // [rsp+C8h] [rbp-90h] BYREF
  ULONG v83; // [rsp+D0h] [rbp-88h] BYREF
  __int64 v84; // [rsp+D8h] [rbp-80h]
  __int64 v85; // [rsp+E0h] [rbp-78h]
  unsigned int *v86; // [rsp+E8h] [rbp-70h]
  char *v87; // [rsp+F0h] [rbp-68h]
  int v88; // [rsp+F8h] [rbp-60h]
  int v89; // [rsp+FCh] [rbp-5Ch]
  const WCHAR *v90; // [rsp+100h] [rbp-58h]
  __int64 v91; // [rsp+108h] [rbp-50h]
  __int64 v92; // [rsp+110h] [rbp-48h]
  ULONG v96; // [rsp+178h] [rbp+20h] BYREF

  v82 = 0LL;
  v81 = 0LL;
  v78 = 0LL;
  v83 = 0;
  ResourceDllBase = 0LL;
  v96 = 0;
  v6 = a4 & 8;
  v64 = v6;
  v7 = 0LL;
  pullResult = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v80 = 0LL;
  v67 = 0;
  if ( (a4 & 0xFFFFFFE4) != 0 )
    goto LABEL_241;
  v79 = a4 & 0x10;
  v8 = a4 | 3;
  if ( (a4 & 0x17) != 0 )
    v8 = a4;
  v9 = 1;
  if ( (a4 & 6) == 6 )
    goto LABEL_5;
  if ( (a4 & 0x10) != 0 )
  {
    if ( (a4 & 7) != 0 )
    {
LABEL_5:
      v10 = 0;
      goto LABEL_10;
    }
    v8 = v8 & 0xEE | 1;
  }
  v10 = 1;
LABEL_10:
  if ( !v10 )
  {
LABEL_241:
    v18 = -1073741811;
LABEL_242:
    BaseSetLastNTError(v18);
    return 0LL;
  }
  v68 = 0LL;
  v71 = 0LL;
  ResourceDirectory = 0;
  v12 = 0;
  if ( Module )
    ImageBaseAddress = Module;
  else
    ImageBaseAddress = (char *)NtCurrentPeb()->ImageBaseAddress;
  v72 = (unsigned __int64)ImageBaseAddress;
  v69 = ImageBaseAddress;
  if ( (a4 & 0x10) == 0 )
  {
    GetRcConfig((__int64)ImageBaseAddress, (a4 & 8) != 0, (__int64)&v80);
    ImageBaseAddress = (char *)v72;
  }
  if ( (v8 & 2) != 0 )
  {
    if ( v80 && (*(_BYTE *)(v80 + 16) & 1) != 0 )
    {
      if ( a5 )
        AlternateResourceModule = LdrLoadAlternateResourceModuleEx(ImageBaseAddress, a5, &ResourceDllBase, 0LL, 0x80u);
      else
        AlternateResourceModule = LdrLoadAlternateResourceModule(ImageBaseAddress, (PWSTR)&ResourceDllBase);
      if ( AlternateResourceModule < 0 )
      {
        v71 = 0LL;
        ResourceDirectory = -1073020927;
      }
      else
      {
        if ( v6 )
        {
          LOBYTE(v15) = 1;
          if ( (int)LdrpResGetMappingSize(ResourceDllBase, &v74, 256LL, v15) < 0 )
            v74 = 0LL;
        }
        ResourceDirectory = GetResourceDirectory(ResourceDllBase, v74, v8, &v96, &v81);
        if ( ResourceDirectory >= 0 )
          v71 = v81;
      }
    }
    else
    {
      ResourceDirectory = -1073020927;
    }
  }
  if ( (v8 & 1) != 0 )
  {
    GetMunResourceModuleForEnumIfExist((PVOID *)&v69, v8, 0LL, &v80, 0LL);
    v16 = v69;
    v72 = (unsigned __int64)v69;
    if ( v64 && (int)LdrpResGetMappingSize(v69, &v75, 256LL, 0LL) < 0 )
      v75 = 0LL;
    v12 = GetResourceDirectory(v16, v75, v8, &v96, &v82);
    v17 = 0LL;
    if ( v12 >= 0 )
      v17 = v82;
    v68 = v17;
  }
  else
  {
    v17 = 0LL;
  }
  if ( (v8 & 1) != 0 && (v8 & 2) != 0 && ResourceDirectory < 0 && v12 < 0 )
  {
    v18 = v12;
  }
  else
  {
    v18 = 0;
    if ( (v8 & 1) != 0 && (~v8 & 2) != 0 && v12 < 0 )
      v18 = v12;
  }
  if ( (v8 & 1) == 0 && (v8 & 2) != 0 && ResourceDirectory < 0 )
    v18 = ResourceDirectory;
  if ( v18 < 0 )
    goto LABEL_242;
  v69 = 0LL;
  v76 = 0LL;
  v91 = 0LL;
  v19 = 0LL;
  P = 0LL;
  v20 = 0LL;
  v70 = 0LL;
  v21 = 0LL;
  LODWORD(v84) = 0;
  LODWORD(v85) = 0;
  v22 = v71;
  v23 = v64;
  if ( v71 )
  {
    if ( v64 )
    {
      v7 = v71 + 16;
      if ( v71 + 16 < v71 )
        goto LABEL_71;
      pullResult = v71 + 16;
      if ( v7 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
        || v7 > v74 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_72;
      }
    }
    v76 = (unsigned int *)(v71 + 16);
    v86 = (unsigned int *)(v71 + 16);
  }
  if ( v17 )
  {
    if ( !v64 )
    {
LABEL_63:
      v69 = (char *)(v17 + 8);
      v87 = (char *)(v17 + 8);
      goto LABEL_64;
    }
    v7 = (unsigned __int64)(v17 + 8);
    if ( v17 + 8 >= v17 )
    {
      pullResult = (ULONGLONG)(v17 + 8);
      if ( v7 >= (v72 & 0xFFFFFFFFFFFFFFFCuLL) && v7 <= v75 + (v72 & 0xFFFFFFFFFFFFFFFCuLL) )
        goto LABEL_63;
LABEL_72:
      BaseSetLastNTError(-1073741701);
      v9 = 0;
      goto LABEL_234;
    }
LABEL_71:
    pullResult = -1LL;
    goto LABEL_72;
  }
LABEL_64:
  v96 = 0;
  v24 = 0;
  v77 = 0;
  if ( v64 )
  {
    if ( v71 )
    {
      if ( *(_WORD *)(v71 + 12) )
      {
        if ( ULongLongMult(*(unsigned __int16 *)(v71 + 12), 8uLL, &pullResult) < 0 )
          goto LABEL_70;
        v7 = pullResult;
        if ( pullResult + v22 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
          || pullResult + v22 > v74 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_70;
        }
      }
    }
    if ( v17 && v17[6] )
    {
      if ( ULongLongMult(v17[6], 8uLL, &pullResult) >= 0 )
      {
        v26 = v72;
        v7 = pullResult;
        if ( (unsigned __int64)v17 + pullResult >= (v72 & 0xFFFFFFFFFFFFFFFCuLL)
          && (unsigned __int64)v17 + pullResult <= v75 + (v72 & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_80;
        }
      }
      goto LABEL_70;
    }
  }
  v26 = v72;
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_80:
      if ( (!v22 || v96 >= *(unsigned __int16 *)(v22 + 12)) && (!v17 || v24 >= v17[6]) )
        goto LABEL_177;
      if ( v22 && v96 < *(unsigned __int16 *)(v22 + 12) )
      {
        if ( v23 )
        {
          v27 = *v76;
          LODWORD(v27) = v27 & 0x7FFFFFFF;
          v7 = v27 + v81 + 4;
          if ( v7 < v81 )
            goto LABEL_105;
          pullResult = v27 + v81 + 4;
          if ( pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
            || pullResult > v74 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            goto LABEL_70;
          }
        }
        v28 = *v76;
        LODWORD(v28) = v28 & 0x7FFFFFFF;
        v29 = (unsigned __int16 *)(v81 + v28);
        if ( v23 )
        {
          v30 = *v29;
          if ( v30 + 1 < v30 )
            goto LABEL_105;
          pullResult = v30 + 1;
          if ( ULongLongMult(v30 + 1, 2uLL, &pullResult) < 0 )
            goto LABEL_70;
          v31 = v96 & 0xFFFFFFFC;
          v32 = *v29 + (unsigned __int64)v96;
          if ( v32 < v31 )
            goto LABEL_70;
          if ( v32 > v31 + 260 )
            goto LABEL_70;
          v7 = pullResult;
          v33 = (unsigned __int64)v29 + pullResult + 2;
          if ( v33 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
            || v33 > v74 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            goto LABEL_70;
          }
        }
        if ( 2 * (unsigned int)*v29 + 2 < (unsigned int)v84 )
        {
          Heap = P;
        }
        else
        {
          if ( P )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
            P = 0LL;
            v23 = v64;
          }
          if ( v23 )
          {
            v34 = v7;
            v7 += 64LL;
            if ( v7 < v34 )
              goto LABEL_105;
            pullResult = v7;
          }
          v84 = (2 * *v29 + 64) & 0xFFFFFFC0;
          v88 = v84;
          Heap = (unsigned __int16 *)RtlAllocateHeap(
                                       NtCurrentPeb()->ProcessHeap,
                                       KernelBaseGlobalData,
                                       (unsigned int)v84);
          P = Heap;
          if ( !Heap )
          {
LABEL_104:
            IsTypeExist = -1073741801;
            goto LABEL_231;
          }
        }
        memcpy_0(Heap, v29 + 1, 2LL * *v29);
        P[*v29] = 0;
        v20 = (WCHAR *)v70;
        goto LABEL_110;
      }
      if ( P )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
LABEL_110:
        v23 = v64;
        v17 = v68;
      }
      if ( v17 && v24 < v17[6] )
      {
        if ( v23 )
        {
          v36 = *(unsigned int *)v69;
          LODWORD(v36) = v36 & 0x7FFFFFFF;
          v7 = (unsigned __int64)v82 + v36 + 4;
          if ( v7 < (unsigned __int64)v82 )
            goto LABEL_105;
          pullResult = (ULONGLONG)v82 + v36 + 4;
          if ( pullResult < (v26 & 0xFFFFFFFFFFFFFFFCuLL) || pullResult > v75 + (v26 & 0xFFFFFFFFFFFFFFFCuLL) )
            goto LABEL_70;
        }
        v37 = *(unsigned int *)v69;
        LODWORD(v37) = v37 & 0x7FFFFFFF;
        v38 = (unsigned __int16 *)((char *)v82 + v37);
        if ( v23 )
        {
          v39 = *v38;
          if ( v39 + 1 < v39 )
            goto LABEL_105;
          pullResult = v39 + 1;
          if ( ULongLongMult(v39 + 1, 2uLL, &pullResult) < 0 )
            goto LABEL_70;
          v40 = v96 & 0xFFFFFFFC;
          v41 = *v38 + (unsigned __int64)v96;
          if ( v41 < v40 )
            goto LABEL_70;
          if ( v41 > v40 + 260 )
            goto LABEL_70;
          v7 = pullResult;
          v42 = (unsigned __int64)v38 + pullResult + 2;
          if ( v42 < (v26 & 0xFFFFFFFFFFFFFFFCuLL) || v42 > v75 + (v26 & 0xFFFFFFFFFFFFFFFCuLL) )
            goto LABEL_70;
        }
        v43 = v70;
        if ( 2 * (unsigned int)*v38 + 2 >= (unsigned int)v85 )
        {
          if ( v70 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v70);
            v70 = 0LL;
            v23 = v64;
          }
          if ( v23 )
          {
            v44 = v7;
            v7 += 64LL;
            if ( v7 < v44 )
            {
LABEL_105:
              pullResult = -1LL;
LABEL_70:
              IsTypeExist = -1073741701;
              goto LABEL_231;
            }
            pullResult = v7;
          }
          v85 = (2 * *v38 + 64) & 0xFFFFFFC0;
          v89 = v85;
          v43 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned int)v85);
          v70 = v43;
          if ( !v43 )
            goto LABEL_104;
        }
        memcpy_0(v43, v38 + 1, 2LL * *v38);
        v45 = *v38;
        v20 = (WCHAR *)v70;
        *((_WORD *)v70 + v45) = 0;
      }
      else
      {
        if ( !v20 )
          goto LABEL_135;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
        v20 = 0LL;
        v70 = 0LL;
      }
      v17 = v68;
LABEL_135:
      v46 = P;
      if ( !P )
      {
        if ( v20 )
        {
          LOBYTE(v47) = 2;
          v66 = 2;
          goto LABEL_144;
        }
        v22 = v71;
        v23 = v64;
LABEL_177:
        v96 = 0;
        v52 = 0;
        v77 = 0;
        if ( v23 )
        {
          if ( v22
            && *(_WORD *)(v22 + 14)
            && (ULongLongMult(*(unsigned __int16 *)(v22 + 14), 8uLL, &pullResult) < 0
             || pullResult + v22 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
             || pullResult + v22 > v74 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
          {
            goto LABEL_70;
          }
          if ( v17 )
          {
            if ( v17[7] )
            {
              if ( ULongLongMult(v17[7], 8uLL, &pullResult) < 0 )
                goto LABEL_70;
              v53 = v26 & 0xFFFFFFFFFFFFFFFCuLL;
              if ( (unsigned __int64)v17 + pullResult < v53 || (unsigned __int64)v17 + pullResult > v53 + v75 )
                goto LABEL_70;
            }
          }
        }
        v54 = v64;
        v55 = v91;
        while ( 1 )
        {
          if ( (!v22 || v96 >= *(unsigned __int16 *)(v22 + 14)) && (!v17 || v52 >= v17[7]) )
            goto LABEL_233;
          if ( v22 && v96 < *(unsigned __int16 *)(v22 + 14) )
          {
            v56 = v76;
            v57 = *(unsigned __int16 *)v76;
          }
          else
          {
            v57 = -1LL;
            v56 = v76;
          }
          if ( v17 && v52 < v17[7] )
          {
            v58 = v69;
            v59 = *(unsigned __int16 *)v69;
          }
          else
          {
            v59 = -1LL;
            v58 = v69;
          }
          if ( v57 == -1 )
          {
            if ( v59 == -1 )
              goto LABEL_233;
          }
          else
          {
            if ( v59 == -1 )
            {
              LOBYTE(v60) = 1;
              v66 = 1;
              goto LABEL_210;
            }
            LOBYTE(v60) = 1;
            v66 = 1;
            if ( (int)v57 - (int)v59 <= 0 )
            {
              if ( (_DWORD)v57 != (_DWORD)v59 )
                goto LABEL_210;
              v60 = 3;
              goto LABEL_209;
            }
          }
          v60 = 2;
LABEL_209:
          v66 = v60;
LABEL_210:
          if ( (v60 & 1) != 0 )
          {
            v55 = v57;
            v92 = v57;
            v76 = v56 + 2;
            v86 = v56 + 2;
            ++v96;
          }
          if ( (v60 & 2) != 0 )
          {
            v55 = v59;
            v92 = v59;
            v69 = v58 + 8;
            v87 = v58 + 8;
            v77 = ++v52;
          }
          if ( !v79 && v80 )
          {
            v67 = 0;
            IsTypeExist = LdrRscIsTypeExist(v80, v55, 0LL, &v67);
            v65 = IsTypeExist;
            if ( IsTypeExist < 0 )
            {
              if ( v54 )
                goto LABEL_152;
              goto LABEL_218;
            }
            if ( (v67 & 0x40000) != 0 && (v67 & 0x20000) != 0 || (v67 & 0x40000) != 0 && (v8 & 6) == 0 )
            {
              IsTypeExist = -1073020925;
              v65 = -1073020925;
LABEL_227:
              if ( v54 )
                goto LABEL_231;
              v65 = 0;
              goto LABEL_218;
            }
            if ( (v67 & 0x20000) != 0 && (v8 & 1) == 0 )
              IsTypeExist = -1073020925;
            v65 = IsTypeExist;
            if ( IsTypeExist < 0 )
              goto LABEL_227;
          }
          if ( !a2(Module, v55, a3) )
            goto LABEL_230;
LABEL_218:
          v17 = v68;
          v22 = v71;
        }
      }
      if ( v20 )
      {
        LOBYTE(v47) = 1;
        v66 = 1;
        do
        {
          v48 = *(const WCHAR *)((char *)v46 + (char *)v20 - (char *)P);
          v49 = *v46 - v48;
          if ( v49 )
            break;
          ++v46;
        }
        while ( v48 );
        if ( v49 <= 0 )
        {
          if ( v49 )
            goto LABEL_143;
          v47 = 3;
        }
        else
        {
          v47 = 2;
        }
        v66 = v47;
LABEL_143:
        v46 = P;
        goto LABEL_144;
      }
      LOBYTE(v47) = 1;
      v66 = 1;
LABEL_144:
      if ( (v47 & 1) != 0 )
      {
        v21 = v46;
        v90 = v46;
        v76 += 2;
        v86 = v76;
        ++v96;
      }
      if ( (v47 & 2) != 0 )
      {
        v21 = v20;
        v90 = v20;
        v69 += 8;
        v87 = v69;
        v77 = ++v24;
      }
      if ( v79 || !v80 )
        goto LABEL_169;
      v67 = 0;
      IsTypeExist = LdrRscIsTypeExist(v80, v21, 0LL, &v67);
      v65 = IsTypeExist;
      if ( IsTypeExist >= 0 )
        break;
      v23 = v64;
      if ( v64 )
      {
LABEL_152:
        v65 = -1073020925;
        goto LABEL_232;
      }
LABEL_158:
      v17 = v68;
      v22 = v71;
    }
    if ( (v67 & 0x40000) != 0 && (v67 & 0x20000) != 0 || (v67 & 0x40000) != 0 && (v8 & 6) == 0 )
    {
      IsTypeExist = -1073020925;
      v65 = -1073020925;
LABEL_167:
      v23 = v64;
      if ( v64 )
        goto LABEL_231;
      v65 = 0;
      goto LABEL_158;
    }
    if ( (v67 & 0x20000) != 0 && (v8 & 1) == 0 )
      IsTypeExist = -1073020925;
    v65 = IsTypeExist;
    if ( IsTypeExist < 0 )
      goto LABEL_167;
LABEL_169:
    if ( (a6 & 1) != 0 )
    {
      v50 = ConverStringWithHeapAlloc(v21, &v78, &v83);
      v65 = v50;
      if ( v50 < 0 )
      {
        IsTypeExist = v50;
        goto LABEL_231;
      }
      v51 = v78;
    }
    else
    {
      v51 = (PVOID)v21;
    }
    if ( !a2(Module, (__int64)v51, a3) )
      break;
    v17 = v68;
    v22 = v71;
    v23 = v64;
  }
LABEL_230:
  IsTypeExist = -1073020921;
LABEL_231:
  BaseSetLastNTError(IsTypeExist);
LABEL_232:
  v9 = 0;
LABEL_233:
  v19 = P;
LABEL_234:
  if ( v19 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
  if ( v70 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v70);
    v70 = 0LL;
  }
  if ( v78 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v78);
    v78 = 0LL;
  }
  return v9;
}
