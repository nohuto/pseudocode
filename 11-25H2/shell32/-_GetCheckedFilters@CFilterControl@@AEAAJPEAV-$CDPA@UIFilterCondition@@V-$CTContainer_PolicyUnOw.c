/*
 * XREFs of ?_GetCheckedFilters@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@@Z @ 0x180443A30
 * Callers:
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x180443C48 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18006FC2C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_GetCheckedFilters(__int64 a1, HDPA *a2)
{
  int i; // ebx
  __int64 v4; // rcx
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  void *v10; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-10h] BYREF
  int v12; // [rsp+44h] [rbp-Ch] BYREF

  i = 0;
  v4 = *(_QWORD *)(a1 + 136);
  if ( v4 )
  {
    v11 = 0;
    v6 = 0;
    for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 24LL))(v4, &v11); i >= 0; ++v6 )
    {
      if ( v6 >= v11 )
        break;
      v7 = *(_QWORD *)(a1 + 136);
      v9 = 0LL;
      i = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 32LL))(
            v7,
            v6,
            &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
            &v9);
      if ( i >= 0 )
      {
        v12 = 0;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 40LL))(v9, &v12);
        if ( (v12 & 2) != 0 )
        {
          v10 = 0LL;
          i = (*(__int64 (__fastcall **)(__int64, GUID *, void **))(*(_QWORD *)v9 + 72LL))(
                v9,
                &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                &v10);
          if ( i >= 0 )
          {
            i = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a2, v10);
            if ( i < 0 )
              (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  return (unsigned int)i;
}
