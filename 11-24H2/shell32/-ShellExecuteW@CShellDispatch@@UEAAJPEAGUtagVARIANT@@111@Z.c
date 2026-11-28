/*
 * XREFs of ?ShellExecuteW@CShellDispatch@@UEAAJPEAGUtagVARIANT@@111@Z @ 0x18054C450
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall CShellDispatch::ShellExecuteW(
        CShellDispatch *this,
        unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct tagVARIANT *a4,
        struct tagVARIANT *varIn,
        struct tagVARIANT *a6)
{
  __int64 result; // rax
  HRESULT v10; // eax
  const WCHAR *lpDirectory; // rdx
  HRESULT v12; // eax
  const WCHAR *lpVerb; // rcx
  LONGLONG llVal; // rax
  IRecordInfo *v15; // xmm1_8
  int iVal; // eax
  BOOL v17; // ebx
  PWSTR ppszBuf; // [rsp+20h] [rbp-E0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v20[128]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszBuf[264]; // [rsp+1A0h] [rbp+A0h] BYREF

  result = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    ppszBuf = 0LL;
    pExecInfo.nShow = 1;
    pExecInfo.lpFile = a2;
    VariantToStringAlloc(a3, &ppszBuf);
    pExecInfo.lpParameters = ppszBuf;
    v10 = VariantToString(a4, pszBuf, 0x104u);
    lpDirectory = pszBuf;
    if ( v10 < 0 )
      lpDirectory = pExecInfo.lpDirectory;
    pExecInfo.lpDirectory = lpDirectory;
    v12 = VariantToString(varIn, v20, 0x80u);
    lpVerb = v20;
    if ( v12 < 0 )
      lpVerb = pExecInfo.lpVerb;
    pExecInfo.lpVerb = lpVerb;
    if ( a6->vt == 16396 )
    {
      llVal = a6->llVal;
      if ( llVal )
      {
        v15 = *(IRecordInfo **)(llVal + 16);
        *(_OWORD *)&a6->vt = *(_OWORD *)llVal;
        a6->pRecInfo = v15;
      }
    }
    if ( a6->vt == 2 )
    {
      iVal = a6->iVal;
    }
    else
    {
      if ( a6->vt != 3 )
      {
LABEL_14:
        v17 = ShellExecuteExW(&pExecInfo);
        CoTaskMemFree(ppszBuf);
        return !v17;
      }
      iVal = a6->lVal;
    }
    pExecInfo.nShow = iVal;
    goto LABEL_14;
  }
  return result;
}
