/*
 * XREFs of GetPackageVolumeSisPath @ 0x18004CEF0
 * Callers:
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x18004ACE4 (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x18004CDA4 (-GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z.c)
 *     GetPackagePathOnVolume @ 0x1801582D0 (GetPackagePathOnVolume.c)
 * Callees:
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x180043324 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z @ 0x18004D104 (-Encode@UInt32@Common@@SAJKPEAGKPEAK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x1800553D0 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegQueryValueExW @ 0x180059E20 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetPackageVolumeSisPath(unsigned int a1, DWORD *a2, BYTE *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int PersistedRegKeyPath; // eax
  WCHAR *v9; // rbx
  unsigned int v10; // edi
  unsigned int v11; // eax
  DWORD v13; // edx
  int lpData; // [rsp+20h] [rbp-50h]
  DWORD cbData; // [rsp+30h] [rbp-40h] BYREF
  DWORD Type[2]; // [rsp+38h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-30h] BYREF
  PCWSTR SourceString; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 v19[12]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( !a2 || *a2 && !a3 )
    return 87LL;
  v6 = Common::UInt32::Encode(a1, v19, (unsigned int)a3, Type);
  v7 = v6;
  if ( v6 >= 0 )
  {
    SourceString = 0LL;
    *(_QWORD *)Type = v19;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                            (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxPackageVolumes,
                            (const unsigned __int16 **)Type,
                            1uLL,
                            (unsigned __int16 **)&SourceString);
    v9 = (WCHAR *)SourceString;
    v10 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagevolume.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath,
        lpData);
      goto LABEL_10;
    }
    hKey = 0LL;
    v11 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, (PHANDLE)&hKey, 0LL);
    if ( v11 )
    {
      if ( v11 != 2 )
      {
        v10 = v11;
        goto LABEL_10;
      }
      if ( a1 == 1 )
        goto LABEL_26;
      v10 = 1168;
    }
    else
    {
      Type[0] = 0;
      cbData = 2 * *a2;
      v10 = RegQueryValueExW(hKey, L"SisPath", 0LL, Type, a3, &cbData);
      RegCloseKey(hKey);
      if ( v10 == 234 || !v10 && !a3 )
      {
        v10 = 122;
        *a2 = cbData >> 1;
LABEL_10:
        Common::GlobalHeap::Free(v9);
        return v10;
      }
      if ( v10 == 2 )
        goto LABEL_26;
      if ( !v10 )
      {
        if ( Type[0] == 1 )
        {
          v13 = cbData;
          if ( cbData )
          {
            if ( (cbData & 1) == 0 )
            {
              *(_WORD *)&a3[2 * ((unsigned __int64)cbData >> 1) - 2] = 0;
              *a2 = v13 >> 1;
              Common::GlobalHeap::Free(v9);
              return 0LL;
            }
          }
        }
LABEL_26:
        v10 = 1358;
      }
    }
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&SourceString);
    return v10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x28,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagevolume.cpp",
    (const char *)(unsigned int)v6,
    lpData);
  return v7;
}
