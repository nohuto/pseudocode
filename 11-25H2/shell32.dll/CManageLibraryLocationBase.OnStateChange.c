/*
 * XREFs of ?OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z
 *     ?_IsItemDefaultSave@CManageLibraryLocationBase@@IEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsValidSaveLocation
 */

__int64 __fastcall CManageLibraryLocationBase::OnStateChange(
        CManageLibraryLocationBase *this,
        struct IShellView *a2,
        int a3)
{
  int SelectedItem; // esi
  void (__fastcall *v5)(CManageLibraryLocationBase *, __int64); // rax
  unsigned int v6; // edi
  void (__fastcall *v7)(CManageLibraryLocationBase *, _BOOL8); // rbp
  _BOOL8 v8; // rdx
  void (__fastcall *v9)(CManageLibraryLocationBase *, _QWORD); // rbp
  struct IShellItem *v11; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 != 2 || *((_DWORD *)this + 11) )
  {
    return (unsigned int)-2147467263;
  }
  else
  {
    v11 = 0LL;
    SelectedItem = CManageLibraryLocationBase::_GetSelectedItem(this, 0LL, &v11);
    v5 = *(void (__fastcall **)(CManageLibraryLocationBase *, __int64))(*(_QWORD *)this + 64LL);
    if ( SelectedItem < 0 )
    {
      v5(this, 0LL);
      (*(void (__fastcall **)(CManageLibraryLocationBase *, _QWORD))(*(_QWORD *)this + 72LL))(this, 0LL);
      (*(void (__fastcall **)(CManageLibraryLocationBase *, _QWORD))(*(_QWORD *)this + 80LL))(this, 0LL);
    }
    else
    {
      v6 = 1;
      v5(this, 1LL);
      v7 = *(void (__fastcall **)(CManageLibraryLocationBase *, _BOOL8))(*(_QWORD *)this + 72LL);
      v8 = (unsigned int)IsValidSaveLocation((__int64 *)v11)
        && !(unsigned int)CManageLibraryLocationBase::_IsItemDefaultSave((__int64)this, v11, 0);
      v7(this, v8);
      v9 = *(void (__fastcall **)(CManageLibraryLocationBase *, _QWORD))(*(_QWORD *)this + 80LL);
      if ( !(unsigned int)IsValidSaveLocation((__int64 *)v11)
        || (unsigned int)CManageLibraryLocationBase::_IsItemDefaultSave((__int64)this, v11, 1) )
      {
        v6 = 0;
      }
      v9(this, v6);
      ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
    }
  }
  return (unsigned int)SelectedItem;
}
