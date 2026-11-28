/*
 * XREFs of ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18004DE80
 * Callers:
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180025160 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18004D9D0 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x180080330 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 * Callees:
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     RegQueryValueExW @ 0x18004D790 (RegQueryValueExW.c)
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x18004E4D0 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18004E550 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?GetCapacityFromLength@StringBuffer@Common@@AEAAKK@Z @ 0x18004ED38 (-GetCapacityFromLength@StringBuffer@Common@@AEAAKK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18007DDA4 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBuffer@2@PEBG@Z @ 0x18007F624 (-AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBuffer@2@PEBG@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800867E0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3B0C (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E72B8 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F388C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::StateSeparation::GetRegKeyContainingValue(
        const struct Common::StateSeparationRedirectionMapping *a1,
        const unsigned __int16 **a2,
        __int64 a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        HANDLE *a6)
{
  const unsigned __int16 **v8; // r15
  char v9; // di
  unsigned int v10; // r12d
  const WCHAR *v11; // r13
  const WCHAR *v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // ebx
  unsigned int v15; // r15d
  unsigned int v16; // r14d
  unsigned int v17; // eax
  __int64 v19; // rbx
  const unsigned __int16 *v20; // rdx
  PHANDLE v21; // rdi
  const WCHAR *v22; // rbx
  LSTATUS v23; // eax
  unsigned int CapacityFromLength; // eax
  __int64 v25; // rdi
  int v26; // eax
  PHANDLE v27; // rdi
  int v28; // eax
  bool v29; // sf
  __int64 v30; // r9
  __int64 v31; // rdx
  int PersistedRegKeyPath; // eax
  unsigned int v33; // ebx
  WCHAR *v34; // rbx
  int v35; // eax
  unsigned int v36; // edi
  HKEY v37; // rcx
  int v38; // eax
  HMODULE Library; // rax
  HMODULE v40; // rbx
  BOOLEAN (*RtlIsStateSeparationEnabled)(void); // rax
  BOOLEAN v42; // al
  void *v43; // rcx
  _WORD *v44; // xmm0_8
  LSTATUS Value; // eax
  __int64 v46; // rdx
  int appended; // eax
  HKEY v48; // rbx
  HKEY v49; // rcx
  int lpData; // [rsp+20h] [rbp-50h]
  int lpDataa; // [rsp+20h] [rbp-50h]
  int lpDatab; // [rsp+20h] [rbp-50h]
  PCWSTR SourceString; // [rsp+30h] [rbp-40h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-38h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-30h] BYREF
  int v56; // [rsp+50h] [rbp-20h]
  PHANDLE v57; // [rsp+58h] [rbp-18h]
  const unsigned __int16 **v58; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v57 = a6;
  v58 = a2;
  v8 = a2;
  RtlAcquireSRWLockShared(&stru_1803AF758);
  if ( byte_1803AF761 )
  {
    v9 = byte_1803AF760;
    RtlReleaseSRWLockShared(&stru_1803AF758);
    goto LABEL_3;
  }
  RtlReleaseSRWLockShared(&stru_1803AF758);
  RtlAcquireSRWLockExclusive(&stru_1803AF758);
  if ( byte_1803AF761 )
  {
    v9 = byte_1803AF760;
    goto LABEL_64;
  }
  Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
  v40 = Library;
  if ( Library
    && (RtlIsStateSeparationEnabled = (BOOLEAN (*)(void))GetProcAddress(Library, "RtlIsStateSeparationEnabled")) != 0LL )
  {
    v42 = RtlIsStateSeparationEnabled();
    byte_1803AF761 = 1;
    v9 = v42 != 0;
    byte_1803AF760 = v42 != 0;
  }
  else
  {
    v9 = byte_1803AF760;
    if ( !v40 )
      goto LABEL_64;
  }
  FreeLibrary(v40);
LABEL_64:
  RtlReleaseSRWLockExclusive(&stru_1803AF758);
LABEL_3:
  v10 = 0;
  if ( !v9 )
    goto LABEL_4;
  SourceString = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          a1,
                          v8,
                          1uLL,
                          (unsigned __int16 **)&SourceString);
  v33 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath,
      lpData);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&SourceString);
    return v33;
  }
  v34 = (WCHAR *)SourceString;
  hKey = 0LL;
  v35 = Common::RegistryKey::Open((PHANDLE)&hKey, HKEY_LOCAL_MACHINE, SourceString, a5 | 0x20019);
  v36 = v35;
  if ( v35 <= -2147024895 || (unsigned int)(v35 + 2147024892) <= 0x7FF8FFFB )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A,
      (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
      (const char *)(unsigned int)v35,
      lpData);
    v46 = 146LL;
    goto LABEL_92;
  }
  v37 = hKey;
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    Value = RegQueryValueExW(hKey, a4, 0LL, 0LL, 0LL, 0LL);
    v36 = Value;
    if ( !Value || Value == 234 )
    {
      v48 = hKey;
      v49 = (HKEY)*a6;
      hKey = 0LL;
      if ( v49 != v48 )
      {
        if ( (unsigned __int64)v49 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v49);
        *a6 = v48;
      }
      Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
      Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&SourceString);
      return 0LL;
    }
    if ( (unsigned int)(Value - 2) <= 1 )
      goto LABEL_93;
    if ( Value > 0 )
      v36 = (unsigned __int16)Value | 0x80070000;
    if ( (v36 & 0x80000000) == 0 )
    {
LABEL_93:
      v37 = hKey;
      goto LABEL_54;
    }
    v46 = 150LL;
LABEL_92:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v46,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)v36,
      lpData);
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&SourceString);
    return v36;
  }
LABEL_54:
  if ( (unsigned __int64)v37 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v37);
  Common::GlobalHeap::Free(v34);
LABEL_4:
  v11 = (const WCHAR *)*((_QWORD *)a1 + 1);
  if ( !v8 )
  {
    v27 = v57;
    if ( (char *)*v57 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      RegCloseKey((HKEY)*v57);
    *v27 = 0LL;
    v28 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v11, 0, a5 | 0x20019, v27, 0LL);
    v29 = v28 < 0;
    if ( v28 > 0 )
    {
      v28 = (unsigned __int16)v28 | 0x80070000;
      v29 = v28 < 0;
    }
    if ( v29 )
      return (unsigned int)v28;
    return v10;
  }
  v56 = 0;
  *(_OWORD *)P = 0LL;
  if ( v11 )
  {
    v12 = v11;
    v13 = 1073741822LL;
    do
    {
      if ( !*v12 )
        break;
      ++v12;
      --v13;
    }
    while ( v13 );
    v14 = -2147024809;
    if ( !v13 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x272,
        (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)0x80070057LL,
        lpData);
      goto LABEL_18;
    }
    v15 = 1073741822 - v13;
    v16 = 2 * (1073741822 - v13);
    if ( (unsigned int)(1073741822 - v13) > 0x7FFFFFFF )
    {
      v14 = -2147024362;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x258,
        (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)0x80070216LL,
        lpData);
    }
    else
    {
      if ( !v15 )
        goto LABEL_12;
      CapacityFromLength = Common::StringBuffer::GetCapacityFromLength((Common::StringBuffer *)v13, v15);
      v25 = CapacityFromLength;
      if ( CapacityFromLength > 0x3FFFFFFF )
      {
        v14 = -2147023613;
        v31 = 466LL;
        v30 = 2147943683LL;
      }
      else
      {
        if ( !CapacityFromLength )
        {
          v43 = (void *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
          P[1] = v43;
          if ( v43 )
          {
            Common::GlobalHeap::Free(v43);
            P[1] = 0LL;
            LODWORD(P[0]) = 0;
          }
LABEL_39:
          if ( v56 )
          {
            v17 = v56 - 1;
            goto LABEL_13;
          }
LABEL_12:
          v17 = 0;
LABEL_13:
          if ( v15 <= v17
            || (v38 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)P, v15), v14 = v38, v38 >= 0) )
          {
            LODWORD(P[0]) = v15;
            if ( v15 )
              *((_WORD *)P[1] + v15) = 0;
            memcpy_0(P[1], v11, v16);
            v14 = 0;
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x235,
              (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
              (const char *)(unsigned int)v38,
              lpData);
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x25E,
              (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
              (const char *)v14,
              lpDatab);
          }
          goto LABEL_17;
        }
        SourceString = 0LL;
        v26 = CommonHeapReAllocDefault(P[1], 0LL, 2LL * (CapacityFromLength + 1), (void **)&SourceString);
        v14 = v26;
        if ( v26 >= 0 )
        {
          P[1] = (PVOID)SourceString;
          v56 = v25 + 1;
          if ( LODWORD(P[0]) > (unsigned int)v25 )
          {
            LODWORD(P[0]) = v25;
            SourceString[v25] = 0;
          }
          else if ( LODWORD(P[0]) < (unsigned int)v25 && !LODWORD(P[0]) )
          {
            *SourceString = 0;
          }
          goto LABEL_39;
        }
        v30 = (unsigned int)v26;
        v31 = 499LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v31,
        (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)v30,
        lpData);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x25B,
        (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)v14,
        lpDataa);
    }
LABEL_17:
    if ( (v14 & 0x80000000) != 0 )
    {
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA7,
        (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)v14,
        lpData);
      if ( P[1] )
        RtlFreeHeap(ReservedForLocalUse::heap, 0, P[1]);
      return v14;
    }
    v8 = v58;
    goto LABEL_22;
  }
  v44 = (_WORD *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  if ( v44 )
    *v44 = 0;
  LODWORD(P[0]) = 0;
LABEL_22:
  v19 = 0LL;
  do
  {
    v20 = v8[v19];
    if ( !v20 )
      break;
    appended = Common::PathHelpers::AppendPathSegment((struct Common::StringBuffer *)P, v20);
    v36 = appended;
    if ( appended < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAA,
        (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)(unsigned int)appended,
        lpData);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
      return v36;
    }
    ++v19;
  }
  while ( !v19 );
  v21 = v57;
  v22 = (const WCHAR *)P[1];
  if ( (char *)*v57 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    RegCloseKey((HKEY)*v57);
  *v21 = 0LL;
  v23 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v22, 0, a5 | 0x20019, v21, 0LL);
  v14 = v23;
  if ( v23 > 0 )
    v14 = (unsigned __int16)v23 | 0x80070000;
  if ( (v14 & 0x80000000) != 0 )
  {
    if ( !P[1] )
      return v14;
    Common::GlobalHeap::Free(P[1]);
    return v14;
  }
  else
  {
    if ( P[1] )
      RtlFreeHeap(ReservedForLocalUse::heap, 0, P[1]);
    return 0LL;
  }
}
