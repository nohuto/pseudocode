/*
 * XREFs of ?_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z @ 0x1804126CC
 * Callers:
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ @ 0x180413954 (-_RemoveProperties@CSummaryPage@@AEAAJXZ.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x180413E44 (-_Save@CSummaryPage@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z @ 0x180412B30 (-_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSummaryPage::_BuildPropertyChangeArray(HWND *this, struct IPropertyChangeArray **a2)
{
  HRESULT v4; // ebx
  int v5; // r15d
  int v6; // edi
  int v7; // ebx
  int ItemData; // eax
  HWND v9; // rcx
  UINT v10; // r12d
  int v11; // edi
  struct PROPLISTVIEWDATA *v12; // r14
  void *v13; // rcx
  struct PROPLISTVIEWDATA *v15; // [rsp+30h] [rbp-50h] BYREF
  void *ppv; // [rsp+38h] [rbp-48h] BYREF
  PROPERTYKEY key; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT propvar; // [rsp+58h] [rbp-28h] BYREF

  *a2 = 0LL;
  v4 = -2147221502;
  v5 = SendMessageW(this[11], 0x1004u, 0LL, 0LL);
  if ( v5 != -1 )
  {
    ppv = 0LL;
    v4 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, &ppv);
    if ( v4 >= 0 )
    {
      if ( *((_DWORD *)this + 11) == 1 )
      {
        v6 = 0;
        v7 = 0;
        do
        {
          if ( v7 >= v5 )
            break;
          v15 = 0LL;
          ItemData = CSummaryPage::_GetItemData((CSummaryPage *)this, v7, &v15);
          if ( ItemData >= 0 && *((_BYTE *)v15 + 40) )
          {
            v6 = 1;
            if ( !*((_QWORD *)v15 + 3) )
              break;
            ItemData = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 48LL))(ppv);
          }
          ++v7;
        }
        while ( ItemData >= 0 );
        v4 = v6 == 0 ? 0x80040002 : 0;
LABEL_22:
        if ( v4 < 0 )
          goto LABEL_24;
      }
      else
      {
        v9 = this[10];
        memset(&propvar, 0, sizeof(propvar));
        v10 = IsDlgButtonChecked(v9, 274);
        v11 = 0;
        while ( v11 < v5 )
        {
          v15 = 0LL;
          if ( (int)CSummaryPage::_GetItemData((CSummaryPage *)this, v11, &v15) >= 0 )
          {
            v12 = v15;
            if ( *((_BYTE *)v15 + 42) )
            {
              if ( v10 == 1 || (unsigned int)SendMessageW(this[11], 0x102Cu, v11, 61440LL) >> 12 != 1 )
              {
                memset(&key, 0, sizeof(key));
                v4 = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *))(**(_QWORD **)v12 + 24LL))(*(_QWORD *)v12, &key);
                if ( v4 >= 0 )
                {
                  v15 = 0LL;
                  v4 = PSCreateSimplePropertyChange(
                         PKA_SET,
                         &key,
                         &propvar,
                         &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                         (void **)&v15);
                  if ( v4 >= 0 )
                  {
                    v4 = (*(__int64 (__fastcall **)(void *, struct PROPLISTVIEWDATA *))(*(_QWORD *)ppv + 48LL))(
                           ppv,
                           v15);
                    (*(void (__fastcall **)(struct PROPLISTVIEWDATA *))(*(_QWORD *)v15 + 16LL))(v15);
                  }
                }
              }
            }
          }
          ++v11;
          if ( v4 < 0 )
            goto LABEL_22;
        }
      }
      v13 = ppv;
      *a2 = (struct IPropertyChangeArray *)ppv;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 8LL))(v13);
LABEL_24:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v4;
}
