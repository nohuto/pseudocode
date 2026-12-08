/*
 * XREFs of ?_IsThereAnyLink@@YA_NPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@@Z
 * Callers:
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetItemCountWithOption@@YAJPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAK@Z
 *     ?_IsLink@@YA_NPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
bool __fastcall _IsThereAnyLink(struct IShellItemArray *a1, int a2)
{
  bool IsLink; // bl
  int ItemCountWithOption; // esi
  unsigned int i; // edi
  unsigned int v7; // [rsp+20h] [rbp-38h] BYREF
  struct IShellItem *v8; // [rsp+28h] [rbp-30h] BYREF

  IsLink = 0;
  v7 = 0;
  ItemCountWithOption = _GetItemCountWithOption((__int64)a1, a2, &v7);
  if ( ItemCountWithOption >= 0 )
  {
    for ( i = 0; i < v7; ++i )
    {
      if ( ItemCountWithOption < 0 || IsLink )
      {
        break;
      }
      v8 = 0LL;
      ItemCountWithOption = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a1->lpVtbl->GetItemAt)(
                              a1,
                              i,
                              &v8);
      if ( ItemCountWithOption >= 0 )
      {
        IsLink = _IsLink(v8);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
    }
  }
  return IsLink;
}
