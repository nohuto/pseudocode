/*
 * XREFs of ?Synchronize@CFolder@@UEAAJXZ @ 0x180562D10
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromLastError @ 0x180220CB8 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall CFolder::Synchronize(CFolder *this)
{
  unsigned int v1; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.lpIDList = (void *)*((_QWORD *)this + 16);
    pExecInfo.lpVerb = L"synchronize";
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 16396;
    pExecInfo.nShow = 1;
    if ( !ShellExecuteExW(&pExecInfo) )
      return (unsigned int)ResultFromLastError();
  }
  return v1;
}
