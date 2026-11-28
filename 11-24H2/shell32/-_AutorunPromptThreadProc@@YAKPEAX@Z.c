/*
 * XREFs of ?_AutorunPromptThreadProc@@YAKPEAX@Z @ 0x180479380
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1801E4F20 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall _AutorunPromptThreadProc(__int64 iDrive, __int64 a2, __int64 a3)
{
  int v3; // ebx
  const unsigned __int16 *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF
  WCHAR pszRoot; // [rsp+40h] [rbp-18h] BYREF

  v3 = iDrive;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      iDrive,
      &ShellTask_Autorun_AutorunPromptThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  v4 = PathBuildRootW(&pszRoot, v3);
  CMountPoint::DoAutorun(v4, 4u);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &ShellTask_Autorun_AutorunPromptThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
