/*
 * XREFs of ?GetPropertyStorageFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18018F934
 * Callers:
 *     ?_CompareIDListAllNamedProperties@CLayoutFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x180426D60 (-_CompareIDListAllNamedProperties@CLayoutFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ @ 0x180427198 (-_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18022CEF4 (-_IsValid@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemIDFactory<NSITEM,3203132928>::GetPropertyStorageFromIDList(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v4; // ebx
  __int64 IsValid; // rax
  unsigned int v7; // ebp
  __int64 v8; // rsi
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  v4 = -2147024809;
  if ( a1 )
  {
    if ( a3 )
    {
      *a3 = 0LL;
      IsValid = CItemIDFactory<NSITEM,3203132928>::_IsValid(a1);
      if ( IsValid )
      {
        if ( *(_WORD *)(IsValid + 10) )
        {
          v7 = *(unsigned __int16 *)(IsValid + 10);
          v8 = IsValid + 18;
          if ( IsValid != -18 )
          {
            ppv = 0LL;
            v4 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
            if ( v4 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v8, v7);
              if ( v4 >= 0 )
              {
                v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
                if ( v4 >= 0 )
                  v4 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))ppv)(
                         ppv,
                         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                         a3);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
