/*
 * XREFs of SetErrorMode @ 0x180028B30
 * Callers:
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x1800277B0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x1800285C0 (GetCPHashNode.c)
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     IsDBCSLeadByteEx @ 0x1800394A0 (IsDBCSLeadByteEx.c)
 *     GetMacCodePage @ 0x180039A80 (GetMacCodePage.c)
 *     PathFileExistsW @ 0x18007D960 (PathFileExistsW.c)
 *     GetLongPathNameW @ 0x18007D9C0 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x18007ED10 (GetShortPathNameW.c)
 *     GetFileVersionInfoSizeExW @ 0x1800A41C0 (GetFileVersionInfoSizeExW.c)
 *     GetFileVersionInfoExW @ 0x1800A4570 (GetFileVersionInfoExW.c)
 *     PathFileExistsA @ 0x1801059B0 (PathFileExistsA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

UINT __stdcall SetErrorMode(UINT uMode)
{
  UINT v1; // ebx
  int v3; // eax
  char v4; // r8
  UINT v5; // eax
  UINT v6; // edi
  int ProcessInformation; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v9 = 0;
  ProcessInformation = 0;
  v3 = NtQueryInformationProcess(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         ProcessDefaultHardErrorMode,
         &ProcessInformation,
         4u,
         0LL);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
  }
  else
  {
    v1 = ProcessInformation | 1;
    if ( (ProcessInformation & 1) != 0 )
      v1 = ProcessInformation & 0xFFFFFFFE;
  }
  v4 = uMode;
  v5 = uMode | 1;
  v6 = uMode & 0xFFFFFFFE;
  if ( (v4 & 1) == 0 )
    v6 = v5;
  v9 = v6 | v1 & 4;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDefaultHardErrorMode, &v9, 4u);
  return v1;
}
