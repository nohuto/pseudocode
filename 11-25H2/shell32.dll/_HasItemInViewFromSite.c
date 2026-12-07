/*
 * XREFs of ?_HasItemInViewFromSite@@YAHPEAUIUnknown@@PEAUIShellItemArray@@@Z
 * Callers:
 *     ?_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall _HasItemInViewFromSite(struct IUnknown *a1, struct IShellItemArray *a2)
{
  BOOL v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = 1;
  if ( !a2 )
  {
    v2 = 0;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(a1, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
    {
      v5 = 0;
      if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 2LL, &v5) >= 0 )
      {
        v2 = v5 > 0;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return v2;
}
