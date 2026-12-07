/*
 * XREFs of ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?BindToObject@CPCSettingsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callees:
 *     ?GetPropertyStorage@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyStorageFromIDList(
        unsigned __int16 *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  HRESULT v6; // ebx
  unsigned __int16 *PropertyStorage; // rsi
  unsigned int v9; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+28h] [rbp-30h] BYREF

  v6 = -2147024809;
  if ( a1 )
  {
    if ( a3 )
    {
      *a3 = 0LL;
      v9 = 0;
      PropertyStorage = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyStorage(a1, (__int64)&v9, (__int64)a3, a4);
      if ( PropertyStorage )
      {
        ppv = 0LL;
        v6 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(
                 ppv,
                 PropertyStorage,
                 v9);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
            if ( v6 >= 0 )
            {
              v6 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a2, a3);
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
  }
  return (unsigned int)v6;
}
