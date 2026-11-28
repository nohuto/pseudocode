/*
 * XREFs of SetErrorMode @ 0x180018990
 * Callers:
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x180017BD0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x180018A40 (GetCPHashNode.c)
 *     WideCharToMultiByte @ 0x1800413A0 (WideCharToMultiByte.c)
 *     PathFileExistsW @ 0x18005A170 (PathFileExistsW.c)
 *     GetLongPathNameW @ 0x18005A1D0 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x18005B8A0 (GetShortPathNameW.c)
 *     IsDBCSLeadByteEx @ 0x1800A20A0 (IsDBCSLeadByteEx.c)
 *     GetMacCodePage @ 0x1800A2690 (GetMacCodePage.c)
 *     GetFileVersionInfoSizeExW @ 0x1800CA520 (GetFileVersionInfoSizeExW.c)
 *     GetFileVersionInfoExW @ 0x1800E0240 (GetFileVersionInfoExW.c)
 *     PathFileExistsA @ 0x180102130 (PathFileExistsA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

UINT __stdcall SetErrorMode(UINT uMode)
{
  UINT v1; // edi
  NTSTATUS v3; // eax
  char v4; // r10
  UINT v5; // r8d
  UINT v6; // ebx
  int ProcessInformation; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  ProcessInformation = 0;
  v3 = NtQueryInformationProcess(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         ProcessDefaultHardErrorMode,
         &ProcessInformation,
         4u,
         0LL);
  if ( v3 < 0 )
  {
    BaseSetLastNTError((unsigned int)v3);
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
  v9 = v1 & 4 | v6;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDefaultHardErrorMode, &v9, 4u);
  return v1;
}
