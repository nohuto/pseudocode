/*
 * XREFs of ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z @ 0x1802D36E8
 * Callers:
 *     ?OnSelectionChanged@CBrowseForFolder@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802CFB10 (-OnSelectionChanged@CBrowseForFolder@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?_InitAutoComplete@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x1802D202C (-_InitAutoComplete@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1802D2468 (-_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?_OnOK@CBrowseForFolder@@AEAAHXZ @ 0x1802D2E74 (-_OnOK@CBrowseForFolder@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x1802D2F48 (-_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBrowseForFolder::_OnTreeSelectChange(CBrowseForFolder *this, char a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  v4 = *((_QWORD *)this + 4);
  if ( v4 )
  {
    v8 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 104LL))(v4, &v8);
    if ( v3 >= 0 )
    {
      punk = 0LL;
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v8 + 64LL))(v8, 0LL, &punk);
      if ( v3 >= 0 )
      {
        v3 = CBrowseForFolder::_OnPidlNavigation(this, punk, a2 | 1u);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v3;
}
