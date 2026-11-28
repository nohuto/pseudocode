/*
 * XREFs of ?GetPropertyStorageFromIDList@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18054AE40
 * Callers:
 *     ?BindToObject@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18054A8B0 (-BindToObject@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 *     ?GetUIObjectOf@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18054AF70 (-GetUIObjectOf@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAI.c)
 *     ?_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18054B808 (-_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUI.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemIDFactory<DELEGATEBASEITEM,597942229>::GetPropertyStorageFromIDList(
        unsigned __int16 *a1,
        __int64 a2,
        _QWORD *a3)
{
  HRESULT v5; // ebx
  unsigned int v6; // ebp
  unsigned __int16 *v7; // rsi
  void *v9; // [rsp+40h] [rbp+8h] BYREF

  v5 = -2147024809;
  if ( a1 )
  {
    if ( a3 )
    {
      *a3 = 0LL;
      if ( *a1 >= 0x12u && *(_DWORD *)(a1 + 3) == 597942229 && *a1 >= (unsigned __int64)a1[5] + 18 )
      {
        if ( a1[5] )
        {
          v6 = a1[5];
          v7 = a1 + 9;
          if ( a1 != (unsigned __int16 *)-18LL )
          {
            v9 = 0LL;
            v5 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v9);
            if ( v5 >= 0 )
            {
              v5 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, v7, v6);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v9 + 24LL))(v9, 1LL);
                if ( v5 >= 0 )
                  v5 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v9)(v9, a2, a3);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
