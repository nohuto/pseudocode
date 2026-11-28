/*
 * XREFs of ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x180510560
 * Callers:
 *     <none>
 * Callees:
 *     EncodeRelativePath @ 0x1800209AC (EncodeRelativePath.c)
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x180049624 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x18051117C (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 */

__int64 __fastcall CUserAssist::RenameEntry(
        CUserAssist *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  struct CUADBLog *v10[2]; // [rsp+30h] [rbp-20C8h] BYREF
  unsigned __int16 v11[2088]; // [rsp+40h] [rbp-20B8h] BYREF
  unsigned __int16 v12[2088]; // [rsp+1090h] [rbp-1068h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_UA_RenameEntry_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  v10[0] = 0LL;
  if ( (unsigned int)_GetLogAndEncodedPath(a2, a3, v12, (__int64)a4, v10) )
  {
    EncodeRelativePath(v11, 0x824uLL, qword_180743000, 4u, a4);
    CUADBLog::RenameEntry(v10[0], v12, v11);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v7, &Shell32_UA_RenameEntry_Stop, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  return 0LL;
}
