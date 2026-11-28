/*
 * XREFs of ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x180058FC0
 * Callers:
 *     GetSystemMetadataPathForPackage @ 0x18000AC40 (GetSystemMetadataPathForPackage.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800A1690 (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetSystemMetadataPath @ 0x180158490 (GetSystemMetadataPath.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180058700 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x180058810 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180058890 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     RegQueryValueExW @ 0x180059E20 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 */

__int64 __fastcall ARI::Internal::GetSystemMetadataPath(ARI::Internal *this, unsigned int *a2, unsigned __int16 *a3)
{
  unsigned int *v3; // r12
  int RegKeyContainingValue; // edi
  unsigned int v6; // r15d
  BYTE *lpData; // rbx
  unsigned int v8; // r14d
  unsigned int v9; // ecx
  int v10; // ecx
  LSTATUS Value; // eax
  unsigned int v12; // edx
  __int64 v13; // rsi
  int v14; // eax
  unsigned int v15; // ecx
  __int64 v16; // rax
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rdx
  __int64 v20; // rax
  BYTE *v21; // rcx
  unsigned int *v22; // rcx
  unsigned int v23; // edi
  __int64 v25; // r9
  __int64 v26; // rdx
  HKEY v27; // rcx
  int v28; // eax
  LPBYTE v29[2]; // [rsp+30h] [rbp-40h] BYREF
  int v30; // [rsp+40h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  BYTE *cbData; // [rsp+90h] [rbp+20h] BYREF
  HKEY hKey; // [rsp+A0h] [rbp+30h] BYREF

  v3 = a2;
  if ( !this || *(_DWORD *)this && !a2 )
    return 87LL;
  cbData = 0LL;
  hKey = 0LL;
  RegKeyContainingValue = Common::StateSeparation::GetRegKeyContainingValue(
                            (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxRoot,
                            (const unsigned __int16 **)&cbData,
                            (__int64)a3,
                            L"PackageRepositoryRoot",
                            0x20119u,
                            (HANDLE *)&hKey);
  if ( RegKeyContainingValue < 0 )
  {
    v27 = hKey;
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      goto LABEL_71;
    goto LABEL_77;
  }
  v30 = 0;
  *(_OWORD *)v29 = 0LL;
  v6 = 0;
  lpData = 0LL;
  while ( 1 )
  {
    if ( lpData )
    {
      v8 = 1;
      if ( v6 )
        v8 = v6;
      v9 = 0;
      if ( v6 )
        v9 = v6 - 1;
      v10 = 2 * v9 + 2;
    }
    else
    {
      v8 = 0;
      v10 = 0;
    }
    LODWORD(cbData) = v10;
    Value = RegQueryValueExW(hKey, L"PackageRepositoryRoot", 0LL, 0LL, lpData, (LPDWORD)&cbData);
    RegKeyContainingValue = Value;
    if ( !Value || Value == 234 )
    {
      if ( ((unsigned __int8)cbData & 1) != 0 )
      {
        RegKeyContainingValue = -2147024883;
        goto LABEL_42;
      }
      v12 = (unsigned int)cbData >> 1;
      if ( !((unsigned int)cbData >> 1) )
      {
        LODWORD(v13) = 0;
        goto LABEL_17;
      }
      if ( Value || !lpData )
      {
        LODWORD(v13) = v12 - 1;
LABEL_17:
        if ( Value <= 0 )
          goto LABEL_20;
LABEL_18:
        RegKeyContainingValue = (unsigned __int16)RegKeyContainingValue;
LABEL_19:
        RegKeyContainingValue |= 0x80070000;
        goto LABEL_20;
      }
      v13 = v12 - 1;
      if ( *(_WORD *)&lpData[2 * v13] )
      {
        LODWORD(v13) = v12 + 1;
        if ( v12 + 1 > v8 )
        {
          LOWORD(RegKeyContainingValue) = 234;
          goto LABEL_18;
        }
        LODWORD(v13) = (unsigned int)cbData >> 1;
        *(_WORD *)&lpData[2 * v12] = 0;
      }
    }
    else
    {
      LODWORD(v13) = 0;
      if ( Value > 0 )
      {
        RegKeyContainingValue = (unsigned __int16)Value;
        goto LABEL_19;
      }
    }
LABEL_20:
    if ( !RegKeyContainingValue )
      break;
    if ( RegKeyContainingValue != -2147024662 )
      goto LABEL_42;
LABEL_27:
    if ( (unsigned int)v13 > 0x3FFFFFFF )
    {
      RegKeyContainingValue = -2147023613;
      v26 = 466LL;
      v25 = 2147943683LL;
LABEL_67:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)v25);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D8,
        (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)RegKeyContainingValue);
LABEL_68:
      if ( lpData )
        Common::GlobalHeap::Free(lpData);
      v27 = hKey;
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
LABEL_71:
        RegCloseKey(v27);
LABEL_77:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x21,
        (int)"onecore\\base\\appmodel\\runtime\\src\\systemmetadatainternal.cpp",
        (const char *)(unsigned int)RegKeyContainingValue);
      Common::GlobalHeap::Free(0LL);
      return (unsigned int)RegKeyContainingValue;
    }
    if ( (_DWORD)v13 )
    {
      if ( (_DWORD)v13 + 1 != v6 )
      {
        cbData = 0LL;
        v14 = CommonHeapReAllocDefault(lpData, 2LL * v6, 2LL * (unsigned int)(v13 + 1), (void **)&cbData);
        RegKeyContainingValue = v14;
        if ( v14 < 0 )
        {
          v25 = (unsigned int)v14;
          v26 = 499LL;
          goto LABEL_67;
        }
        lpData = cbData;
        v6 = v13 + 1;
        v29[1] = cbData;
        v30 = v13 + 1;
        if ( LODWORD(v29[0]) > (unsigned int)v13 )
        {
          LODWORD(v29[0]) = v13;
          *(_WORD *)&cbData[2 * (unsigned int)v13] = 0;
        }
        else if ( LODWORD(v29[0]) < (unsigned int)v13 && !LODWORD(v29[0]) )
        {
          *(_WORD *)cbData = 0;
        }
      }
    }
    else
    {
      if ( lpData )
      {
        Common::GlobalHeap::Free(lpData);
        lpData = 0LL;
        v29[1] = 0LL;
        LODWORD(v29[0]) = 0;
      }
      v6 = 0;
      v30 = 0;
    }
  }
  if ( (unsigned int)v13 > v8 )
    goto LABEL_27;
  v15 = 0;
  if ( v6 )
    v15 = v6 - 1;
  if ( (unsigned int)v13 > v15 )
  {
    v28 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v29, v13);
    RegKeyContainingValue = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x235,
        (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v28);
      lpData = v29[1];
      goto LABEL_42;
    }
    lpData = v29[1];
  }
  if ( (_DWORD)v13 )
    *(_WORD *)&lpData[2 * (unsigned int)v13] = 0;
  RegKeyContainingValue = 0;
