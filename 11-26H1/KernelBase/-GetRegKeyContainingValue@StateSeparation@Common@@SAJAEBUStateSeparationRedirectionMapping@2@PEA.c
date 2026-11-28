/*
 * XREFs of ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180058890
 * Callers:
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000AE60 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x180058FC0 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x1800C9140 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 * Callees:
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180027550 (FreeLibrary.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x1800553D0 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180058700 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x180058810 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     RegQueryValueExW @ 0x180059E20 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBuffer@2@PEBG@Z @ 0x180074960 (-AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBuffer@2@PEBG@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18009B540 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::StateSeparation::GetRegKeyContainingValue(
        const struct Common::StateSeparationRedirectionMapping *a1,
        const unsigned __int16 **a2,
        __int64 a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        HANDLE *a6)
{
  char v9; // di
  const WCHAR *v10; // r15
  const WCHAR *v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // ebx
  unsigned int v14; // r14d
  unsigned int v15; // eax
  __int64 result; // rax
  __int64 i; // rbx
  PHANDLE v18; // rdi
  const WCHAR *v19; // rbx
  int v20; // eax
  unsigned int j; // edi
  int v22; // eax
  unsigned int v23; // r8d
  PHANDLE v24; // rdi
  int v25; // eax
  signed int v26; // ecx
  __int64 v27; // r9
  __int64 v28; // rdx
  int PersistedRegKeyPath; // eax
  unsigned int v30; // ebx
  WCHAR *v31; // rbx
  int v32; // eax
  unsigned int v33; // edi
  HKEY v34; // rcx
  int v35; // eax
  HMODULE Library; // rax
  HMODULE v37; // rbx
  BOOLEAN (*RtlIsStateSeparationEnabled)(void); // rax
  BOOLEAN v39; // al
  int appended; // eax
  unsigned int v41; // edi
  void *v42; // rcx
  LSTATUS Value; // eax
  HKEY v44; // rdi
  HKEY v45; // rcx
  HKEY v46; // rdx
  bool v47; // sf
  HKEY hKey; // [rsp+30h] [rbp-30h] BYREF
  PVOID P[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v50; // [rsp+48h] [rbp-18h]
  PCWSTR SourceString; // [rsp+50h] [rbp-10h] BYREF
  PHANDLE v52; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v52 = a6;
  RtlAcquireSRWLockShared(&SRWLock);
  if ( byte_1803B060C )
  {
    v9 = byte_1803B060D;
    RtlReleaseSRWLockShared(&SRWLock);
  }
  else
  {
    RtlReleaseSRWLockShared(&SRWLock);
    RtlAcquireSRWLockExclusive(&SRWLock);
    if ( !byte_1803B060C && (Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u), (v37 = Library) != 0LL) )
    {
      RtlIsStateSeparationEnabled = (BOOLEAN (*)(void))GetProcAddress(Library, "RtlIsStateSeparationEnabled");
      if ( RtlIsStateSeparationEnabled )
      {
        v39 = RtlIsStateSeparationEnabled();
        byte_1803B060C = 1;
        v9 = v39 != 0;
        byte_1803B060D = v39 != 0;
      }
      else
      {
        v9 = byte_1803B060D;
      }
      FreeLibrary(v37);
    }
    else
    {
      v9 = byte_1803B060D;
    }
    RtlReleaseSRWLockExclusive(&SRWLock);
  }
  if ( !v9 )
    goto LABEL_4;
  SourceString = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          a1,
                          a2,
                          1uLL,
                          (unsigned __int16 **)&SourceString);
  v30 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath);
    Common::GlobalHeap::Free((void *)SourceString);
    return v30;
  }
  v31 = (WCHAR *)SourceString;
  hKey = 0LL;
  v32 = Common::RegistryKey::Open((PHANDLE)&hKey, HKEY_LOCAL_MACHINE, SourceString, a5 | 0x20019);
  v33 = v32;
  if ( v32 <= -2147024895 || (unsigned int)(v32 + 2147024892) <= 0x7FF8FFFB )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A,
      (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
      (const char *)(unsigned int)v32);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x92,
      (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)v33);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    goto LABEL_79;
  }
  v34 = hKey;
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    Value = RegQueryValueExW(hKey, a4, 0LL, 0LL, 0LL, 0LL);
    v33 = Value;
    if ( !Value || Value == 234 )
    {
      v44 = hKey;
      v45 = 0LL;
      v46 = (HKEY)*a6;
      hKey = 0LL;
      if ( v46 != v44 )
      {
        if ( (unsigned __int64)v46 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          RegCloseKey(v46);
          v45 = hKey;
        }
        *a6 = v44;
      }
      if ( (unsigned __int64)v45 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v45);
      Common::GlobalHeap::Free(v31);
      return 0LL;
    }
    if ( (unsigned int)(Value - 2) <= 1 )
      goto LABEL_93;
    v47 = Value < 0;
    if ( Value > 0 )
    {
      v33 = (unsigned __int16)Value | 0x80070000;
      v47 = 1;
    }
    if ( !v47 )
    {
LABEL_93:
      v34 = hKey;
      goto LABEL_61;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x96,
      (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)v33);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
LABEL_79:
    Common::GlobalHeap::Free(v31);
    return v33;
  }
LABEL_61:
  if ( (unsigned __int64)v34 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v34);
  Common::GlobalHeap::Free(v31);
LABEL_4:
  v10 = (const WCHAR *)*((_QWORD *)a1 + 1);
  if ( !a2 )
  {
    v24 = v52;
    if ( (char *)*v52 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      RegCloseKey((HKEY)*v52);
    *v24 = 0LL;
    v25 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v10, v24, 0LL);
    v26 = v25;
    if ( v25 > 0 )
      v26 = (unsigned __int16)v25 | 0x80070000;
    result = 0LL;
    if ( v26 < 0 )
      return (unsigned int)v26;
    return result;
  }
  v50 = 0;
  *(_OWORD *)P = 0LL;
  if ( !v10 )
  {
    LODWORD(P[0]) = 0;
LABEL_22:
    for ( i = 0LL; !i && *a2; i = 1LL )
    {
      appended = Common::PathHelpers::AppendPathSegment((struct Common::StringBuffer *)P, *a2);
      v41 = appended;
      if ( appended < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAA,
          (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)(unsigned int)appended);
        if ( P[1] )
          Common::GlobalHeap::Free(P[1]);
        return v41;
      }
    }
    v18 = v52;
    v19 = (const WCHAR *)P[1];
    if ( (char *)*v52 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      RegCloseKey((HKEY)*v52);
    *v18 = 0LL;
    v20 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v19, v18, 0LL);
    v13 = v20;
    if ( v20 > 0 )
      v13 = (unsigned __int16)v20 | 0x80070000;
    if ( (v13 & 0x80000000) != 0 )
    {
      if ( !P[1] )
        return v13;
      Common::GlobalHeap::Free(P[1]);
      return v13;
    }
    else
    {
      if ( P[1] )
        RtlFreeHeap(ReservedForLocalUse::heap, 0, P[1]);
      return 0LL;
    }
  }
  v11 = v10;
  v12 = 1073741822LL;
  while ( *v11 )
  {
    ++v11;
    if ( !--v12 )
    {
      v13 = -2147024809;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x272,
        (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)0x80070057LL);
      goto LABEL_18;
    }
  }
  v14 = 1073741822 - v12;
  if ( (unsigned int)(1073741822 - v12) > 0x7FFFFFFF )
  {
    v13 = -2147024362;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x258,
      (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)0x80070216LL);
  }
  else
  {
    if ( !v14 )
      goto LABEL_12;
    if ( v14 <= 0x20 )
    {
      for ( j = 8; j < v14; j *= 2 )
        ;
    }
    else
    {
      j = 1073741822 - v12;
    }
    if ( j > 0x3FFFFFFF )
    {
      v13 = -2147023613;
      v28 = 466LL;
      v27 = 2147943683LL;
    }
    else
    {
      if ( !j )
      {
        v42 = (void *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
        P[1] = v42;
        if ( v42 )
        {
          Common::GlobalHeap::Free(v42);
          P[1] = 0LL;
          LODWORD(P[0]) = 0;
        }
        v23 = 0;
        v50 = 0;
        goto LABEL_43;
      }
      SourceString = 0LL;
      v22 = CommonHeapReAllocDefault(P[1], 0LL, 2LL * (j + 1), (void **)&SourceString);
      v13 = v22;
      if ( v22 >= 0 )
      {
        v23 = j + 1;
        P[1] = (PVOID)SourceString;
        v50 = j + 1;
        if ( LODWORD(P[0]) > j )
        {
          LODWORD(P[0]) = j;
          SourceString[j] = 0;
          goto LABEL_42;
        }
        if ( LODWORD(P[0]) < j && !LODWORD(P[0]) )
        {
          *SourceString = 0;
LABEL_42:
          v23 = v50;
        }
LABEL_43:
        if ( v23 )
        {
          v15 = v23 - 1;
          goto LABEL_13;
        }
LABEL_12:
        v15 = 0;
LABEL_13:
        if ( v14 <= v15
          || (v35 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)P, v14), v13 = v35, v35 >= 0) )
        {
          LODWORD(P[0]) = v14;
          if ( v14 )
            *((_WORD *)P[1] + v14) = 0;
          memcpy_0(P[1], v10, 2 * v14);
          v13 = 0;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x235,
            (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
            (const char *)(unsigned int)v35);
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x25E,
            (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
            (const char *)v13);
        }
        goto LABEL_17;
      }
      v27 = (unsigned int)v22;
      v28 = 499LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v27);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x25B,
      (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v13);
  }
LABEL_17:
  if ( (v13 & 0x80000000) == 0 )
    goto LABEL_22;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA7,
    (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
    (const char *)v13);
  if ( P[1] )
    RtlFreeHeap(ReservedForLocalUse::heap, 0, P[1]);
  return v13;
}
