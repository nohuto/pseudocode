/*
 * XREFs of ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     EncodeRelativePath
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CUserAssist::RenameEntry(
        CUserAssist *this,
        struct _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+30h] [rbp-20C8h] BYREF
  unsigned __int16 v11[2088]; // [rsp+40h] [rbp-20B8h] BYREF
  unsigned __int16 v12[2088]; // [rsp+1090h] [rbp-1068h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell32_UA_RenameEntry_Start, (__int64)a3, 1u, &v10);
  }
  v10.Ptr = 0LL;
  if ( (unsigned int)_GetLogAndEncodedPath(a2, a3, v12, (__int64)a4, (struct CUADBLog **)&v10) )
  {
    EncodeRelativePath(v11, 0x824uLL, qword_18075E120, 4u, a4);
    CUADBLog::RenameEntry((CUADBLog *)v10.Ptr, v12, (char *)v11);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v7, &Shell32_UA_RenameEntry_Stop, v8, 1u, &v10);
  }
  return 0LL;
}
