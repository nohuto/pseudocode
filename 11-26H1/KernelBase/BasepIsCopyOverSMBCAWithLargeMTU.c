/*
 * XREFs of BasepIsCopyOverSMBCAWithLargeMTU @ 0x180127A68
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 *     BasepOpenRestartableFile @ 0x180117264 (BasepOpenRestartableFile.c)
 * Callees:
 *     GetFileInformationByHandleEx @ 0x180003FF0 (GetFileInformationByHandleEx.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

bool __fastcall BasepIsCopyOverSMBCAWithLargeMTU(HANDLE hFile)
{
  char v2; // di
  _BYTE FileInformation[4]; // [rsp+20h] [rbp-98h] BYREF
  int v5; // [rsp+24h] [rbp-94h]
  unsigned __int16 v6; // [rsp+28h] [rbp-90h]
  char v7; // [rsp+54h] [rbp-64h]
  char v8; // [rsp+58h] [rbp-60h]
  unsigned int v9; // [rsp+90h] [rbp-28h]

  memset_0(FileInformation, 0, 0x74uLL);
  v2 = 0;
  if ( GetFileInformationByHandleEx(hFile, FileRemoteProtocolInfo, FileInformation, 0x74u)
    && v5 == 0x20000
    && v6 >= 3u
    && (v8 & 0x10) != 0
    && (v7 & 4) != 0 )
  {
    return v9 >= 0x800000;
  }
  return v2;
}
