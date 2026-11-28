/*
 * XREFs of IsComCtl32Present @ 0x18023DA7C
 * Callers:
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1800EEFB8 (--0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x18037AE50 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18037DE08 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0COperationStatusService@@AEAA@XZ @ 0x1803BAC40 (--0COperationStatusService@@AEAA@XZ.c)
 *     ??$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1804A136C (--$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??0CheckboxElement@@QEAA@XZ @ 0x1804A1694 (--0CheckboxElement@@QEAA@XZ.c)
 *     ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ @ 0x1804A4A3C (--0IndividualConflictsDialogHWNDElement@@QEAA@XZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18023E37D (ApiSetQueryApiSetPresence_0.c)
 */

char IsComCtl32Present()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18075EBC0 == 1 )
    return 1;
  if ( dword_18075EBC0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_18075EBC0 = 2 - (v1 != 0);
  return result;
}
