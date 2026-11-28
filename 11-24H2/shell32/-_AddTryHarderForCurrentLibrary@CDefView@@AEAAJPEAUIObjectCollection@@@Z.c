/*
 * XREFs of ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802EB85C
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802EC53C (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A23A8 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z @ 0x180220B9C (-GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z @ 0x1802A2A38 (-GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z.c)
 *     ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x1802EBBE8 (-_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_AddTryHarderForCurrentLibrary(CDefView *this, struct IObjectCollection *a2)
{
  int AccessibleLibraryLocationCount; // ebx
  struct IUnknown *v4; // rcx
  struct IShellItem *v7; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8; // [rsp+38h] [rbp-48h] BYREF
  struct ILibraryDescription *v9; // [rsp+40h] [rbp-40h] BYREF
  struct IShellItem *v10; // [rsp+48h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+58h] [rbp-28h] BYREF
  void *v13; // [rsp+60h] [rbp-20h] BYREF
  int v14; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v15; // [rsp+6Ch] [rbp-14h] BYREF

  AccessibleLibraryLocationCount = 0;
  v4 = (struct IUnknown *)*((_QWORD *)this + 79);
  if ( v4 )
  {
    v13 = 0LL;
    if ( (int)IUnknown_QueryObject(
                v4,
                &GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
                &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                &v13) >= 0 )
    {
      v12 = 0LL;
      if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v13 + 168LL))(
             v13,
             0LL,
             &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
             &v12) >= 0 )
      {
        v8 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 64LL))(
               v12,
               0LL,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               &v8) >= 0 )
        {
          v14 = 0;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v14);
          if ( v14 == 1 )
          {
            v11 = 0LL;
            AccessibleLibraryLocationCount = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
                                               v8,
                                               0LL,
                                               &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                                               &v11);
            if ( !AccessibleLibraryLocationCount )
            {
              v10 = 0LL;
              AccessibleLibraryLocationCount = (*(__int64 (__fastcall **)(__int64, GUID *, struct IShellItem **))(*(_QWORD *)v11 + 120LL))(
                                                 v11,
                                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                                 &v10);
              if ( AccessibleLibraryLocationCount >= 0 )
              {
                v7 = 0LL;
                if ( (int)GetLibraryAncestor(v10, 0, (IUnknown **)&v7) >= 0 )
                {
                  v9 = 0LL;
                  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct ILibraryDescription **))v7->lpVtbl->BindToHandler)(
                         v7,
                         0LL,
                         &BHID_SFObject,
                         &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                         &v9) >= 0 )
                  {
                    v15 = 0;
                    AccessibleLibraryLocationCount = GetAccessibleLibraryLocationCount(v9, &v15);
                    if ( AccessibleLibraryLocationCount >= 0 && v15 > 1 )
                      AccessibleLibraryLocationCount = CDefView::_AddTryHarderForLibraryItem(this, v7, a2);
                    (*(void (__fastcall **)(struct ILibraryDescription *))(*(_QWORD *)v9 + 16LL))(v9);
                  }
                  ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
                }
                ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)AccessibleLibraryLocationCount;
}
