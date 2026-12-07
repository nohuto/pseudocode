/*
 * XREFs of ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     ?ResetViewSettingsCallback@@YA_NPEAUIUnknown@@_J@Z
 * Callees:
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z
 *     ?GetNonFilteredItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z
 *     ?GetViewAndTopViewKey@@YAJPEAUIUnknown@@PEAPEAUIShellView@@PEAUTOPVIEWKEY@@@Z
 *     ?UpdateTopViewCommand@@YAJPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _OnRestoreDefault(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int ViewAndTopViewKey; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-60h] BYREF
  __int64 v7; // [rsp+28h] [rbp-58h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-50h] BYREF
  struct IShellItem *v9; // [rsp+38h] [rbp-48h] BYREF
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  struct ITopViewDescription *v11; // [rsp+48h] [rbp-38h] BYREF
  _OWORD v12[2]; // [rsp+50h] [rbp-30h] BYREF

  punk = 0LL;
  memset(v12, 0, sizeof(v12));
  ViewAndTopViewKey = GetViewAndTopViewKey(a1, (struct IShellView **)&punk, (struct TOPVIEWKEY *)v12);
  if ( ViewAndTopViewKey >= 0 )
  {
    v7 = 0LL;
    ViewAndTopViewKey = SHGetTopViewDescription(
                          (__int64)v12,
                          (__int64)&GUID_0facb8d2_6ba0_487d_97b1_4d750d5cf395,
                          (__int64)&v7);
    if ( ViewAndTopViewKey >= 0 )
    {
      ViewAndTopViewKey = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      if ( ViewAndTopViewKey >= 0 )
      {
        v11 = 0LL;
        ViewAndTopViewKey = SHGetTopViewDescription(
                              (__int64)v12,
                              (__int64)&GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
                              (__int64)&v11);
        if ( ViewAndTopViewKey >= 0 )
        {
          ViewAndTopViewKey = ApplyFolderViewSettingsToView(v11, (struct IShellView *)punk);
          if ( ViewAndTopViewKey >= 0 )
          {
            ppv = 0LL;
            ViewAndTopViewKey = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
            if ( ViewAndTopViewKey >= 0 )
            {
              v9 = 0LL;
              if ( (int)GetNonFilteredItem((struct IShellItem *)ppv, &v9) >= 0 )
              {
                ppvOut = 0LL;
                ViewAndTopViewKey = IUnknown_QueryService(
                                      a1,
                                      (const GUID *const)&SID_STopLevelBrowser,
                                      &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
                                      &ppvOut);
                if ( ViewAndTopViewKey >= 0 )
                {
                  ViewAndTopViewKey = (*(__int64 (__fastcall **)(void *, struct IShellItem *, __int64))(*(_QWORD *)ppvOut + 24LL))(
                                        ppvOut,
                                        v9,
                                        1048577LL);
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
                }
                ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
          }
          (*(void (__fastcall **)(struct ITopViewDescription *))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  UpdateTopViewCommand(a1);
  return (unsigned int)ViewAndTopViewKey;
}
