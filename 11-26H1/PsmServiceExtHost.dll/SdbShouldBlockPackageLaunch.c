/*
 * XREFs of SdbShouldBlockPackageLaunch
 * Callers:
 *     ?HampSystemAppCompatIsPackageBlocked@@YAKPEBGK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AslFree
 *     AslLogCallPrintf
 *     CompatCacheLookupPackage
 *     memset_0
 *     RtlStringCchCopyW
 *     SdbInitDatabase
 *     SdbpApphelpExeInfo
 *     SdbpEscapeQuoteInMsg
 *     SdbReleaseDatabase
 *     SdbTagRefToTagID
 *     StringCchCatW
 *     StringCchCopyW
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall SdbShouldBlockPackageLaunch(const wchar_t *a1, __int64 a2, _DWORD *a3, int a4)
{
  HMODULE v4; // r13
  unsigned int v7; // r12d
  __int64 v8; // r15
  _WORD *v9; // rsi
  void *v10; // rdi
  int ValueW; // eax
  unsigned int *v12; // r14
  const char *v14; // r9
  __int64 v15; // r8
  HMODULE Library; // rax
  const char *v17; // r9
  __int64 v18; // r8
  FARPROC ProcAddress; // rax
  size_t v20; // rdx
  wchar_t *v21; // rcx
  const wchar_t *v22; // r8
  __int64 inited; // rax
  __int64 v24; // rcx
  int v25; // esi
  int v26; // esi
  const wchar_t *v27; // r8
  __int64 v28; // r11
  LSTATUS v29; // eax
  LSTATUS v30; // eax
  LSTATUS v31; // eax
  LSTATUS v32; // eax
  LSTATUS v33; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  HKEY hkey; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+60h] [rbp-A0h]
  unsigned int v38; // [rsp+68h] [rbp-98h] BYREF
  DWORD pcbData; // [rsp+6Ch] [rbp-94h] BYREF
  DWORD v40; // [rsp+70h] [rbp-90h] BYREF
  int v41; // [rsp+74h] [rbp-8Ch]
  _DWORD *v42; // [rsp+78h] [rbp-88h]
  _WORD *v43; // [rsp+80h] [rbp-80h]
  _WORD *v44; // [rsp+88h] [rbp-78h] BYREF
  int v45; // [rsp+90h] [rbp-70h] BYREF
  PVOID P; // [rsp+98h] [rbp-68h] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+A0h] [rbp-60h]
  _OWORD v48[3]; // [rsp+B0h] [rbp-50h] BYREF
  int v49; // [rsp+E8h] [rbp-18h]
  __int16 *v50; // [rsp+F0h] [rbp-10h]
  __int16 *v51; // [rsp+F8h] [rbp-8h]
  int v52; // [rsp+120h] [rbp+20h]
  int v53; // [rsp+124h] [rbp+24h]
  BYTE Buffer[100]; // [rsp+140h] [rbp+40h] BYREF
  BYTE v55[100]; // [rsp+1A4h] [rbp+A4h] BYREF
  BYTE Data[4]; // [rsp+208h] [rbp+108h] BYREF
  BYTE pvData[4]; // [rsp+20Ch] [rbp+10Ch] BYREF
  BYTE v58[4]; // [rsp+210h] [rbp+110h] BYREF
  _WORD v59[262]; // [rsp+214h] [rbp+114h] BYREF
  wchar_t pszDest[400]; // [rsp+420h] [rbp+320h] BYREF

  v4 = 0LL;
  v42 = a3;
  pszSrc = a1;
  P = 0LL;
  v45 = 0;
  v44 = 0LL;
  v38 = 0;
  v7 = 0;
  v41 = a4;
  v8 = 0LL;
  memset_0(v48, 0, 0x88uLL);
  memset_0(Buffer, 0, 0x2D4uLL);
  hkey = 0LL;
  memset_0(pszDest, 0, sizeof(pszDest));
  cbData = 4;
  pcbData = 100;
  v40 = 100;
  v9 = 0LL;
  v10 = 0LL;
  v43 = 0LL;
  *v42 = 0;
  v37 = (unsigned int)Feature_PackagedAppLaunchBlock__private_featureState;
  if ( (Feature_PackagedAppLaunchBlock__private_featureState & 0x10) == 0 )
  {
    LODWORD(v37) = Feature_PackagedAppLaunchBlock__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_PackagedAppLaunchBlock__private_descriptor,
      Feature_PackagedAppLaunchBlock__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v37,
      3,
      (__int64)&Feature_PackagedAppLaunchBlock__private_descriptor);
  }
  ValueW = CompatCacheLookupPackage(&P, &v45, a1, a2);
  v12 = (unsigned int *)P;
  if ( ValueW < 0 )
  {
    v14 = "CompatCacheLookupPackage failed [%x]";
    v15 = 451LL;
  }
  else
  {
    if ( !P || !*((_DWORD *)P + 41) )
    {
      goto LABEL_6;
    }
    if ( _InterlockedCompareExchange(&dword_1800E2758, 0, 1) )
    {
      Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
      v4 = Library;
      if ( !Library )
      {
        v17 = "Load ntdll failed";
        v18 = 468LL;
LABEL_32:
        AslLogCallPrintf(1LL, (__int64)"SdbShouldBlockPackageLaunch", v18, (__int64)v17);
        goto LABEL_23;
      }
      ProcAddress = GetProcAddress(Library, "RtlGetPersistedStateLocation");
      if ( !ProcAddress )
      {
        v17 = "Get RtlGetPersistedStateLocation failed";
        v18 = 475LL;
        goto LABEL_32;
      }
      if ( (int)ProcAddress(L"AppCompatFlags", 0LL, 0LL, 0LL, &::pszDest, 240, 0LL) < 0 )
      {
        ValueW = StringCchCopyW(v21, v20, v22);
        if ( ValueW < 0 )
        {
          v14 = "StringCchCopyW failed [%x]";
          v15 = 490LL;
          goto LABEL_22;
        }
      }
      StringCchCatW(&::pszDest, 0x78uLL, L"\\PackagedApps\\");
    }
    StringCchCatW(pszDest, 0x190uLL, &::pszDest);
    ValueW = StringCchCatW(pszDest, 0x190uLL, pszSrc);
    if ( ValueW >= 0 )
    {
      if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, pszDest, 0, 0xF003Fu, &hkey) )
      {
        if ( !hkey )
        {
          ValueW = RegCreateKeyExW(HKEY_LOCAL_MACHINE, pszDest, 0, 0LL, 0, 0xF003Fu, 0LL, &hkey, 0LL);
          if ( ValueW )
          {
            v14 = "RegCreateKeyEx failed %d";
            v15 = 593LL;
            goto LABEL_22;
          }
        }
        inited = SdbInitDatabase();
        v8 = inited;
        if ( !inited )
        {
          v17 = "SdbInitDatabase failed";
          v18 = 604LL;
          goto LABEL_32;
        }
        if ( !(unsigned int)SdbTagRefToTagID(inited, v12[41], (__int64 *)&v44, (int *)&v38)
          || !v44
          || !(unsigned int)SdbpApphelpExeInfo(v24, (__int64)v44, v38, v48) )
        {
          goto LABEL_23;
        }
        v25 = v49;
        *v42 = v49 == 2;
        v44 = SdbpEscapeQuoteInMsg(v50);
        v43 = SdbpEscapeQuoteInMsg(v51);
        v26 = v25 - 1;
        if ( v26 )
        {
          if ( v26 == 1 )
          {
            *(_DWORD *)Data = 2;
          }
        }
        else
        {
          *(_DWORD *)Data = 1;
        }
        v9 = v44;
        v27 = &word_1800BC508;
        if ( v44 )
        {
          v27 = v44;
        }
        if ( (int)RtlStringCchCopyW(Buffer, 50LL, (__int64)v27) < 0 )
        {
          v17 = "AppName is too long";
          v18 = 646LL;
          goto LABEL_32;
        }
        if ( v43 )
        {
          v28 = (__int64)v43;
        }
        if ( (int)RtlStringCchCopyW(v55, 50LL, v28) < 0 )
        {
          v17 = "VendorName is too long";
          v18 = 654LL;
          goto LABEL_32;
        }
        *(_DWORD *)pvData = v52;
        *(_DWORD *)v58 = v53;
        v29 = RegSetValueExW(hkey, L"dwBlock", 0, 4u, Data, cbData);
        if ( v29 )
        {
          AslLogCallPrintf(1LL, (__int64)"SdbShouldBlockPackageLaunch", 668LL, (__int64)"RegSetValueEx failed %d", v29);
        }
        v30 = RegSetValueExW(hkey, L"dwFwLinkNumber", 0, 4u, pvData, cbData);
        if ( v30 )
        {
          AslLogCallPrintf(1LL, (__int64)"SdbShouldBlockPackageLaunch", 678LL, (__int64)"RegSetValueEx failed %d", v30);
        }
        v31 = RegSetValueExW(hkey, L"dwKbNumber", 0, 4u, v58, cbData);
        if ( v31 )
        {
          AslLogCallPrintf(1LL, (__int64)"SdbShouldBlockPackageLaunch", 688LL, (__int64)"RegSetValueEx failed %d", v31);
        }
        v32 = RegSetValueExW(hkey, L"AppName", 0, 1u, Buffer, pcbData);
        if ( v32 )
        {
          AslLogCallPrintf(1LL, (__int64)"SdbShouldBlockPackageLaunch", 698LL, (__int64)"RegSetValueEx failed %d", v32);
        }
        v33 = RegSetValueExW(hkey, L"VendorName", 0, 1u, v55, v40);
        if ( v33 )
        {
          AslLogCallPrintf(1LL, (__int64)"SdbShouldBlockPackageLaunch", 708LL, (__int64)"RegSetValueEx failed %d", v33);
        }
        if ( v41 )
        {
LABEL_83:
          if ( *(_DWORD *)Data )
          {
            if ( (int)RtlStringCchCopyW(v59, 256LL, (__int64)pszSrc) < 0 )
            {
              v17 = "PackageFullName is too long";
              v18 = 717LL;
              goto LABEL_32;
            }
            ValueW = RtlPublishWnfStateData(WNF_CMPT_BLOCKED_APP, 0LL, Buffer, 0x2D4u, 0LL);
            if ( ValueW < 0 )
            {
              v14 = "RtlPublishWnfStateData failed, 0x%x";
              v15 = 730LL;
              goto LABEL_22;
            }
          }
        }
      }
      else
      {
        ValueW = RegGetValueW(hkey, 0LL, L"dwBlock", 0x18u, 0LL, Data, &cbData);
        if ( ValueW )
        {
          v15 = 519LL;
LABEL_21:
          v14 = "RegGetValue failed %d";
          goto LABEL_22;
        }
        if ( !*(_DWORD *)Data )
        {
LABEL_6:
          v7 = 1;
          goto LABEL_7;
        }
        if ( *(_DWORD *)Data == 2 )
        {
          *v42 = 1;
        }
        if ( v41 )
        {
          ValueW = RegGetValueW(hkey, 0LL, L"dwFwLinkNumber", 0x18u, 0LL, pvData, &cbData);
          if ( ValueW )
          {
            v15 = 541LL;
            goto LABEL_21;
          }
          ValueW = RegGetValueW(hkey, 0LL, L"dwKbNumber", 0x18u, 0LL, v58, &cbData);
          if ( ValueW )
          {
            v15 = 553LL;
            goto LABEL_21;
          }
          ValueW = RegGetValueW(hkey, 0LL, L"AppName", 2u, 0LL, Buffer, &pcbData);
          if ( ValueW )
          {
            v15 = 565LL;
            goto LABEL_21;
          }
          ValueW = RegGetValueW(hkey, 0LL, L"VendorName", 2u, 0LL, v55, &v40);
          if ( ValueW )
          {
            v15 = 577LL;
            goto LABEL_21;
          }
          goto LABEL_83;
        }
      }
      v7 = 1;
      goto LABEL_24;
    }
    v14 = "StringCchCatW failed [%x]";
    v15 = 501LL;
  }
LABEL_22:
  LODWORD(phkResult) = ValueW;
  AslLogCallPrintf(1LL, (__int64)"SdbShouldBlockPackageLaunch", v15, (__int64)v14, phkResult);
LABEL_23:
  *v42 = 0;
LABEL_24:
  if ( v8 )
  {
    SdbReleaseDatabase(v8);
  }
  v10 = v43;
LABEL_7:
  if ( hkey )
  {
    RegCloseKey(hkey);
    hkey = 0LL;
  }
  if ( v4 )
  {
    FreeLibrary(v4);
  }
  if ( v9 )
  {
    AslFree(NtCurrentPeb()->ProcessHeap, v9);
  }
  if ( v10 )
  {
    AslFree(NtCurrentPeb()->ProcessHeap, v10);
  }
  if ( v12 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
  }
  return v7;
}
