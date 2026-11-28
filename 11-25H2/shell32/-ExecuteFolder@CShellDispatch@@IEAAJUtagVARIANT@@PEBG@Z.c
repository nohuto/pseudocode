/*
 * XREFs of ?ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z @ 0x18055BC40
 * Callers:
 *     ?Explore@CShellDispatch@@UEAAJUtagVARIANT@@@Z @ 0x18055BD30 (-Explore@CShellDispatch@@UEAAJUtagVARIANT@@@Z.c)
 *     ?Open@CShellDispatch@@UEAAJUtagVARIANT@@@Z @ 0x18055C850 (-Open@CShellDispatch@@UEAAJUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     VariantToIDList @ 0x180597A6C (VariantToIDList.c)
 */

__int64 __fastcall CShellDispatch::ExecuteFolder(
        CShellDispatch *this,
        struct tagVARIANT *a2,
        const unsigned __int16 *a3)
{
  unsigned int v3; // edi
  BOOL v6; // ebx
  void *v8; // [rsp+20h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-88h] BYREF

  v3 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.hwnd, 0, 0x68uLL);
    v8 = 0LL;
    if ( (int)VariantToIDList(a2, &v8) < 0 )
    {
      return 1;
    }
    else
    {
      pExecInfo.lpIDList = v8;
      pExecInfo.fMask = 4;
      pExecInfo.nShow = 1;
      pExecInfo.lpVerb = a3;
      v6 = ShellExecuteExW(&pExecInfo);
      ILFree((LPITEMIDLIST)pExecInfo.lpIDList);
      LOBYTE(v3) = !v6;
    }
  }
  return v3;
}
