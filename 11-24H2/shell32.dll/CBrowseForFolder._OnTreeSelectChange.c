/*
 * XREFs of ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z
 * Callers:
 *     ?_InitAutoComplete@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z
 *     ?_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z
 *     ?_OnOK@CBrowseForFolder@@AEAAHXZ
 *     ?OnSelectionChanged@CBrowseForFolder@@UEAAJPEAUIShellItemArray@@@Z
 * Callees:
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
