/*
 * XREFs of SmpCleanupStalePageFiles
 * Callers:
 *     SmpCreatePagingFiles
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfW
 *     SmpDeletePagingFile
 *     SmpFreeSavedRegistryEntry
 *     SmpLogFailureString
 */

void SmpCleanupStalePageFiles()
{
  __int64 v0; // rbx
  _UNICODE_STRING *v1; // rdi
  int v2; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-238h] BYREF
  wchar_t pszDest[264]; // [rsp+40h] [rbp-228h] BYREF

  v0 = SmpExistingPageFilesList;
  DestinationString = 0LL;
  while ( (__int64 *)v0 != &SmpExistingPageFilesList )
  {
    v1 = (_UNICODE_STRING *)v0;
    v2 = SmpDeletePagingFile((const UNICODE_STRING *)(v0 + 16));
    if ( v2 < 0 )
    {
      SmpLogFailureString((__int64)"SmpCleanupStalePageFiles", 4243, *(_QWORD *)(v0 + 24), v2);
    }
    v0 = *(_QWORD *)v0;
    SmpFreeSavedRegistryEntry(v1);
  }
  if ( !SmpWsSwapPagefileCreated )
  {
    RtlStringCbPrintfW(pszDest, 0x208uLL, L"\\??\\%c:\\%s", (unsigned __int16)SmpOsVolumeLetter, L"swapfile.sys");
    RtlInitUnicodeString(&DestinationString, pszDest);
    SmpDeletePagingFile(&DestinationString);
  }
}
