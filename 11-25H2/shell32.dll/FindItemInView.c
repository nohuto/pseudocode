/*
 * XREFs of ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z
 * Callers:
 *     ?_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ
 *     ?_SetItemDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z
 * Callees:
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall FindItemInView(
        struct IResultsFolderEx *a1,
        struct IFolderView2 *a2,
        struct CSaveLocationPropertyBag *a3,
        struct IShellItem *a4,
        struct IShellItem **a5,
        int *a6,
        unsigned int *a7)
{
  unsigned int v10; // edi
  int RealItemFromResFolder; // ebx
  bool v12; // zf
  const struct _GUID *v14; // [rsp+20h] [rbp-78h]
  void *ppv; // [rsp+38h] [rbp-60h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-58h] BYREF
  int v18; // [rsp+44h] [rbp-54h] BYREF

  *a5 = 0LL;
  if ( a7 )
  {
    *a7 = 0;
  }
  v17 = 0;
  v10 = 0;
  RealItemFromResFolder = (*(__int64 (__fastcall **)(struct IResultsFolderEx *, unsigned int *))(*(_QWORD *)a1 + 120LL))(
                            a1,
                            &v17);
  if ( RealItemFromResFolder >= 0 )
  {
    while ( 1 )
    {
      v12 = *a5 == 0LL;
      if ( *a5 )
      {
        break;
      }
      if ( v10 < v17 )
      {
        ppv = 0LL;
        RealItemFromResFolder = GetRealItemFromResFolder(a1, a3, v10, a7, v14, &ppv);
        if ( RealItemFromResFolder >= 0 )
        {
          v18 = 0;
          RealItemFromResFolder = (*(__int64 (__fastcall **)(void *, struct IShellItem *, __int64, int *))(*(_QWORD *)ppv + 56LL))(
                                    ppv,
                                    a4,
                                    805306368LL,
                                    &v18);
          if ( !RealItemFromResFolder )
          {
            RealItemFromResFolder = ((__int64 (__fastcall *)(struct IFolderView2 *, _QWORD, GUID *, struct IShellItem **))a2->lpVtbl->GetItem)(
                                      a2,
                                      v10,
                                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                      a5);
            if ( RealItemFromResFolder >= 0 )
            {
              if ( a6 )
              {
                *a6 = v10;
              }
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        ++v10;
        if ( RealItemFromResFolder >= 0 )
        {
          continue;
        }
      }
      if ( RealItemFromResFolder < 0 )
      {
        return (unsigned int)RealItemFromResFolder;
      }
      v12 = *a5 == 0LL;
      break;
    }
    if ( v12 )
    {
      return 1;
    }
  }
  return (unsigned int)RealItemFromResFolder;
}
