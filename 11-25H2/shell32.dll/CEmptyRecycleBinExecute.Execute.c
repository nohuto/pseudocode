/*
 * XREFs of ?Execute@CEmptyRecycleBinExecute@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$EmptyRecycleBin@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CEmptyRecycleBinExecute::Execute(CEmptyRecycleBinExecute *this)
{
  unsigned int v1; // ebx
  IUnknown *v2; // rcx
  void *pData; // [rsp+20h] [rbp-18h] BYREF

  v1 = 1;
  if ( !_InterlockedCompareExchange(&g_bPurging, 1, 0) )
  {
    v2 = (IUnknown *)*((_QWORD *)this - 1);
    v1 = 0;
    pData = 0LL;
    GetWindowFromSite(v2, (HWND *)&pData);
    SHCreateThread(_BBPurgeAllThread, pData, 0xDu, 0LL);
  }
  LODWORD(pData) = v1;
  Shell32LoggingTelemetry::EmptyRecycleBin<long &>((int *)&pData);
  return v1;
}
