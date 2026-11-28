/*
 * XREFs of ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z @ 0x180096B5C
 * Callers:
 *     ?GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cache@StateRepository@@_JAEAVManager_NoThrow@45@PEAVExtendedPackagedAppContext@@@Z @ 0x180006650 (-GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cac.c)
 *     ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z @ 0x18009687C (-CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z.c)
 * Callees:
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005461C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     PathFileExistsW @ 0x18007D960 (PathFileExistsW.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180096C44 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??$GetFileInfoNoThrow@$0BC@$0A@@wil@@YAJPEAXPEAU_FILE_ID_INFO@@@Z @ 0x18015CD24 (--$GetFileInfoNoThrow@$0BC@$0A@@wil@@YAJPEAXPEAU_FILE_ID_INFO@@@Z.c)
 */

__int64 __fastcall PackagedCreateProcess::GetLocationInfo(LPCWSTR lpFileName, struct _FILE_ID_INFO *a2, bool *a3)
{
  HANDLE FileW; // rax
  const char *v7; // r9
  unsigned int LastError; // ebx
  int FileInfoNo; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HANDLE v12; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0;
  if ( lpFileName && PathFileExistsW(lpFileName) )
  {
    FileW = CreateFileW(lpFileName, 0, 7u, 0LL, 3u, 0x80u, 0LL);
    v12 = FileW;
    if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x22D,
                    (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                    v7);
LABEL_7:
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v12);
      return LastError;
    }
    FileInfoNo = wil::GetFileInfoNoThrow<18,0>(FileW, a2);
    LastError = FileInfoNo;
    if ( FileInfoNo < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22E,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)FileInfoNo);
      goto LABEL_7;
    }
    *a3 = 1;
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v12);
  }
  return 0LL;
}
