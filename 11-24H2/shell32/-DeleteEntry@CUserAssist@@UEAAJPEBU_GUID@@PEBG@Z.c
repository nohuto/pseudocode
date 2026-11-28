/*
 * XREFs of ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z @ 0x180510370
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x180049624 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x180510E2C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 */

__int64 __fastcall CUserAssist::DeleteEntry(
        CUserAssist *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  struct CUADBLog *v9[2]; // [rsp+30h] [rbp-1078h] BYREF
  unsigned __int16 v10[2088]; // [rsp+40h] [rbp-1068h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_UA_DeleteEntry_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v9[0] = 0LL;
  if ( (unsigned int)_GetLogAndEncodedPath(a2, a3, v10, a4, v9) )
    CUADBLog::DeleteEntry2(v9[0], v10, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v6, &Shell32_UA_DeleteEntry_Stop, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  return 0LL;
}
