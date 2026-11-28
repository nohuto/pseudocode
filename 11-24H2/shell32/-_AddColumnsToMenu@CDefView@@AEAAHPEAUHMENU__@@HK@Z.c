/*
 * XREFs of ?_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z @ 0x18009EBD4
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18009E760 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1800F370C (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116AF0 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z @ 0x18019B474 (-_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z @ 0x1802047A0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_AddColumnsToMenu(CDefView *this, HMENU hMenu, __int64 a3, int a4)
{
  UINT v7; // edi
  unsigned int i; // ebx
  __int64 v9; // r8
  UINT v10; // edx
  WCHAR *v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+40h] [rbp-C0h]
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  MENUITEMINFOW mi; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+A0h] [rbp-60h] BYREF
  int v18; // [rsp+A4h] [rbp-5Ch] BYREF
  struct _tagpropertykey rguid1; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v20[528]; // [rsp+C0h] [rbp-40h] BYREF

  v7 = 0;
  v15 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 173) + 120LL))(
         *((_QWORD *)this + 173),
         1LL,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v15) >= 0 )
  {
    v17 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 24LL))(v15, &v17) >= 0 )
    {
      for ( i = 0; (int)i < v17; ++i )
      {
        memset(&rguid1, 0, sizeof(rguid1));
        if ( (*(int (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v15 + 32LL))(v15, i, &rguid1) < 0
          || a4 == 30211 && !CDefView::_CanGroupBy(this, &rguid1) )
        {
          continue;
        }
        v18 = 0;
        if ( (*(int (__fastcall **)(_QWORD, __int64, struct _tagpropertykey *, int *))(**((_QWORD **)this + 173) + 216LL))(
               *((_QWORD *)this + 173),
               1LL,
               &rguid1,
               &v18) < 0 )
          continue;
        memset_0(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        mi.fMask = 18;
        mi.fType = 0;
        mi.wID = a4 + v18;
        v12 = 0LL;
        v13 = 0LL;
        v14 = 0LL;
        if ( rguid1.pid == 10 )
        {
          if ( !IsEqualGUID(&rguid1.fmtid, &DEVPKEY_NAME.fmtid) )
            goto LABEL_16;
          v9 = 52160LL;
        }
        else
        {
          if ( rguid1.pid != 14 || !IsEqualGUID(&rguid1.fmtid, &PKEY_DateModified.fmtid) )
          {
LABEL_16:
            if ( (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, _BYTE *, __int64))(**((_QWORD **)this + 173)
                                                                                           + 136LL))(
                   *((_QWORD *)this + 173),
                   &rguid1,
                   v20,
                   260LL) >= 0 )
            {
              mi.dwTypeData = (LPWSTR)v20;
              mi.cch = 260;
            }
            goto LABEL_18;
          }
          v9 = 52161LL;
        }
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                    &v12,
                    g_hinst,
                    v9) < 0 )
          goto LABEL_16;
        mi.dwTypeData = v12;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v12);
        mi.cch = v13;
LABEL_18:
        v10 = v7++;
        InsertMenuItemW(hMenu, v10, 1, &mi);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v12);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
  {
    DeleteMenu(hMenu, 0x7B03u, 0);
    DeleteMenu(hMenu, 0x7033u, 0);
  }
  return v7;
}
