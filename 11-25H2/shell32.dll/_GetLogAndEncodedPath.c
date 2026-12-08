/*
 * XREFs of ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z
 * Callers:
 *     ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     _GetAppropriateLog
 *     _GetGrpLog
 *     lstrlenW_0
 *     PathCommonPrefixW_0
 *     StringCopyWorkerW
 */

__int64 __fastcall _GetLogAndEncodedPath(
        struct _GUID *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4,
        struct CUADBLog **a5)
{
  GUID *AppropriateLog; // rax
  struct CUADBLog *GrpLog; // rax
  size_t *v10; // r8
  int v11; // ebp
  unsigned int i; // ebx
  int v13; // eax
  __int64 v14; // rsi
  size_t v16; // [rsp+20h] [rbp-38h]
  PWSTR ppszPath; // [rsp+30h] [rbp-28h] BYREF

  if ( g_fNoUA || (unsigned int)SHWindowsPolicy((__int64)&POLID_NoInstrumentation) )
  {
    *a5 = 0LL;
    return 0LL;
  }
  AppropriateLog = GetAppropriateLog(a1, a2);
  GrpLog = (struct CUADBLog *)GetGrpLog(AppropriateLog);
  *a5 = GrpLog;
  if ( !GrpLog )
  {
    return 0LL;
  }
  v11 = 0;
  for ( i = 0; i < 4; ++i )
  {
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&qword_18075E120[2 * i], 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v13 = PathCommonPrefixW_0(ppszPath, a2, 0LL);
      v14 = v13;
      if ( v13 )
      {
        if ( v13 == lstrlenW_0(ppszPath) )
        {
          StringFromGUID2((const GUID *const)&qword_18075E120[2 * i], a3, 2084);
          StringCchCatW(a3, 2084LL, (char *)&a2[v14]);
          v11 = 1;
        }
      }
      CoTaskMemFree(ppszPath);
    }
    if ( v11 )
    {
      return 1LL;
    }
  }
  StringCopyWorkerW(a3, 0x824uLL, v10, a2, v16);
  return 1LL;
}
