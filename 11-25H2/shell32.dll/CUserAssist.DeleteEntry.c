/*
 * XREFs of ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CUserAssist::DeleteEntry(
        CUserAssist *this,
        struct _GUID *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+30h] [rbp-1078h] BYREF
  unsigned __int16 v10[2088]; // [rsp+40h] [rbp-1068h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell32_UA_DeleteEntry_Start, (__int64)a3, 1u, &v9);
  }
  v9.Ptr = 0LL;
  if ( (unsigned int)_GetLogAndEncodedPath(a2, a3, v10, a4, (struct CUADBLog **)&v9) )
  {
    CUADBLog::DeleteEntry2((CUADBLog *)v9.Ptr, (char *)v10, 0);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v6, &Shell32_UA_DeleteEntry_Stop, v7, 1u, &v9);
  }
  return 0LL;
}
