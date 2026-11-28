/*
 * XREFs of ?_OnCreateViewObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1805AB4D4
 * Callers:
 *     ?CreateViewObject@CPublishedItemsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18044A3C0 (-CreateViewObject@CPublishedItemsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnCreateViewObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18044B990 (-OnCreateViewObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z @ 0x1805ABD28 (-s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CLibraryTransferHelper@@SAJPEAUITransferHelper@@AEBU_GUID@@PEAPEAX@Z @ 0x1805ABDDC (-s_CreateInstance@CLibraryTransferHelper@@SAJPEAUITransferHelper@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnCreateViewObject(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        HWND a3,
        struct _GUID *a4,
        void **a5)
{
  _QWORD *v7; // rcx
  __int64 v8; // r10
  __int64 v9; // r11
  int v10; // eax
  unsigned int v11; // ebx
  int Instance; // eax
  __int64 v13; // r10
  __int64 v14; // r11
  int v15; // eax
  struct ITransferSource *v18; // [rsp+30h] [rbp-28h] BYREF

  *a5 = 0LL;
  if ( _(a4, &IID_ITransferSource) )
  {
    v18 = 0LL;
    if ( v8 )
      v10 = (*(__int64 (__fastcall **)(__int64, HWND, GUID *, struct ITransferSource **))(*(_QWORD *)v8 + 64LL))(
              v8,
              a3,
              &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
              &v18);
    else
      v10 = (*(__int64 (__fastcall **)(__int64, HWND, GUID *, struct ITransferSource **))(*(_QWORD *)v9 + 112LL))(
              v9,
              a3,
              &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
              &v18);
    v11 = v10;
    if ( v10 >= 0 )
    {
      Instance = CLibrariesTransfer::s_CreateInstance(v18, a4, a5);
LABEL_13:
      v11 = Instance;
      ((void (__fastcall *)(struct ITransferSource *))v18->lpVtbl->Release)(v18);
    }
  }
  else if ( _(v7, &IID_ITransferHelper) )
  {
    v18 = 0LL;
    if ( v13 )
      v15 = (*(__int64 (__fastcall **)(__int64, HWND, GUID *, struct ITransferSource **))(*(_QWORD *)v13 + 64LL))(
              v13,
              a3,
              &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
              &v18);
    else
      v15 = (*(__int64 (__fastcall **)(__int64, HWND, GUID *, struct ITransferSource **))(*(_QWORD *)v14 + 112LL))(
              v14,
              a3,
              &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
              &v18);
    v11 = v15;
    if ( v15 >= 0 )
    {
      Instance = CLibraryTransferHelper::s_CreateInstance((struct ITransferHelper *)v18, a4, a5);
      goto LABEL_13;
    }
  }
  else if ( v13 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, HWND, struct _GUID *, void **))(*(_QWORD *)v13 + 64LL))(
                           v13,
                           a3,
                           a4,
                           a5);
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, HWND, struct _GUID *, void **))(*(_QWORD *)v14 + 112LL))(
                           v14,
                           a3,
                           a4,
                           a5);
  }
  return v11;
}
