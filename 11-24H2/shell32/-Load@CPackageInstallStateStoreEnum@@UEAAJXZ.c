/*
 * XREFs of ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x180345060
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x18001BE90 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800F1B68 (--$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18012D594 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@V?$CSimpleArrayStandardCompareHelper@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@V?$CSimpleArrayStandardMergeHelper@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@@@QEAAJ_K0@Z @ 0x18012F1CC (-_EnsureCapacity@-$CTSimpleArray@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnu.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180141D88 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPackageInstallStateStoreEnum::Load(CPackageInstallStateStoreEnum *this)
{
  _QWORD *v2; // rsi
  LSTATUS v3; // eax
  int DWORD; // ebx
  LSTATUS v5; // eax
  DWORD v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  _OWORD *v11; // rcx
  HKEY v12; // rcx
  HANDLE v13; // rcx
  HKEY v14; // rcx
  HLOCAL hMem_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-C0h] BYREF
  DWORD pcchName; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v19[2]; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hkey; // [rsp+58h] [rbp-B0h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A8h] BYREF
  void **v22; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v23; // [rsp+70h] [rbp-98h]
  HANDLE hMutex; // [rsp+278h] [rbp+170h]
  char v25; // [rsp+280h] [rbp+178h]
  WCHAR pszName[72]; // [rsp+288h] [rbp+180h] BYREF

  v2 = (_QWORD *)((char *)this + 16);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 16);
  phkResult = 0LL;
  v3 = RegOpenCurrentUser(0x20019u, &phkResult);
  DWORD = v3;
  if ( v3 > 0 )
    DWORD = (unsigned __int16)v3 | 0x80070000;
  if ( DWORD >= 0 )
  {
    hMutex = 0LL;
    v25 = 0;
    v23 = 0;
    v22 = &CPerUserGlobalMutex::`vftable';
    DWORD = CPerUserGlobalMutex::InitializeAndLock(
              (CPerUserGlobalMutex *)&v22,
              L"PkgInstallationStateStore",
              0LL,
              0xFFFFFFFF);
    if ( DWORD >= 0 )
    {
      v19[0] = 0;
      DWORD = SHRegGetDWORD(
                phkResult,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                L"PackageListVersion",
                v19);
      if ( DWORD < 0 )
      {
        if ( DWORD == -2147024894 )
          DWORD = 0;
      }
      else
      {
        hkey = 0LL;
        v5 = RegOpenKeyExW(
               phkResult,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
               0,
               0x20019u,
               &hkey);
        DWORD = v5;
        if ( v5 > 0 )
          DWORD = (unsigned __int16)v5 | 0x80070000;
        if ( DWORD < 0 )
        {
          if ( DWORD == -2147024894 )
            DWORD = 0;
        }
        else
        {
          v6 = 0;
          pcchName = 65;
          while ( !SHEnumKeyExW(hkey, v6, pszName, &pcchName) )
          {
            v17 = 0;
            DWORD = SHRegGetDWORD(hkey, pszName, L"InstallState", &v17);
            if ( DWORD >= 0 )
            {
              hMem_8[0] = 0LL;
              LODWORD(hMem_8[1]) = 0;
              DWORD = _AllocString<CTLocalAllocPolicy>(v8, v7, pszName, (STRSAFE_LPWSTR *)hMem_8);
              if ( DWORD >= 0 )
              {
                LODWORD(hMem_8[1]) = v17;
                DWORD = 0;
                v9 = v2[1];
                if ( v9 != v2[3]
                  || (DWORD = CTSimpleArray<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION,4294967294,CTPolicyCoTaskMem<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardCompareHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardMergeHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>>::_EnsureCapacity(
                                (__int64)v2,
                                v9 + 1),
                      DWORD >= 0) )
                {
                  v10 = v2[1];
                  v2[1] = v10 + 1;
                  v11 = (_OWORD *)(*v2 + 16 * v10);
                  if ( v11 )
                    *v11 = *(_OWORD *)hMem_8;
                }
                if ( DWORD < 0 )
                  LocalFree(hMem_8[0]);
              }
            }
            pcchName = 65;
            ++v6;
            if ( DWORD < 0 )
              goto LABEL_24;
          }
          *((_DWORD *)this + 12) = v19[0];
        }
LABEL_24:
        v12 = hkey;
        hkey = 0LL;
        if ( v12 )
          RegCloseKey(v12);
      }
    }
    v13 = hMutex;
    if ( hMutex )
    {
      if ( v25 )
      {
        ReleaseMutex(hMutex);
        v25 = 0;
        v13 = hMutex;
      }
      CloseHandle(v13);
    }
  }
  v14 = phkResult;
  phkResult = 0LL;
  if ( v14 )
    RegCloseKey(v14);
  return (unsigned int)DWORD;
}
