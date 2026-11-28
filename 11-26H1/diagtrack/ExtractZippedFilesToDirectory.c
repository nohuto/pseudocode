/*
 * XREFs of ExtractZippedFilesToDirectory @ 0x180310BA8
 * Callers:
 *     ?ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18029D2C8 (-ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV-$shared_ptr@UWa.c)
 * Callees:
 *     ExtractZippedFileToDirectoryEx @ 0x180310990 (ExtractZippedFileToDirectoryEx.c)
 *     GetFileReadRoutines @ 0x180310DCC (GetFileReadRoutines.c)
 *     OpenFileForRead @ 0x180311044 (OpenFileForRead.c)
 *     PathCreateDirectory @ 0x1803123A0 (PathCreateDirectory.c)
 *     CreateZipReader @ 0x18036126C (CreateZipReader.c)
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 *     ZipReaderCleanup @ 0x1803619FC (ZipReaderCleanup.c)
 *     Free @ 0x180361DE8 (Free_ea_180361DE8.c)
 */

__int64 __fastcall ExtractZippedFilesToDirectory(__int64 a1, void *a2)
{
  __int64 v2; // rdi
  __int64 v3; // r14
  __int64 v5; // rcx
  unsigned int v6; // ebx
  int FileReadRoutines; // eax
  __int64 v8; // rdx
  int Directory; // eax
  __int64 v10; // rcx
  unsigned int v11; // r12d
  unsigned int i; // esi
  int ZippedFileToDirectory; // eax
  __int64 v14; // rcx
  unsigned int v15; // r10d
  __int64 v16; // xmm1_8
  __int128 v18; // [rsp+30h] [rbp-20h] BYREF
  __int128 v19; // [rsp+40h] [rbp-10h]
  __int64 v20; // [rsp+80h] [rbp+30h] BYREF
  HANDLE hObject; // [rsp+90h] [rbp+40h] BYREF

  v2 = 0LL;
  v3 = -1LL;
  v20 = 0LL;
  hObject = (HANDLE)-1LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( !a1 || !a2 )
  {
    v15 = -2147024809;
    goto LABEL_19;
  }
  if ( (int)OpenFileForRead(a1, &hObject) < 0 )
  {
    v6 = -2147024809;
    LogErrorFxn(v5, 2147942487LL);
    v3 = (__int64)hObject;
    goto LABEL_21;
  }
  v3 = (__int64)hObject;
  FileReadRoutines = GetFileReadRoutines(hObject, &v18);
  v6 = FileReadRoutines;
  if ( FileReadRoutines < 0 )
  {
    v8 = (unsigned int)FileReadRoutines;
LABEL_20:
    LogErrorFxn(a1, v8);
    goto LABEL_21;
  }
  Directory = CreateZipReader(a1, &v18, &v20);
  v6 = Directory;
  if ( Directory < 0 || (Directory = PathCreateDirectory(a2), v6 = Directory, Directory < 0) )
  {
    LogErrorFxn(v10, (unsigned int)Directory);
    v2 = v20;
    goto LABEL_21;
  }
  v2 = v20;
  if ( !v20 )
  {
    LogErrorFxn(v10, 2147942487LL);
LABEL_19:
    v8 = v15;
    v6 = v15;
    goto LABEL_20;
  }
  v11 = *(_DWORD *)(v20 + 200);
  for ( i = 0; i < v11; ++i )
  {
    ZippedFileToDirectory = ExtractZippedFileToDirectoryEx(v2, i, a2);
    v6 = ZippedFileToDirectory;
    if ( ZippedFileToDirectory < 0 )
    {
      LogErrorFxn(v14, (unsigned int)ZippedFileToDirectory);
      v8 = v6;
      goto LABEL_20;
    }
  }
  v6 = 0;
LABEL_21:
  CloseHandle((HANDLE)v3);
  if ( v2 )
  {
    v16 = *(_QWORD *)(v2 + 16);
    v18 = *(_OWORD *)v2;
    *(_QWORD *)&v19 = v16;
    ZipReaderCleanup(v2);
    Free(&v18, v2);
  }
  return v6;
}
