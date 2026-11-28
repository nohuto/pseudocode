/*
 * XREFs of ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802A361C
 * Callers:
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802AF6A0 (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 *     ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x1802AF804 (-_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagO.c)
 *     ?v_InvokeCmd@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802B1290 (-v_InvokeCmd@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x180469004 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180469230 (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801376C0 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?PathConvertToUNC@@YAJPEBGPEAPEAG@Z @ 0x1802A93F0 (-PathConvertToUNC@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ConvertItemToUNCPath(struct IShellItem *a1, unsigned __int16 **a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v5; // ebx
  struct IShellItemVtbl *v6; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  LPCWSTR lpLocalPath; // [rsp+28h] [rbp-20h] BYREF
  void *v10; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  lpLocalPath = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         &lpLocalPath);
  if ( v5 >= 0 )
  {
    v5 = PathConvertToUNC(lpLocalPath, a2);
    if ( v5 < 0 )
    {
      v10 = 0LL;
      if ( (int)SHGetTargetItem(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v10) >= 0 )
      {
        v6 = a1->lpVtbl;
        pv = 0LL;
        v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v6->GetDisplayName)(a1, 2147844096LL, &pv);
        if ( v5 >= 0 )
        {
          v5 = PathConvertToUNC((LPCWSTR)pv, a2);
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    CoTaskMemFree((LPVOID)lpLocalPath);
  }
  return (unsigned int)v5;
}
