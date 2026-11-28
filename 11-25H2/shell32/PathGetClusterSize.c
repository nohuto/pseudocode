/*
 * XREFs of PathGetClusterSize @ 0x180064234
 * Callers:
 *     ?_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z @ 0x1800640BC (-_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800650A0 (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1801DDF54 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x1803921AC (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18001CA18 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18001CE5C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetClusterSize@CMountPoint@@QEAAKXZ @ 0x1801B8AD8 (-GetClusterSize@CMountPoint@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall PathGetClusterSize(wchar_t *String1)
{
  DWORD ClusterSize; // ebx
  __int64 v4; // rdi
  WCHAR *v5; // rcx
  __int64 v6; // rdx
  WCHAR v7; // ax
  WCHAR *v8; // rax
  wchar_t *v9; // rcx
  wchar_t v10; // ax
  wchar_t *v11; // rax
  size_t v12; // rax
  DWORD SectorsPerCluster[2]; // [rsp+38h] [rbp-D0h] BYREF
  struct CMountPoint *NumberOfFreeClusters; // [rsp+40h] [rbp-C8h] BYREF
  DWORD TotalNumberOfClusters[4]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+58h] [rbp-B0h] BYREF

  if ( !MaxCount )
    goto LABEL_6;
  AcquireSRWLockShared(&stru_180765130);
  ClusterSize = 0;
  if ( !wcsncmp(String1, String2, MaxCount) )
    ClusterSize = dword_180765348;
  ReleaseSRWLockShared(&stru_180765130);
  if ( !ClusterSize )
  {
LABEL_6:
    v4 = 260LL;
    v5 = pszPath;
    v6 = 260LL;
    do
    {
      if ( v6 == -2147483386 )
        break;
      v7 = *(WCHAR *)((char *)v5 + (char *)String1 - (char *)pszPath);
      if ( !v7 )
        break;
      *v5++ = v7;
      --v6;
    }
    while ( v6 );
    v8 = v5 - 1;
    if ( v6 )
      v8 = v5;
    *v8 = 0;
    PathStripToRootW(pszPath);
    if ( PathIsUNCW(pszPath) )
    {
      SectorsPerCluster[1] = 0;
      SectorsPerCluster[0] = 0;
      TotalNumberOfClusters[0] = 0;
      LODWORD(NumberOfFreeClusters) = 0;
      if ( PathCchAddBackslash(pszPath, 0x104uLL) >= 0
        && GetDiskFreeSpaceW(
             pszPath,
             &SectorsPerCluster[1],
             SectorsPerCluster,
             (LPDWORD)&NumberOfFreeClusters,
             TotalNumberOfClusters) )
      {
        ClusterSize = SectorsPerCluster[1] * SectorsPerCluster[0];
LABEL_15:
        if ( ClusterSize )
          goto LABEL_16;
      }
    }
    else
    {
      NumberOfFreeClusters = 0LL;
      if ( (int)CMountPoint::GetMountPoint(String1, 1u, &NumberOfFreeClusters) >= 0 )
      {
        ClusterSize = CMountPoint::GetClusterSize(NumberOfFreeClusters);
        CMountPoint::Release(NumberOfFreeClusters);
        goto LABEL_15;
      }
    }
    ClusterSize = 512;
LABEL_16:
    AcquireSRWLockExclusive(&stru_180765130);
    v9 = String2;
    do
    {
      if ( v4 == -2147483386 )
        break;
      v10 = *(wchar_t *)((char *)v9 + (char *)pszPath - (char *)String2);
      if ( !v10 )
        break;
      *v9++ = v10;
      --v4;
    }
    while ( v4 );
    v11 = v9 - 1;
    if ( v4 )
      v11 = v9;
    *v11 = 0;
    v12 = -1LL;
    do
      ++v12;
    while ( String2[v12] );
    MaxCount = v12;
    dword_180765348 = ClusterSize;
    ReleaseSRWLockExclusive(&stru_180765130);
  }
  return ClusterSize;
}
