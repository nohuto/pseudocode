/*
 * XREFs of ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x18006F89C
 * Callers:
 *     IncrementPackageStatusVersion @ 0x18006F890 (IncrementPackageStatusVersion.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegQueryValueExW @ 0x180059E20 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     RegSetValueExW @ 0x18006EB30 (RegSetValueExW.c)
 *     ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z @ 0x18006FA4C (-EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18006FAC8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18006FAC8.c)
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x18006FDEC (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall ARI::Internal::IncrementStatusVersion(ARI::Internal *this)
{
  int PersistedRegKeyPath; // eax
  unsigned int v2; // ebx
  unsigned int v3; // edi
  const unsigned __int16 *v4; // r8
  LSTATUS v5; // eax
  const unsigned __int16 *v6; // r8
  int v8; // eax
  const unsigned __int16 *v9; // r8
  struct _EVENT_DATA_DESCRIPTOR *v10; // r9
  PCWSTR SourceString; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int Data; // [rsp+60h] [rbp+20h] BYREF
  DWORD Type; // [rsp+68h] [rbp+28h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+38h] BYREF

  SourceString = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxStateChange,
                          (unsigned __int16 **)&SourceString);
  v2 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x260,
      (int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath);
    goto LABEL_7;
  }
  hKey = 0LL;
  v3 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, 0, 0x2011Fu, (PHANDLE)&hKey, 0LL);
  if ( !v3 )
  {
    RtlAcquireSRWLockExclusive(&stru_1803B0600);
    Data = 0;
    Type = 0;
    cbData = 4;
    v5 = RegQueryValueExW(hKey, L"PackageVersion", 0LL, &Type, (LPBYTE)&Data, &cbData);
    v2 = v5;
    if ( v5 == 2 )
    {
      v8 = 0;
    }
    else
    {
      if ( v5 )
      {
LABEL_5:
        ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v2, (int)L"Read:PackageVersion", v6);
        RegCloseKey(hKey);
LABEL_6:
        RtlReleaseSRWLockExclusive(&stru_1803B0600);
        goto LABEL_7;
      }
      if ( Type != 4 )
      {
        v2 = 15701;
        goto LABEL_5;
      }
      v8 = Data;
    }
    Data = v8 + 1;
    v2 = RegSetValueExW(hKey, L"PackageVersion", 0, 4u, (const BYTE *)&Data, 4u);
    RegCloseKey(hKey);
    if ( v2 )
      ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v2, (int)L"Write:PackageVersion", v9);
    else
      ARI::Internal::EtwLogEvent(&AppModelPackageStatusVersionIncremented, 0, 0LL, v10);
    goto LABEL_6;
  }
  if ( v3 == 2 )
    v3 = 15701;
  ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v3, (int)L"Open:stateChangeKeyRoot", v4);
  v2 = v3;
LABEL_7:
  Common::GlobalHeap::Free((void *)SourceString);
  return v2;
}
