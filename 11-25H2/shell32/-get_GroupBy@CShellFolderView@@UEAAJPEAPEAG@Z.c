/*
 * XREFs of ?get_GroupBy@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x18055E0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x180150B74 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x18055DBB0 (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderView::get_GroupBy(CShellFolderView *this, unsigned __int16 **a2)
{
  __int64 v4; // rcx
  HRESULT v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  LPVOID pv; // [rsp+20h] [rbp-40h] BYREF
  void *ppv; // [rsp+28h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  PROPERTYKEY propkey; // [rsp+38h] [rbp-28h] BYREF

  if ( !a2 )
    return 2147500035LL;
  v5 = CShellFolderView::_CheckState(this);
  if ( v5 >= 0 )
  {
    v6 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v4 + 120);
    v9 = 0LL;
    v5 = (**v6)(v6, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v9);
    if ( v5 >= 0 )
    {
      memset(&propkey, 0, sizeof(propkey));
      v5 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, _QWORD))(*(_QWORD *)v9 + 144LL))(v9, &propkey, 0LL);
      if ( v5 >= 0 )
      {
        ppv = 0LL;
        v5 = PSGetPropertyDescription(&propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
        if ( v5 >= 0 )
        {
          pv = 0LL;
          v5 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(ppv, &pv);
          if ( v5 >= 0 )
          {
            v5 = SHSysAllocString((const unsigned __int16 *)pv, a2);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v5;
}
