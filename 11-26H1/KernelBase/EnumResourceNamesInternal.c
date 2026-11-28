/*
 * XREFs of EnumResourceNamesInternal @ 0x180087C60
 * Callers:
 *     EnumResourceNamesExW @ 0x180087780 (EnumResourceNamesExW.c)
 *     EnumResourceNamesW @ 0x18010FE60 (EnumResourceNamesW.c)
 *     EnumResourceNamesExA @ 0x1801819B0 (EnumResourceNamesExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseDllMapResourceIdW @ 0x180089320 (BaseDllMapResourceIdW.c)
 *     BaseDllFreeResourceId @ 0x180089480 (BaseDllFreeResourceId.c)
 *     EnumFindResource @ 0x1800894B8 (EnumFindResource.c)
 *     ConverStringWithHeapAlloc @ 0x18008A460 (ConverStringWithHeapAlloc.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 EnumResourceNamesInternal(
        PVOID DllHandle,
        WCHAR *a2,
        unsigned int (__fastcall *a3)(PVOID, PVOID, __int64, __int64),
        __int64 a4,
        ...)
{
  int ResourceDirectory; // r12d
  unsigned int v6; // ebx
  int v7; // esi
  int v8; // edi
  __int64 v9; // r15
  PVOID ImageBaseAddress; // r13
  int Resource; // r15d
  NTSTATUS v12; // ecx
  PIMAGE_RESOURCE_DATA_ENTRY v13; // rdi
  PIMAGE_RESOURCE_DATA_ENTRY v14; // rdx
  __int64 v15; // r14
  void *v16; // r12
  void *v17; // r15
  const wchar_t *v18; // r13
  unsigned int v19; // r11d
  unsigned int v20; // r10d
  PIMAGE_RESOURCE_DATA_ENTRY v21; // rbx
  PIMAGE_RESOURCE_DATA_ENTRY v22; // r9
  PIMAGE_RESOURCE_DATA_ENTRY v23; // r8
  unsigned int v24; // r12d
  unsigned __int16 v25; // ax
  bool v26; // zf
  int v27; // r15d
  const wchar_t *v28; // r15
  __int64 v29; // rax
  unsigned __int64 v30; // r8
  __int64 v31; // r15
  unsigned __int16 *v32; // r15
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // r8
  unsigned __int64 v37; // rdx
  PVOID v38; // rax
  const wchar_t *v39; // r10
  int v40; // eax
  NTSTATUS v41; // ecx
  _IMAGE_RESOURCE_DATA_ENTRY *v42; // r12
  __int64 v43; // rdx
  __int64 v44; // rcx
  int v45; // eax
  unsigned int v46; // ebx
  ULONG v47; // r10d
  unsigned __int64 v48; // rsi
  unsigned __int64 v49; // rcx
  __int64 v50; // rax
  unsigned __int64 v51; // kr10_8
  int v52; // eax
  NTSTATUS v53; // eax
  __int64 v54; // r15
  unsigned __int16 *v55; // r15
  unsigned __int64 v56; // rcx
  unsigned __int64 v57; // rdx
  unsigned __int64 v58; // rdx
  unsigned __int64 v59; // r8
  unsigned __int64 v60; // rdx
  PVOID Heap; // rax
  int v62; // eax
  __int64 v63; // rcx
  unsigned __int16 Reserved; // ax
  const wchar_t *v65; // rcx
  int v66; // edx
  int v67; // r8d
  ULONG v68; // eax
  ULONG v69; // r15d
  PVOID v70; // rcx
  __int64 OffsetToData; // rax
  unsigned __int64 v72; // r8
  unsigned __int16 Reserved_high; // ax
  __int64 v75; // r9
  __int64 v76; // r13
  NTSTATUS v77; // eax
  __int64 v78; // r9
  __int64 v79; // rdi
  __int64 v80; // r13
  int RCConfig; // eax
  NTSTATUS IsTypeExist; // eax
  int v83; // eax
  __int64 v84; // rdx
  int UnicodeSize; // [rsp+20h] [rbp-148h]
  PVOID P; // [rsp+38h] [rbp-130h]
  WCHAR *v87; // [rsp+40h] [rbp-128h]
  PVOID v88; // [rsp+48h] [rbp-120h]
  ULONG Size; // [rsp+58h] [rbp-110h] BYREF
  int v90; // [rsp+5Ch] [rbp-10Ch]
  PVOID DllHandlea; // [rsp+60h] [rbp-108h]
  SIZE_T v92; // [rsp+68h] [rbp-100h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v93; // [rsp+70h] [rbp-F8h] BYREF
  WCHAR v94[4]; // [rsp+78h] [rbp-F0h] BYREF
  WCHAR Buffer[4]; // [rsp+80h] [rbp-E8h] BYREF
  int v96; // [rsp+88h] [rbp-E0h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v97; // [rsp+90h] [rbp-D8h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v98; // [rsp+98h] [rbp-D0h] BYREF
  __int64 v99; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v100; // [rsp+A8h] [rbp-C0h] BYREF
  unsigned int v101; // [rsp+B0h] [rbp-B8h]
  PVOID v102; // [rsp+B8h] [rbp-B0h]
  SIZE_T v103; // [rsp+C0h] [rbp-A8h] BYREF
  ULONG v104; // [rsp+C8h] [rbp-A0h]
  ULONG v105; // [rsp+CCh] [rbp-9Ch]
  PIMAGE_RESOURCE_DATA_ENTRY v106; // [rsp+D0h] [rbp-98h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v107; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v108; // [rsp+E0h] [rbp-88h]
  PIMAGE_RESOURCE_DATA_ENTRY v109; // [rsp+E8h] [rbp-80h]
  PIMAGE_RESOURCE_DATA_ENTRY v110; // [rsp+F0h] [rbp-78h]
  unsigned int v111; // [rsp+F8h] [rbp-70h]
  unsigned int v112; // [rsp+FCh] [rbp-6Ch]
  const wchar_t *v113; // [rsp+100h] [rbp-68h]
  __int64 v114; // [rsp+108h] [rbp-60h]
  __int64 v115; // [rsp+110h] [rbp-58h]
  __int64 v116; // [rsp+118h] [rbp-50h]
  __int64 v117; // [rsp+120h] [rbp-48h]
  __int64 v118; // [rsp+128h] [rbp-40h]
  __int64 ResultSize; // [rsp+190h] [rbp+28h] BYREF
  va_list ResultSizea; // [rsp+190h] [rbp+28h]
  __int64 v125; // [rsp+198h] [rbp+30h]
  __int64 v126; // [rsp+1A0h] [rbp+38h]
  va_list va1; // [rsp+1A8h] [rbp+40h] BYREF

  va_start(va1, a4);
  va_start(ResultSizea, a4);
  ResultSize = va_arg(va1, _QWORD);
  v125 = va_arg(va1, _QWORD);
  v126 = va_arg(va1, _QWORD);
  ResourceDirectory = 0;
  v98 = 0LL;
  v97 = 0LL;
  v107 = 0LL;
  v106 = 0LL;
  v87 = 0LL;
  v105 = 0;
  v104 = 0;
  *(_QWORD *)v94 = 0LL;
  Size = 0;
  v99 = 0LL;
  v100 = 0LL;
  v103 = 0LL;
  v96 = 0;
  v6 = ResultSize;
  if ( (ResultSize & 0xFFFFFFE4) != 0 )
    goto LABEL_205;
  v7 = ResultSize & 8;
  v8 = ResultSize & 0x10;
  if ( (ResultSize & 0x17) == 0 )
    v6 = ResultSize | 3;
  if ( (ResultSize & 6) == 6 )
    goto LABEL_205;
  if ( (ResultSize & 0x10) != 0 )
  {
    if ( (ResultSize & 7) != 0 )
      goto LABEL_205;
    v6 = v6 & 0xFFFFFFEE | 1;
  }
  v9 = BaseDllMapResourceIdW(a2);
  v108 = v9;
  if ( v9 == -1 )
  {
LABEL_205:
    v12 = -1073741811;
LABEL_206:
    BaseSetLastNTError(v12);
    return 0LL;
  }
  if ( DllHandle )
    ImageBaseAddress = DllHandle;
  else
    ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
  DllHandlea = ImageBaseAddress;
  if ( v8 )
    goto LABEL_10;
  if ( !v7 )
  {
    RCConfig = LdrResGetRCConfig(ImageBaseAddress, 0LL, &v103, 0x2000LL, 1);
    goto LABEL_242;
  }
  RCConfig = LdrResGetRCConfig(ImageBaseAddress, 0LL, &v103, 0LL, 1);
  if ( RCConfig != -1073020925 )
  {
LABEL_242:
    if ( RCConfig >= 0 )
    {
      IsTypeExist = LdrRscIsTypeExist(v103, v9, 0LL, &v96);
      if ( IsTypeExist < 0 )
      {
        BaseSetLastNTError(IsTypeExist);
        return 0LL;
      }
    }
  }
LABEL_10:
  Resource = 0;
  if ( (v6 & 2) == 0 )
    goto LABEL_11;
  if ( !v103 || (*(_BYTE *)(v103 + 16) & 1) == 0 )
    goto LABEL_245;
  if ( (v96 & 0x20000) != 0 )
  {
    ResourceDirectory = -1073741686;
    goto LABEL_11;
  }
  v77 = (_WORD)v125
      ? LdrLoadAlternateResourceModuleEx(ImageBaseAddress, v125, (PVOID *)v94, 0LL, 0x80u)
      : LdrLoadAlternateResourceModule(ImageBaseAddress, v94);
  if ( v77 < 0 )
  {
LABEL_245:
    ResourceDirectory = -1073020927;
    goto LABEL_11;
  }
  if ( v7 )
  {
    LOBYTE(v78) = 1;
    if ( (int)LdrpResGetMappingSize(*(_QWORD *)v94, &v99, 256LL, v78) < 0 )
      v99 = 0LL;
  }
  v79 = *(_QWORD *)v94;
  *(_QWORD *)Buffer = 0LL;
  if ( !*(_QWORD *)v94 )
  {
    ResourceDirectory = -1073741811;
    goto LABEL_11;
  }
  if ( (v6 & 8) != 0 )
  {
    v80 = v99;
    if ( !v99 )
    {
      ResourceDirectory = -1073741811;
      ImageBaseAddress = DllHandlea;
      goto LABEL_11;
    }
    ResourceDirectory = LdrpResGetResourceDirectory(*(_QWORD *)v94, v99, 4096LL, &v106, Buffer);
    if ( ResourceDirectory == -1073741686 )
      ResourceDirectory = LdrpResGetResourceDirectory(v79, v80, 0LL, &v106, Buffer);
    ImageBaseAddress = DllHandlea;
  }
  else
  {
    v106 = (PIMAGE_RESOURCE_DATA_ENTRY)RtlImageDirectoryEntryToData(*(PVOID *)v94, 1u, 2u, &Size);
    ResourceDirectory = -1073741687;
    if ( v106 )
      ResourceDirectory = 0;
  }
  if ( ResourceDirectory >= 0 )
    ResourceDirectory = EnumFindResource(*(PVOID *)v94, v6 | 0x200, &v97);
LABEL_11:
  if ( (v6 & 1) == 0 )
    goto LABEL_12;
  *(_QWORD *)Buffer = 0LL;
  v92 = 0LL;
  LODWORD(ResultSize) = 0;
  if ( LdrLoadAlternateResourceModule(ImageBaseAddress, Buffer) < 0 )
    goto LABEL_208;
  ImageBaseAddress = *(PVOID *)Buffer;
  DllHandlea = *(PVOID *)Buffer;
  if ( !*(_QWORD *)Buffer )
  {
    ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    DllHandlea = ImageBaseAddress;
  }
  if ( (v6 & 0x10) != 0 )
    goto LABEL_208;
  LOBYTE(UnicodeSize) = 1;
  if ( (v6 & 8) == 0 )
  {
    v83 = LdrResGetRCConfig(ImageBaseAddress, 0LL, &v92, 0x2000LL, UnicodeSize);
LABEL_251:
    if ( v83 >= 0 )
    {
      if ( v108 )
      {
        if ( (int)LdrRscIsTypeExist(v92, v108, 0LL, (__int64 *)ResultSizea) >= 0 )
        {
          v103 = v92;
          v96 = ResultSize;
        }
      }
      else
      {
        v103 = v92;
      }
    }
    goto LABEL_208;
  }
  v83 = LdrResGetRCConfig(ImageBaseAddress, 0LL, &v92, 0LL, UnicodeSize);
  if ( v83 != -1073020925 )
    goto LABEL_251;
LABEL_208:
  if ( (v96 & 0x40000) != 0 )
  {
    Resource = -1073741686;
    goto LABEL_12;
  }
  if ( v7 )
  {
    LOBYTE(v75) = 1;
    if ( (int)LdrpResGetMappingSize(ImageBaseAddress, &v100, 256LL, v75) < 0 )
      v100 = 0LL;
  }
  v93 = 0LL;
  if ( !ImageBaseAddress )
    goto LABEL_273;
  if ( (v6 & 8) == 0 )
  {
    v107 = (PIMAGE_RESOURCE_DATA_ENTRY)RtlImageDirectoryEntryToData(ImageBaseAddress, 1u, 2u, &Size);
    Resource = -1073741687;
    if ( v107 )
      Resource = 0;
    goto LABEL_217;
  }
  v76 = v100;
  if ( !v100 )
  {
LABEL_273:
    Resource = -1073741811;
    goto LABEL_12;
  }
  Resource = LdrpResGetResourceDirectory(DllHandlea, v100, 4096LL, &v107, &v93);
  if ( Resource == -1073741686 )
  {
    v84 = v76;
    ImageBaseAddress = DllHandlea;
    Resource = LdrpResGetResourceDirectory(DllHandlea, v84, 0LL, &v107, &v93);
  }
  else
  {
    ImageBaseAddress = DllHandlea;
  }
LABEL_217:
  if ( Resource >= 0 )
    Resource = EnumFindResource(ImageBaseAddress, v6 | 0x200, &v98);
LABEL_12:
  if ( (v6 & 1) != 0 && (v6 & 2) != 0 && ResourceDirectory < 0 && Resource < 0 )
  {
    v12 = Resource;
  }
  else
  {
    v12 = 0;
    if ( (v6 & 1) != 0 && (~(_BYTE)v6 & 2) != 0 && Resource < 0 )
      v12 = Resource;
  }
  if ( (v6 & 1) == 0 && (v6 & 2) != 0 && ResourceDirectory < 0 )
    v12 = ResourceDirectory;
  if ( v12 < 0 )
    goto LABEL_206;
  v13 = 0LL;
  v14 = 0LL;
  v93 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  P = 0LL;
  v17 = 0LL;
  v88 = 0LL;
  v18 = 0LL;
  v19 = 0;
  *(_QWORD *)Buffer = 0LL;
  v20 = 0;
  v92 = 0LL;
  v102 = 0LL;
  v21 = 0LL;
  v22 = v97;
  if ( v97 )
  {
    if ( v7 )
    {
      v21 = v97 + 1;
      if ( &v97[1] < v97
        || (unsigned __int64)v21 < (*(_QWORD *)v94 & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)v21 > v99 + (*(_QWORD *)v94 & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_98;
      }
    }
    v14 = v97 + 1;
    v93 = v97 + 1;
    v109 = v97 + 1;
  }
  v23 = v98;
  if ( !v98 )
    goto LABEL_23;
  if ( v7 )
  {
    v21 = v98 + 1;
    if ( &v98[1] < v98
      || (unsigned __int64)v21 < ((unsigned __int64)DllHandlea & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned __int64)v21 > v100 + ((unsigned __int64)DllHandlea & 0xFFFFFFFFFFFFFFFCuLL) )
    {
LABEL_98:
      BaseSetLastNTError(-1073741701);
      v46 = 0;
      v48 = 0LL;
      goto LABEL_196;
    }
  }
  v13 = v98 + 1;
  v110 = v98 + 1;
LABEL_23:
  Size = 0;
  v24 = 0;
  v101 = 0;
  if ( v7 )
  {
    if ( v97 )
    {
      Reserved = v97->Reserved;
      if ( Reserved )
      {
        v115 = 0LL;
        v21 = (PIMAGE_RESOURCE_DATA_ENTRY)(8LL * Reserved);
        if ( !is_mul_ok(Reserved, 8uLL)
          || (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v97 + (_QWORD)v21) < (PIMAGE_RESOURCE_DATA_ENTRY)(*(_QWORD *)v94 & 0xFFFFFFFFFFFFFFFCuLL)
          || (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v97 + (_QWORD)v21) > (PIMAGE_RESOURCE_DATA_ENTRY)((*(_QWORD *)v94 & 0xFFFFFFFFFFFFFFFCuLL)
                                                                                                  + v99) )
        {
          goto LABEL_117;
        }
        v20 = v92;
        v14 = v93;
      }
    }
    if ( !v98 )
      goto LABEL_27;
    v25 = v98->Reserved;
    if ( !v25 )
      goto LABEL_27;
    v116 = 0LL;
    v51 = v25;
    v50 = 8LL * v25;
    v21 = (PIMAGE_RESOURCE_DATA_ENTRY)v50;
    if ( !is_mul_ok(v51, 8uLL)
      || (unsigned __int64)v98 + v50 < ((unsigned __int64)DllHandlea & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned __int64)v98 + v50 > v100 + ((unsigned __int64)DllHandlea & 0xFFFFFFFFFFFFFFFCuLL) )
    {
LABEL_117:
      BaseSetLastNTError(-1073741701);
      v46 = 0;
      v16 = 0LL;
      v48 = 0LL;
      goto LABEL_196;
    }
    v14 = v93;
  }
LABEL_27:
  v26 = (v126 & 1) == 0;
  v27 = v126 & 1;
  LODWORD(v126) = v27;
  if ( v26 )
    goto LABEL_28;
  if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v53 = ConverStringWithHeapAlloc(a2);
    if ( v53 >= 0 )
      goto LABEL_125;
LABEL_128:
    v41 = v53;
    goto LABEL_93;
  }
  v87 = a2;
  while ( 1 )
  {
LABEL_28:
    if ( (!v22 || Size >= LOWORD(v22->Reserved)) && (!v23 || v24 >= LOWORD(v23->Reserved)) )
      goto LABEL_102;
    if ( v22 && Size < LOWORD(v22->Reserved) )
    {
      if ( v7 )
      {
        OffsetToData = v14->OffsetToData;
        LODWORD(OffsetToData) = OffsetToData & 0x7FFFFFFF;
        v21 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)&v106->Size + OffsetToData);
        if ( v21 < v106
          || (v72 = (unsigned __int64)&v106->Size + OffsetToData, v72 < (*(_QWORD *)v94 & 0xFFFFFFFFFFFFFFFCuLL))
          || v72 > v99 + (*(_QWORD *)v94 & 0xFFFFFFFFFFFFFFFCuLL) )
        {
LABEL_166:
          BaseSetLastNTError(-1073741701);
          v46 = 0;
          v17 = v88;
          v16 = P;
          v48 = (unsigned __int64)v87;
          goto LABEL_196;
        }
        v14 = v93;
      }
      v54 = v14->OffsetToData;
      LODWORD(v54) = v54 & 0x7FFFFFFF;
      v55 = (unsigned __int16 *)((char *)v106 + v54);
      if ( v7 )
      {
        v56 = *v55;
        v57 = v56 + 1;
        if ( v56 + 1 < v56 )
          goto LABEL_166;
        v117 = 0LL;
        v21 = (PIMAGE_RESOURCE_DATA_ENTRY)(2 * v57);
        if ( !is_mul_ok(v57, 2uLL) )
          goto LABEL_166;
        v58 = Size & 0xFFFFFFFC;
        v59 = v56 + Size;
        if ( v59 < v58 )
          goto LABEL_166;
        if ( v59 > v58 + 260 )
          goto LABEL_166;
        v60 = (unsigned __int64)&v21->OffsetToData + (_QWORD)v55 + 2;
        if ( v60 < (*(_QWORD *)v94 & 0xFFFFFFFFFFFFFFFCuLL) || v60 > v99 + (*(_QWORD *)v94 & 0xFFFFFFFFFFFFFFFCuLL) )
          goto LABEL_166;
      }
      Heap = P;
      if ( 2 * (unsigned int)*v55 + 2 >= v19 )
      {
        if ( P )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          P = 0LL;
        }
        if ( v7 )
        {
          if ( &v21[4] < v21 )
            goto LABEL_166;
          v21 += 4;
        }
        v62 = *v55;
        *(_QWORD *)Buffer = (2 * v62 + 64) & 0xFFFFFFC0;
        v112 = (2 * v62 + 64) & 0xFFFFFFC0;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, *(SIZE_T *)Buffer);
        P = Heap;
        if ( !Heap )
        {
          v41 = -1073741801;
          goto LABEL_93;
        }
      }
      memcpy_0(Heap, v55 + 1, 2LL * *v55);
      v63 = *v55;
      v28 = (const wchar_t *)P;
      *((_WORD *)P + v63) = 0;
      goto LABEL_34;
    }
    v28 = (const wchar_t *)P;
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v28 = 0LL;
      P = 0LL;
LABEL_34:
      v20 = v92;
      v22 = v97;
      v23 = v98;
    }
    if ( v23 && v24 < LOWORD(v23->Reserved) )
    {
      if ( v7 )
      {
        v29 = v13->OffsetToData;
        LODWORD(v29) = v29 & 0x7FFFFFFF;
        v21 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)&v107->Size + v29);
        if ( v21 < v107 )
          goto LABEL_92;
        v30 = (unsigned __int64)&v107->Size + v29;
        if ( v30 < ((unsigned __int64)DllHandlea & 0xFFFFFFFFFFFFFFFCuLL)
          || v30 > v100 + ((unsigned __int64)DllHandlea & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          v41 = -1073741701;
          goto LABEL_93;
        }
      }
      v31 = v13->OffsetToData;
      LODWORD(v31) = v31 & 0x7FFFFFFF;
      v32 = (unsigned __int16 *)((char *)v107 + v31);
      if ( v7 )
      {
        v33 = *v32;
        v34 = v33 + 1;
        if ( v33 + 1 < v33
          || (v118 = 0LL, v21 = (PIMAGE_RESOURCE_DATA_ENTRY)(2 * v34), !is_mul_ok(v34, 2uLL))
          || (v35 = Size & 0xFFFFFFFC, v36 = v33 + Size, v36 < v35)
          || v36 > v35 + 260
          || (v37 = (unsigned __int64)&v21->OffsetToData + (_QWORD)v32 + 2,
              v37 < ((unsigned __int64)DllHandlea & 0xFFFFFFFFFFFFFFFCuLL))
          || v37 > v100 + ((unsigned __int64)DllHandlea & 0xFFFFFFFFFFFFFFFCuLL) )
        {
LABEL_92:
          v41 = -1073741701;
          goto LABEL_93;
        }
      }
      v38 = v88;
      if ( 2 * (unsigned int)*v32 + 2 >= v20 )
      {
        if ( v88 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v88);
          v88 = 0LL;
        }
        if ( v7 )
        {
          if ( &v21[4] < v21 )
            goto LABEL_92;
          v21 += 4;
        }
        v52 = *v32;
        v92 = (2 * v52 + 64) & 0xFFFFFFC0;
        v111 = (2 * v52 + 64) & 0xFFFFFFC0;
        v38 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v92);
        v88 = v38;
        if ( !v38 )
        {
          v41 = -1073741801;
          goto LABEL_93;
        }
      }
      memcpy_0(v38, v32 + 1, 2LL * *v32);
      v39 = (const wchar_t *)v88;
      *((_WORD *)v88 + *v32) = 0;
      v28 = (const wchar_t *)P;
      goto LABEL_50;
    }
    v39 = (const wchar_t *)v88;
    if ( v88 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v88);
      v39 = 0LL;
      v88 = 0LL;
LABEL_50:
      v22 = v97;
      v23 = v98;
    }
    if ( !v28 )
    {
      if ( v39 )
      {
LABEL_53:
        v40 = 2;
LABEL_54:
        v90 = v40;
        goto LABEL_55;
      }
      v27 = v126;
LABEL_102:
      v47 = 0;
      Size = 0;
      v46 = 0;
      v101 = 0;
      if ( v7 )
      {
        if ( v22
          && (Reserved_high = HIWORD(v22->Reserved)) != 0
          && ((*(_QWORD *)Buffer = 0LL, !is_mul_ok(Reserved_high, 8uLL))
           || (unsigned __int64)&v22[1] < (*(_QWORD *)v94 & 0xFFFFFFFFFFFFFFFCuLL)
           || (unsigned __int64)&v22[1] > v99 + (*(_QWORD *)v94 & 0xFFFFFFFFFFFFFFFCuLL))
          || v23
          && (v49 = HIWORD(v23->Reserved), (_WORD)v49)
          && ((v92 = 0LL, !is_mul_ok(v49, 8uLL))
           || (unsigned __int64)&v23[1] < ((unsigned __int64)DllHandlea & 0xFFFFFFFFFFFFFFFCuLL)
           || (unsigned __int64)&v23[1] > v100 + ((unsigned __int64)DllHandlea & 0xFFFFFFFFFFFFFFFCuLL)) )
        {
          BaseSetLastNTError(-1073741701);
          v17 = v88;
          v16 = P;
          v48 = (unsigned __int64)v87;
          goto LABEL_196;
        }
      }
      v42 = v93;
      while ( 1 )
      {
        if ( (!v22 || v47 >= HIWORD(v22->Reserved)) && (!v23 || v46 >= HIWORD(v23->Reserved)) )
        {
LABEL_91:
          v46 = 1;
          goto LABEL_95;
        }
        v43 = v22 && v47 < HIWORD(v22->Reserved) ? LOWORD(v42->OffsetToData) : -1LL;
        v44 = v23 && v46 < HIWORD(v23->Reserved) ? LOWORD(v13->OffsetToData) : -1LL;
        if ( v43 == -1 )
          break;
        if ( v44 == -1 )
        {
          v45 = 1;
          goto LABEL_74;
        }
        LOBYTE(v45) = 1;
        v90 = 1;
        if ( (int)v43 - (int)v44 > 0 )
          goto LABEL_73;
        if ( (_DWORD)v43 == (_DWORD)v44 )
        {
          v45 = 3;
          goto LABEL_74;
        }
LABEL_75:
        if ( (v45 & 1) != 0 )
        {
          v15 = v43;
          v114 = v43;
          v42 = (_IMAGE_RESOURCE_DATA_ENTRY *)((char *)v42 + 8);
          v109 = v42;
          Size = v47 + 1;
        }
        if ( (v45 & 2) != 0 )
        {
          v15 = v44;
          v114 = v44;
          v13 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v13 + 8);
          v110 = v13;
          v101 = ++v46;
        }
        if ( v27 )
        {
          v48 = (unsigned __int64)v87;
          if ( !a3(DllHandle, v87, v15, a4) )
          {
            BaseSetLastNTError(-1073020921);
            v46 = 0;
            v17 = v88;
            v16 = P;
            goto LABEL_196;
          }
        }
        else if ( !a3(DllHandle, a2, v15, a4) )
        {
          BaseSetLastNTError(-1073020921);
          goto LABEL_94;
        }
        v23 = v98;
        v22 = v97;
        v47 = Size;
      }
      if ( v44 == -1 )
        goto LABEL_91;
LABEL_73:
      v45 = 2;
LABEL_74:
      v90 = v45;
      goto LABEL_75;
    }
    if ( !v39 )
    {
      v40 = 1;
      goto LABEL_54;
    }
    LOBYTE(v40) = 1;
    v90 = 1;
    v65 = v28;
    do
    {
      v66 = *(const wchar_t *)((char *)v65 + (char *)v39 - (char *)v28);
      v67 = *v65 - v66;
      if ( v67 )
        break;
      ++v65;
    }
    while ( v66 );
    if ( v67 > 0 )
      goto LABEL_53;
    if ( !v67 )
    {
      v40 = 3;
      goto LABEL_54;
    }
LABEL_55:
    if ( (v40 & 1) != 0 )
    {
      v18 = v28;
      v113 = v28;
      v93 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v93 + 8);
      v109 = v93;
      ++Size;
    }
    if ( (v40 & 2) != 0 )
    {
      v18 = v39;
      v113 = v39;
      v13 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v13 + 8);
      v110 = v13;
      v101 = ++v24;
    }
    v27 = v126;
    if ( !(_DWORD)v126 )
      break;
    LODWORD(ResultSize) = 0;
    if ( !v18 )
    {
      v41 = -1073741811;
      goto LABEL_93;
    }
    v68 = wcslen(v18) + 1;
    LODWORD(ResultSize) = v68;
    v69 = v104;
    if ( v104 >= v68 )
    {
      v70 = v102;
    }
    else
    {
      if ( v102 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v102);
        v102 = 0LL;
        v68 = ResultSize;
      }
      v69 = v68 + 16;
      v104 = v68 + 16;
      v105 = v68 + 16;
      v70 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v68 + 16);
      v102 = v70;
      if ( !v70 )
      {
        v41 = -1073741801;
        goto LABEL_93;
      }
      v68 = ResultSize;
    }
    if ( !v70 )
    {
      v53 = -1073741801;
      goto LABEL_128;
    }
    v53 = RtlUnicodeToMultiByteN((PCHAR)v70, v69, (PULONG)ResultSizea, v18, 2 * v68);
    if ( v53 < 0 )
      goto LABEL_128;
    if ( !a3(DllHandle, v87, (__int64)v102, a4) )
    {
      v41 = -1073020921;
      goto LABEL_93;
    }
    v27 = v126;
LABEL_125:
    v23 = v98;
    v22 = v97;
    v20 = v92;
    v19 = *(_DWORD *)Buffer;
    v14 = v93;
  }
  if ( a3(DllHandle, a2, (__int64)v18, a4) )
    goto LABEL_125;
  v41 = -1073020921;
LABEL_93:
  BaseSetLastNTError(v41);
LABEL_94:
  v46 = 0;
LABEL_95:
  v17 = v88;
  v16 = P;
  v48 = (unsigned __int64)v87;
LABEL_196:
  BaseDllFreeResourceId(v108);
  if ( v16 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
  if ( v17 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
  if ( (v48 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v48);
  if ( v102 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v102);
  return v46;
}
