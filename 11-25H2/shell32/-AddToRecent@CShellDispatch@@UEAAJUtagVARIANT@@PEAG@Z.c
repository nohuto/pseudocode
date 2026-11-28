/*
 * XREFs of ?AddToRecent@CShellDispatch@@UEAAJUtagVARIANT@@PEAG@Z @ 0x18055B8E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     VariantToIDList @ 0x180597A6C (VariantToIDList.c)
 */

__int64 __fastcall CShellDispatch::AddToRecent(CShellDispatch *this, struct tagVARIANT *a2, unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    pidl = 0LL;
    if ( (int)VariantToIDList(a2, &pidl) >= 0 || a3 && !StrCmpICW(a3, L"clearall") )
    {
      STORAGE_SHAddToRecentDocs(1LL, pidl);
      ILFree(pidl);
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return v3;
}
