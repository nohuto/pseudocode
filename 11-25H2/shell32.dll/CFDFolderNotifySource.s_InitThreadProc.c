/*
 * XREFs of ?s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitSSO@CFDFolderNotifySource@@AEAAXXZ
 *     ?Release@CFDFolderNotifySource@@QEAAKXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CFDFolderNotifySource::s_InitThreadProc(CFDFolderNotifySource *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ShellTask_WSDPublisher_InitThread_Start, a3, 1u, &v7);
  }
  CFDFolderNotifySource::_InitSSO(this);
  CFDFolderNotifySource::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_WSDPublisher_InitThread_Stop, v5, 1u, &v7);
  }
  return 0LL;
}
