/*
 * XREFs of ?GetCurrentFilter@CExplorerBrowser@@UEAAJPEAGH@Z @ 0x1802C98C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::GetCurrentFilter(CExplorerBrowser *this, unsigned __int16 *a2, unsigned int a3)
{
  IUnknown *v3; // rcx
  unsigned int v6; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v3 = (IUnknown *)*((_QWORD *)this + 10);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v3, &IID_ICommDlgBrowser, &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57, &ppvOut) < 0 )
  {
    return (unsigned int)-2147467263;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppvOut + 80LL))(ppvOut, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v6;
}
