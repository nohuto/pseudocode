/*
 * XREFs of ?BeginSubItemEdit@CSummaryPage@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804114C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z @ 0x180412B30 (-_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSummaryPage::BeginSubItemEdit(__int64 a1, int a2, __int64 a3, char a4, __int64 a5, _QWORD *a6)
{
  HRESULT ItemData; // ebx
  int v8; // esi
  struct PROPLISTVIEWDATA *v9; // rdi
  struct PROPLISTVIEWDATA *ppv; // [rsp+30h] [rbp-40h] BYREF
  IID rclsid; // [rsp+38h] [rbp-38h] BYREF
  __int128 v13; // [rsp+48h] [rbp-28h] BYREF
  int v14; // [rsp+58h] [rbp-18h]

  *a6 = 0LL;
  if ( !*(_DWORD *)(a1 + 80) || a2 == -1 )
    return (unsigned int)-2147467259;
  ppv = 0LL;
  ItemData = CSummaryPage::_GetItemData((CSummaryPage *)(a1 - 16), a2, &ppv);
  if ( ItemData < 0 )
    return (unsigned int)ItemData;
  v8 = a4 & 1;
  v9 = ppv;
  if ( *((_BYTE *)ppv + 41) )
    return (unsigned int)-2147467259;
  rclsid = 0LL;
  ItemData = (*(__int64 (__fastcall **)(_QWORD, __int64, IID *))(**((_QWORD **)ppv + 1) + 24LL))(
               *((_QWORD *)ppv + 1),
               1LL,
               &rclsid);
  if ( ItemData >= 0 )
  {
    v14 = 0;
    v13 = 0LL;
    ItemData = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v9 + 24LL))(*(_QWORD *)v9, &v13);
    if ( ItemData >= 0 )
    {
      ppv = 0LL;
      ItemData = CoCreateInstance(&rclsid, 0LL, 3u, &GUID_5e82a4dd_9561_476a_8634_1bebacba4a38, (LPVOID *)&ppv);
      if ( ItemData >= 0 )
      {
        ItemData = (*(__int64 (__fastcall **)(struct PROPLISTVIEWDATA *, _QWORD, __int64))(*(_QWORD *)ppv + 24LL))(
                     ppv,
                     *(_QWORD *)v9,
                     1LL);
        if ( ItemData >= 0 )
        {
          (*(void (__fastcall **)(struct PROPLISTVIEWDATA *, const wchar_t *, _QWORD))(*(_QWORD *)ppv + 40LL))(
            ppv,
            L"explorer",
            0LL);
          if ( v8 )
            (*(void (__fastcall **)(struct PROPLISTVIEWDATA *, __int64, __int64))(*(_QWORD *)ppv + 72LL))(ppv, 8LL, 8LL);
          ItemData = (*(__int64 (__fastcall **)(struct PROPLISTVIEWDATA *, _QWORD))(*(_QWORD *)ppv + 88LL))(
                       ppv,
                       *((_QWORD *)v9 + 2));
          if ( ItemData >= 0 )
            ItemData = (**(__int64 (__fastcall ***)(struct PROPLISTVIEWDATA *, __int64, _QWORD *))ppv)(ppv, a5, a6);
        }
        (*(void (__fastcall **)(struct PROPLISTVIEWDATA *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)ItemData;
}
