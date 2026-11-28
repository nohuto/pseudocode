/*
 * XREFs of ?GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtendedPackagedAppContext@@AEA_N@Z @ 0x1801587DC
 * Callers:
 *     ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z @ 0x180158058 (-GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApp.c)
 *     ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x180158464 (-GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoTh.c)
 * Callees:
 *     PathFileExistsW @ 0x18005A170 (PathFileExistsW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z @ 0x1800A42FC (-CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z.c)
 *     ?SetAppLocation@ExtendedPackagedAppContext@@QEAAJW4PackagePathType@@PEBG@Z @ 0x180159798 (-SetAppLocation@ExtendedPackagedAppContext@@QEAAJW4PackagePathType@@PEBG@Z.c)
 */

__int64 __fastcall PackagedCreateProcess::GetMatchingPackageLocation(
        const unsigned __int16 *a1,
        const struct _FILE_ID_INFO *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        LPCWSTR pszPath,
        bool a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        struct ExtendedPackagedAppContext *a9,
        bool *a10)
{
  const unsigned __int16 *v11; // rbx
  int v15; // edi
  __int64 v16; // rdx
  int v18; // ebx
  __int64 v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]

  v11 = pszPath;
  *a10 = 0;
  if ( !v11 )
    goto LABEL_19;
  LOBYTE(pszPath) = 0;
  v15 = PackagedCreateProcess::CheckIfSamePath(v11, a3, a1, a2, (bool *)&pszPath);
  if ( v15 < 0 )
  {
    v16 = 592LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)v15);
    return (unsigned int)v15;
  }
  if ( (_BYTE)pszPath )
  {
    v18 = ExtendedPackagedAppContext::SetAppLocation(a9, 1LL, v11);
    if ( v18 < 0 )
    {
      v19 = 595LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)v18);
      return (unsigned int)v18;
    }
  }
  else
  {
LABEL_19:
    if ( !a6 )
      goto LABEL_25;
    if ( a7 )
    {
      LOBYTE(pszPath) = 0;
      v15 = PackagedCreateProcess::CheckIfSamePath(a7, a3, a1, a2, (bool *)&pszPath);
      if ( v15 < 0 )
      {
        v16 = 604LL;
        goto LABEL_4;
      }
      if ( (_BYTE)pszPath )
      {
        v18 = ExtendedPackagedAppContext::SetAppLocation(a9, 4LL, a7);
        if ( v18 < 0 )
        {
          v19 = 607LL;
          goto LABEL_8;
        }
        goto LABEL_32;
      }
    }
    if ( !a8 )
      goto LABEL_25;
    LOBYTE(pszPath) = 0;
    v15 = PackagedCreateProcess::CheckIfSamePath(a8, a3, a1, a2, (bool *)&pszPath);
    if ( v15 < 0 )
    {
      v16 = 616LL;
      goto LABEL_4;
    }
    if ( (_BYTE)pszPath )
    {
      v18 = ExtendedPackagedAppContext::SetAppLocation(a9, 3LL, a8);
      if ( v18 < 0 )
      {
        v19 = 619LL;
        goto LABEL_8;
      }
    }
    else
    {
LABEL_25:
      if ( !a4 )
        return 0LL;
      LOBYTE(pszPath) = 0;
      v15 = PackagedCreateProcess::CheckIfSamePath(a4, a3, a1, a2, (bool *)&pszPath);
      if ( v15 < 0 )
      {
        v16 = 628LL;
        goto LABEL_4;
      }
      if ( !(_BYTE)pszPath )
        return 0LL;
      if ( v11 && PathFileExistsW(v11) )
      {
        v18 = ExtendedPackagedAppContext::SetAppLocation(a9, 0LL, v11);
        if ( v18 < 0 )
        {
          v19 = 636LL;
          goto LABEL_8;
        }
      }
      else
      {
        v18 = ExtendedPackagedAppContext::SetAppLocation(a9, 0LL, a4);
        if ( v18 < 0 )
        {
          v19 = 640LL;
          goto LABEL_8;
        }
      }
    }
  }
LABEL_32:
  *a10 = 1;
  return 0LL;
}
