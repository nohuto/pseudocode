/*
 * XREFs of ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000AE60
 * Callers:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x18000A798 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18000C0F0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180058700 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x180058810 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180058890 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     RegQueryValueExW @ 0x180059E20 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

signed int __fastcall ARI::Internal::GetSystemMetadataPathForPackage(
        ARI::Internal *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  __int64 v9; // r14
  ARI::Internal *v10; // rax
  __int64 v11; // rcx
  signed int result; // eax
  unsigned __int16 *v13; // r15
  int RegKeyContainingValue; // edi
  unsigned int v15; // r12d
  unsigned int v16; // r14d
  BYTE *v17; // rbx
  unsigned int v18; // r15d
  unsigned int v19; // ecx
  int v20; // ecx
  LSTATUS Value; // eax
  DWORD v22; // edx
  __int64 v23; // rsi
  int v24; // eax
  unsigned int v25; // ecx
  __int64 v26; // rax
  unsigned int *v28; // r12
  unsigned __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rcx
  BYTE *v32; // r9
  unsigned int *v33; // rax
  unsigned int *v34; // rcx
  unsigned __int16 *v35; // rsi
  unsigned int v36; // ebx
  __int64 v37; // r9
  __int64 v38; // rdx
  int v39; // eax
  int lpData; // [rsp+20h] [rbp-E0h]
  int lpDataa; // [rsp+20h] [rbp-E0h]
  DWORD cbData[2]; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v44; // [rsp+40h] [rbp-C0h] BYREF
  LPBYTE v45[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v46; // [rsp+58h] [rbp-A8h]
  __int64 v47; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v48; // [rsp+68h] [rbp-98h]
  unsigned int *v49; // [rsp+70h] [rbp-90h]
  _BYTE v50[240]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v49 = a3;
  v48 = a2;
  if ( !this )
    return 87;
  memset_0(v50, 0, sizeof(v50));
  cbData[0] = 240;
  if ( (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                       this,
                       v7,
                       cbData,
                       v50) )
    return 87;
  if ( !a2 )
    return 87;
  v9 = *(unsigned int *)a2;
  v47 = v9;
  if ( (_DWORD)v9 )
  {
    if ( !a3 )
      return 87;
  }
  v10 = this;
  v11 = 128LL;
  while ( *(_WORD *)v10 )
  {
    v10 = (ARI::Internal *)((char *)v10 + 2);
    if ( !--v11 )
    {
      result = RtlNtStatusToDosErrorNoTeb(-1073741811);
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
      return result;
    }
  }
  if ( (_DWORD)v9 && !a3 )
    return 87;
  v13 = (unsigned __int16 *)(128 - v11);
  v44 = 0LL;
  hKey = 0LL;
  RegKeyContainingValue = Common::StateSeparation::GetRegKeyContainingValue(
                            (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxRoot,
                            (const unsigned __int16 **)&v44,
                            v8,
                            L"PackageRepositoryRoot",
                            0x20119u,
                            (struct Common::RegistryKey *)&hKey);
  if ( RegKeyContainingValue < 0 )
  {
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    goto LABEL_93;
  }
  v46 = 0;
  *(_OWORD *)v45 = 0LL;
  v15 = 0;
  v16 = 0;
  v17 = 0LL;
  v44 = v13;
  while ( 1 )
  {
    if ( v17 )
    {
      v18 = 1;
      if ( v16 )
        v18 = v16;
      v19 = 0;
      if ( v16 )
        v19 = v16 - 1;
      v20 = 2 * v19 + 2;
    }
    else
    {
      v18 = 0;
      v20 = 0;
    }
    cbData[0] = v20;
    Value = RegQueryValueExW(hKey, L"PackageRepositoryRoot", 0LL, 0LL, v17, cbData);
    RegKeyContainingValue = Value;
    if ( !Value || Value == 234 )
    {
      if ( (cbData[0] & 1) != 0 )
      {
        RegKeyContainingValue = -2147024883;
        goto LABEL_51;
      }
      v22 = cbData[0] >> 1;
      if ( !(cbData[0] >> 1) )
      {
        LODWORD(v23) = 0;
        goto LABEL_26;
      }
      if ( Value || !v17 )
      {
        LODWORD(v23) = v22 - 1;
LABEL_26:
        if ( Value <= 0 )
          goto LABEL_29;
LABEL_27:
        RegKeyContainingValue = (unsigned __int16)RegKeyContainingValue;
LABEL_28:
        RegKeyContainingValue |= 0x80070000;
        goto LABEL_29;
      }
      v23 = v22 - 1;
      if ( *(_WORD *)&v17[2 * v23] )
      {
        LODWORD(v23) = v22 + 1;
        if ( v22 + 1 > v18 )
        {
          LOWORD(RegKeyContainingValue) = 234;
          goto LABEL_27;
        }
        LODWORD(v23) = cbData[0] >> 1;
        *(_WORD *)&v17[2 * v22] = 0;
      }
    }
    else
    {
      LODWORD(v23) = 0;
      if ( Value > 0 )
      {
        RegKeyContainingValue = (unsigned __int16)Value;
        goto LABEL_28;
      }
    }
LABEL_29:
    if ( !RegKeyContainingValue )
    {
      if ( (unsigned int)v23 > v18 )
        goto LABEL_36;
      v25 = 0;
      if ( v16 )
        v25 = v16 - 1;
      if ( (unsigned int)v23 > v25 )
      {
        v39 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v45, v23);
        RegKeyContainingValue = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x235,
            (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
            (const char *)(unsigned int)v39,
            lpData);
          v17 = v45[1];
          goto LABEL_51;
        }
        v17 = v45[1];
      }
      if ( (_DWORD)v23 )
        *(_WORD *)&v17[2 * (unsigned int)v23] = 0;
      RegKeyContainingValue = 0;
LABEL_51:
      if ( RegKeyContainingValue < 0 )
        goto LABEL_82;
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      v13 = v44;
      v26 = -1LL;
      while ( *(_WORD *)&v17[2 * v26++ + 2] != 0 )
        ;
      v28 = v49;
      v29 = v26 + 1;
      if ( !v49 || (LODWORD(v9) = v47, v30 = (unsigned int)v47, v29 > (unsigned int)v47) )
      {
        if ( v29 > 0xFFFFFFFF )
          LODWORD(v29) = -1;
        LODWORD(v9) = v29;
        if ( v17 )
          RtlFreeHeap(ReservedForLocalUse::heap, 0, v17);
        RegKeyContainingValue = 122;
        goto LABEL_76;
      }
      if ( (_DWORD)v47 )
      {
        if ( (unsigned int)v47 > 0x7FFFFFFF )
        {
          RegKeyContainingValue = -2147024809;
          *(_WORD *)v49 = 0;
        }
        else
        {
          v31 = 2147483646LL;
          v32 = v17;
          v33 = v49;
          do
          {
            if ( !v31 )
              break;
            if ( !*(_WORD *)v32 )
              break;
            *(_WORD *)v33 = *(_WORD *)v32;
            v32 += 2;
            v33 = (unsigned int *)((char *)v33 + 2);
            --v31;
            --v30;
          }
          while ( v30 );
          v34 = (unsigned int *)((char *)v33 - 2);
          RegKeyContainingValue = -2147024774;
          if ( v30 )
          {
            v34 = v33;
            RegKeyContainingValue = 0;
          }
          *(_WORD *)v34 = 0;
          if ( v30 )
          {
            LODWORD(v9) = v29;
            if ( v17 )
              RtlFreeHeap(ReservedForLocalUse::heap, 0, v17);
LABEL_69:
            v35 = v48;
            v36 = v9 + (_DWORD)v13 + 10;
            if ( *(_DWORD *)v48 < v36 )
            {
              *(_DWORD *)v48 = v36;
              return 122;
            }
            else
            {
              *(_OWORD *)((char *)v28 + 2 * (unsigned int)v9 - 2) = *(_OWORD *)L"\\Packages\\";
              *(unsigned int *)((char *)v28 + 2 * (unsigned int)v9 + 14) = *(_DWORD *)L"s\\";
              memcpy_0((char *)v28 + 2 * (unsigned int)v9 + 18, this, 2LL * (_QWORD)v13 + 2);
              result = 0;
              *(_DWORD *)v35 = v36;
            }
            return result;
          }
        }
      }
      else
      {
        RegKeyContainingValue = -2147024809;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\systemmetadatainternal.cpp",
        (const char *)(unsigned int)RegKeyContainingValue,
        lpData);
      Common::GlobalHeap::Free(v17);
      if ( RegKeyContainingValue )
        goto LABEL_94;
      goto LABEL_69;
    }
    if ( RegKeyContainingValue != -2147024662 )
      goto LABEL_51;
LABEL_36:
    if ( (unsigned int)v23 > 0x3FFFFFFF )
      break;
    if ( (_DWORD)v23 )
    {
      if ( (_DWORD)v23 + 1 != v16 )
      {
        *(_QWORD *)cbData = 0LL;
        v24 = CommonHeapReAllocDefault(v17, 2LL * v16, 2LL * (unsigned int)(v23 + 1), (void **)cbData);
        RegKeyContainingValue = v24;
        if ( v24 < 0 )
        {
          v37 = (unsigned int)v24;
          v38 = 499LL;
          goto LABEL_81;
        }
        v17 = *(BYTE **)cbData;
        v16 = v23 + 1;
        v45[1] = *(LPBYTE *)cbData;
        v46 = v23 + 1;
        if ( v15 > (unsigned int)v23 )
        {
          v15 = v23;
          LODWORD(v45[0]) = v23;
          *(_WORD *)(*(_QWORD *)cbData + 2LL * (unsigned int)v23) = 0;
        }
        else if ( v15 < (unsigned int)v23 && !v15 )
        {
          **(_WORD **)cbData = 0;
        }
      }
    }
    else
    {
      if ( v17 )
      {
        Common::GlobalHeap::Free(v17);
        v17 = 0LL;
        v15 = 0;
        v45[1] = 0LL;
        LODWORD(v45[0]) = 0;
      }
      v16 = 0;
      v46 = 0;
    }
  }
  RegKeyContainingValue = -2147023613;
  v38 = 466LL;
  v37 = 2147943683LL;
LABEL_81:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v38,
    (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
    (const char *)v37,
    lpData);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2D8,
    (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
    (const char *)(unsigned int)RegKeyContainingValue,
    lpDataa);
LABEL_82:
  if ( v17 )
    Common::GlobalHeap::Free(v17);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  LODWORD(v9) = v47;
  LODWORD(v13) = (_DWORD)v44;
LABEL_93:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x21,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\systemmetadatainternal.cpp",
    (const char *)(unsigned int)RegKeyContainingValue,
    lpData);
  Common::GlobalHeap::Free(0LL);
LABEL_94:
  if ( RegKeyContainingValue == 122 )
LABEL_76:
    *(_DWORD *)v48 = (_DWORD)v13 + v9 + 10;
  return RegKeyContainingValue;
}
