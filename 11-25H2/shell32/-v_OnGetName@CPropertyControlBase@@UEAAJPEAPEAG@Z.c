/*
 * XREFs of ?v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x1804BECB0
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800F1DD4 (ShellConstructMessageStringW.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x180150B74 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::v_OnGetName(CPropertyControlBase *this, unsigned __int16 **a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  const unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rdi
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = -2147418113;
  if ( *((_QWORD *)this + 9) )
  {
    v4 = *((_QWORD *)this + 9);
    pv = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v4 + 48LL))(v4, &pv);
    if ( v3 >= 0 )
    {
      v3 = -2147024882;
      v5 = (const unsigned __int16 *)ShellConstructMessageStringW((__int64)g_hinst, 16925LL, pv);
      v6 = (unsigned __int16 *)v5;
      if ( v5 )
      {
        v3 = SHSysAllocString(v5, a2);
        LocalFree(v6);
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v3;
}