LABEL_42:
  if ( RegKeyContainingValue < 0 )
    goto LABEL_68;
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  v16 = -1LL;
  while ( *(_WORD *)&lpData[2 * v16++ + 2] != 0 )
    ;
  v18 = v16 + 1;
  if ( v3 )
  {
    v19 = *(unsigned int *)this;
    if ( v18 <= v19 )
    {
      if ( (_DWORD)v19 )
      {
        if ( (unsigned int)v19 > 0x7FFFFFFF )
        {
          v23 = -2147024809;
          *(_WORD *)v3 = 0;
        }
        else
        {
          v20 = 2147483646LL;
          v21 = lpData;
          do
          {
            if ( !v20 )
              break;
            if ( !*(_WORD *)v21 )
              break;
            *(_WORD *)v3 = *(_WORD *)v21;
            v21 += 2;
            v3 = (unsigned int *)((char *)v3 + 2);
            --v20;
            --v19;
          }
          while ( v19 );
          v22 = (unsigned int *)((char *)v3 - 2);
          v23 = -2147024774;
          if ( v19 )
          {
            v22 = v3;
            v23 = 0;
          }
          *(_WORD *)v22 = 0;
          if ( v19 )
          {
            *(_DWORD *)this = v18;
            if ( lpData )
              RtlFreeHeap(ReservedForLocalUse::heap, 0, lpData);
            return 0LL;
          }
        }
      }
      else
      {
        v23 = -2147024809;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A,
        (int)"onecore\\base\\appmodel\\runtime\\src\\systemmetadatainternal.cpp",
        (const char *)v23);
      Common::GlobalHeap::Free(lpData);
      return v23;
    }
  }
  if ( v18 > 0xFFFFFFFF )
    LODWORD(v18) = -1;
  *(_DWORD *)this = v18;
  if ( lpData )
    RtlFreeHeap(ReservedForLocalUse::heap, 0, lpData);
  return 122LL;
}
