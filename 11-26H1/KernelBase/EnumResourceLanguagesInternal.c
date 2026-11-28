/*
 * XREFs of EnumResourceLanguagesInternal @ 0x1800898A4
 * Callers:
 *     EnumResourceLanguagesExW @ 0x18008A670 (EnumResourceLanguagesExW.c)
 *     EnumResourceLanguagesExA @ 0x180127B20 (EnumResourceLanguagesExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     Internal_EnumUILanguages @ 0x18007FE00 (Internal_EnumUILanguages.c)
 *     BaseDllMapResourceIdW @ 0x180089320 (BaseDllMapResourceIdW.c)
 *     BaseDllFreeResourceId @ 0x180089480 (BaseDllFreeResourceId.c)
 *     EnumFindResource @ 0x1800894B8 (EnumFindResource.c)
 *     ConverStringWithHeapAlloc @ 0x18008A460 (ConverStringWithHeapAlloc.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x18008A554 (GetMunResourceModuleForEnumIfExist.c)
 *     GetInstalledMUILanguages @ 0x18008BBB0 (GetInstalledMUILanguages.c)
 *     GetUserDefaultUILanguage @ 0x1800BCE00 (GetUserDefaultUILanguage.c)
 *     IsValidInstalledLang @ 0x180181A58 (IsValidInstalledLang.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall EnumResourceLanguagesInternal(
        void *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int (__fastcall *a4)(void *, void *, void *, _QWORD, __int64),
        __int64 a5,
        unsigned int a6,
        unsigned __int16 a7,
        char a8)
{
  PVOID ImageBaseAddress; // r13
  unsigned int v10; // r15d
  int v11; // eax
  char *v12; // rsi
  signed int RCConfig; // esi
  unsigned int v14; // r14d
  int v15; // ebx
  char *v16; // r13
  __int64 v17; // r9
  __int64 v18; // r13
  PVOID v19; // rbx
  int v20; // ebx
  int i; // ebx
  LANGID v22; // bx
  unsigned int j; // ecx
  unsigned int v24; // ecx
  void *v25; // r8
  void *v26; // rdx
  int v27; // eax
  PIMAGE_RESOURCE_DATA_ENTRY v28; // rbx
  unsigned int v29; // edx
  __int64 OffsetToData_low; // r9
  unsigned int k; // ecx
  void *v32; // r8
  void *v33; // rdx
  __int64 v34; // rax
  PIMAGE_RESOURCE_DATA_ENTRY v35; // r9
  LANGID *v36; // rbx
  int v38; // [rsp+38h] [rbp-230h]
  ULONG Size; // [rsp+3Ch] [rbp-22Ch] BYREF
  int v40; // [rsp+40h] [rbp-228h]
  int v41; // [rsp+44h] [rbp-224h]
  int v42; // [rsp+48h] [rbp-220h] BYREF
  unsigned int v43; // [rsp+4Ch] [rbp-21Ch]
  PVOID P[2]; // [rsp+50h] [rbp-218h] BYREF
  int v45; // [rsp+60h] [rbp-208h]
  char *v46; // [rsp+68h] [rbp-200h]
  char *v47; // [rsp+70h] [rbp-1F8h]
  __int64 v48; // [rsp+78h] [rbp-1F0h]
  PVOID BaseAddress; // [rsp+80h] [rbp-1E8h] BYREF
  PVOID v50; // [rsp+88h] [rbp-1E0h]
  PVOID v51; // [rsp+90h] [rbp-1D8h]
  PVOID DllHandle; // [rsp+98h] [rbp-1D0h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v53; // [rsp+A0h] [rbp-1C8h] BYREF
  __int64 v54; // [rsp+A8h] [rbp-1C0h] BYREF
  __int64 v55; // [rsp+B0h] [rbp-1B8h] BYREF
  void *v56; // [rsp+B8h] [rbp-1B0h]
  unsigned int (__fastcall *v57)(void *, void *, void *, __int64, __int64); // [rsp+C0h] [rbp-1A8h]
  int v58; // [rsp+C8h] [rbp-1A0h]
  unsigned int v59; // [rsp+CCh] [rbp-19Ch]
  unsigned int v60; // [rsp+D0h] [rbp-198h]
  int v61; // [rsp+D4h] [rbp-194h]
  PVOID v62; // [rsp+D8h] [rbp-190h] BYREF
  PCWCH v63; // [rsp+E0h] [rbp-188h]
  PCWCH UnicodeString; // [rsp+E8h] [rbp-180h]
  __int64 v65; // [rsp+F0h] [rbp-178h]
  PVOID ResourceDllBase; // [rsp+F8h] [rbp-170h] BYREF
  unsigned int v67; // [rsp+100h] [rbp-168h]
  PIMAGE_RESOURCE_DATA_ENTRY v68; // [rsp+108h] [rbp-160h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v69; // [rsp+110h] [rbp-158h]
  int v70; // [rsp+118h] [rbp-150h]
  _WORD v71[128]; // [rsp+120h] [rbp-148h]
  int v72; // [rsp+2A8h] [rbp+40h]

  v57 = a4;
  v63 = a3;
  UnicodeString = a2;
  ImageBaseAddress = a1;
  v56 = a1;
  Size = 0;
  v53 = 0LL;
  v62 = 0LL;
  v68 = 0LL;
  ResourceDllBase = 0LL;
  *(_OWORD *)P = 0LL;
  v55 = 0LL;
  v50 = 0LL;
  v58 = 0;
  v51 = 0LL;
  LODWORD(v65) = 0;
  v54 = 0LL;
  v42 = 0;
  if ( (a6 & 0xFFFFFFE0) != 0 )
    goto LABEL_137;
  v41 = a6 & 8;
  v10 = a6 | 3;
  if ( (a6 & 0x17) != 0 )
    v10 = a6;
  if ( (a6 & 6) == 6 )
    goto LABEL_141;
  if ( (a6 & 0x10) != 0 )
  {
    if ( (a6 & 7) == 0 )
    {
      v10 = v10 & 0xFFFFFFEE | 1;
      goto LABEL_6;
    }
LABEL_141:
    v11 = 0;
    goto LABEL_7;
  }
LABEL_6:
  v11 = 1;
LABEL_7:
  if ( !v11 )
    goto LABEL_137;
  v12 = (char *)BaseDllMapResourceIdW(a2);
  v46 = v12;
  if ( v12 == (char *)-1LL )
    goto LABEL_137;
  v47 = (char *)BaseDllMapResourceIdW(a3);
  if ( v47 == (char *)-1LL )
  {
    BaseDllFreeResourceId(v12);
LABEL_137:
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  RCConfig = 0;
  v43 = 0;
  v45 = 0;
  v14 = 1;
  v38 = 0;
  v40 = 0;
  if ( !ImageBaseAddress )
    ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
  DllHandle = ImageBaseAddress;
  BaseAddress = ImageBaseAddress;
  v72 = a8 & 1;
  if ( v72 )
  {
    if ( ((unsigned __int64)UnicodeString & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      RCConfig = ConverStringWithHeapAlloc(UnicodeString);
      if ( RCConfig < 0 )
      {
LABEL_107:
        v14 = 0;
LABEL_108:
        v16 = v46;
        goto LABEL_28;
      }
    }
    else
    {
      v50 = (PVOID)UnicodeString;
    }
    if ( ((unsigned __int64)v63 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      RCConfig = ConverStringWithHeapAlloc(v63);
      if ( RCConfig < 0 )
        goto LABEL_107;
    }
    else
    {
      v51 = (PVOID)v63;
    }
  }
  v15 = v41;
  if ( (a6 & 0x10) != 0 )
    goto LABEL_14;
  if ( v41 )
  {
    RCConfig = LdrResGetRCConfig(ImageBaseAddress, 0LL, &v54, 0LL, 1);
    if ( RCConfig == -1073020925 )
      RCConfig = -1073741701;
  }
  else
  {
    RCConfig = LdrResGetRCConfig(ImageBaseAddress, 0LL, &v54, 0x2000LL, 1);
  }
  if ( RCConfig >= 0 )
  {
    v16 = v46;
    RCConfig = LdrRscIsTypeExist(v54, v46, 0LL, &v42);
    if ( RCConfig < 0 )
    {
      v14 = 0;
      goto LABEL_28;
    }
  }
  else if ( RCConfig == -1073741701 )
  {
    goto LABEL_107;
  }
LABEL_14:
  if ( (v10 & 6) == 0 )
    goto LABEL_18;
  if ( !v54 || (*(_BYTE *)(v54 + 16) & 1) == 0 )
  {
    RCConfig = -1073020927;
LABEL_17:
    v40 = 0;
    goto LABEL_18;
  }
  if ( (v42 & 0x20000) != 0 )
  {
    RCConfig = -1073741686;
    goto LABEL_17;
  }
  LODWORD(P[0]) = 0;
  Size = 0;
  if ( !a7 )
  {
    P[1] = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x40uLL);
    if ( P[1] )
    {
      HIDWORD(P[0]) = 32;
      Internal_EnumUILanguages((__int64 (__fastcall *)(PVOID, __int64))EnumUILanguagesProcW, 0, (__int64)P, 1);
      for ( i = v45; ; i = 1 )
      {
        if ( i )
          GetInstalledMUILanguages(DllHandle);
        if ( !LODWORD(P[0]) )
        {
          v36 = (LANGID *)P[1];
          *v36 = GetUserDefaultUILanguage();
LABEL_105:
          LODWORD(P[0]) = 1;
        }
LABEL_36:
        if ( Size < LODWORD(P[0]) )
          break;
        if ( v45 || (v10 & 4) != 0 || a7 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
          P[1] = 0LL;
          v15 = v41;
          goto LABEL_18;
        }
        v45 = 1;
        v70 = 1;
      }
      if ( a7 )
        v22 = a7;
      else
        v22 = *((_WORD *)P[1] + Size);
      for ( j = 0; ; ++j )
      {
        v59 = j;
        if ( j >= v43 )
          break;
        if ( v71[j] == v22 )
          goto LABEL_45;
      }
      if ( LdrLoadAlternateResourceModuleEx(DllHandle, v22, &ResourceDllBase, 0LL, 0x80u) < 0 )
      {
        RCConfig = -1073020927;
LABEL_45:
        ++Size;
        goto LABEL_36;
      }
      v48 = v22;
      RCConfig = EnumFindResource(ResourceDllBase, (ULONG_PTR)v46, (ULONG_PTR)v47, v22, v10, &v68);
      if ( RCConfig < 0 )
        goto LABEL_45;
      v40 = 1;
      v24 = v43;
      v71[v43] = v22;
      v43 = v24 + 1;
      v67 = v24 + 1;
      if ( v72 )
      {
        v25 = v51;
        v26 = v50;
      }
      else
      {
        v25 = (void *)v63;
        v26 = (void *)UnicodeString;
      }
      if ( v57(v56, v26, v25, v22, a5) )
        goto LABEL_45;
      RCConfig = -1073020921;
    }
    else
    {
      RCConfig = -1073741801;
    }
    goto LABEL_107;
  }
  if ( (v10 & 4) == 0 || (unsigned int)IsValidInstalledLang(a7) )
    goto LABEL_105;
  RCConfig = -1073020927;
LABEL_18:
  if ( (v10 & 1) == 0 )
    goto LABEL_108;
  v16 = v46;
  GetMunResourceModuleForEnumIfExist((unsigned int)&BaseAddress, v10, (_DWORD)v46, (unsigned int)&v54, (__int64)&v42);
  if ( (v42 & 0x40000) != 0 )
  {
    RCConfig = -1073741686;
    v20 = 0;
    goto LABEL_117;
  }
  if ( v15 )
  {
    LOBYTE(v17) = 1;
    if ( (int)LdrpResGetMappingSize(BaseAddress, &v55, 256LL, v17) < 0 )
      v55 = 0LL;
  }
  v18 = v55;
  v19 = BaseAddress;
  DllHandle = 0LL;
  if ( !BaseAddress )
    goto LABEL_103;
  if ( (v10 & 8) == 0 )
  {
    v62 = RtlImageDirectoryEntryToData(BaseAddress, 1u, 2u, &Size);
    RCConfig = v62 == 0LL ? 0xC0000089 : 0;
    goto LABEL_26;
  }
  if ( !v55 )
  {
LABEL_103:
    RCConfig = -1073741811;
    goto LABEL_26;
  }
  RCConfig = LdrpResGetResourceDirectory(BaseAddress, v55, 4096LL, &v62, &DllHandle);
  if ( RCConfig == -1073741686 )
    RCConfig = LdrpResGetResourceDirectory(v19, v18, 0LL, &v62, &DllHandle);
LABEL_26:
  v16 = v46;
  if ( RCConfig < 0 )
    goto LABEL_28;
  RCConfig = EnumFindResource(BaseAddress, (ULONG_PTR)v46, (ULONG_PTR)v47, 0, v10 | 0x400, &v53);
  if ( RCConfig < 0 )
    goto LABEL_28;
  v27 = v41;
  if ( v41 )
  {
    v35 = v53 + 1;
    if ( &v53[1] < v53
      || (unsigned __int64)v35 < ((unsigned __int64)BaseAddress & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned __int64)v35 > v55 + ((unsigned __int64)BaseAddress & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      goto LABEL_81;
    }
    v27 = v41;
  }
  v28 = v53 + 1;
  v69 = v53 + 1;
  if ( LOWORD(v53->Reserved) )
  {
    RCConfig = -1073741701;
    goto LABEL_28;
  }
  if ( !v27
    || !HIWORD(v53->Reserved)
    || (v65 = 0LL, v34 = 8LL * HIWORD(v53->Reserved), is_mul_ok(HIWORD(v53->Reserved), 8uLL))
    && (unsigned __int64)v53 + v34 >= ((unsigned __int64)BaseAddress & 0xFFFFFFFFFFFFFFFCuLL)
    && (unsigned __int64)v53 + v34 <= v55 + ((unsigned __int64)BaseAddress & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    Size = 0;
    v29 = 0;
    while ( 2 )
    {
      if ( v29 >= HIWORD(v53->Reserved) )
        goto LABEL_28;
      OffsetToData_low = LOWORD(v28->OffsetToData);
      for ( k = 0; ; ++k )
      {
        v60 = k;
        if ( k >= v43 )
          break;
        if ( v71[k] == (_WORD)OffsetToData_low )
          goto LABEL_68;
      }
      v38 = 1;
      v61 = 1;
      if ( v72 )
      {
        v32 = v51;
        v33 = v50;
      }
      else
      {
        v32 = (void *)v63;
        v33 = (void *)UnicodeString;
      }
      if ( v57(v56, v33, v32, OffsetToData_low, a5) )
      {
LABEL_68:
        v28 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v28 + 8);
        v69 = v28;
        v29 = ++Size;
        continue;
      }
      break;
    }
    RCConfig = -1073020921;
    goto LABEL_73;
  }
LABEL_81:
  BaseSetLastNTError(-1073741701);
LABEL_73:
  v14 = 0;
LABEL_28:
  v20 = v38;
LABEL_117:
  BaseDllFreeResourceId(v16);
  BaseDllFreeResourceId(v47);
  if ( P[1] )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
    P[1] = 0LL;
  }
  if ( ((unsigned __int64)v50 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v50);
  if ( ((unsigned __int64)v51 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v51);
  if ( ((v10 & 1) == 0 || (v10 & 6) == 0 || v40 || v20) && ((v10 & 6) == 0 || (v10 & 1) != 0 || v40) )
  {
    if ( (v10 & 1) != 0 && (v10 & 6) == 0 )
      v14 &= -(v20 != 0);
    if ( v14 )
      RCConfig = 0;
  }
  else
  {
    v14 = 0;
  }
  BaseSetLastNTError(RCConfig);
  return v14;
}
