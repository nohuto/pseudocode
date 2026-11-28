/*
 * XREFs of ?s_GetItemRank@CPCSettingsFolder@@SAJPEAUIShellItem2@@PEAH@Z @ 0x1802C37C8
 * Callers:
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802C35EC (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPCSettingsFolder::s_GetItemRank(struct IShellItem2 *a1, unsigned int *a2)
{
  int v4; // eax
  int v5; // ebx
  char v6; // si
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  int v8; // eax
  bool v9; // di
  HRESULT (__stdcall *v10)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  int v11; // eax
  int v12; // r14d
  unsigned __int8 v13; // si
  __int64 v14; // r8
  unsigned int v15; // edx
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v19; // [rsp+20h] [rbp-50h] BYREF
  GUID v20; // [rsp+28h] [rbp-48h] BYREF
  _WORD *v21; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h]
  __int64 v23; // [rsp+48h] [rbp-28h]
  _WORD *v24; // [rsp+50h] [rbp-20h] BYREF
  __int64 v25; // [rsp+58h] [rbp-18h]
  __int64 v26; // [rsp+60h] [rbp-10h]

  *a2 = 0;
  v20 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, GUID *))a1->lpVtbl->GetCLSID)(
         a1,
         &PKEY_Setting_HostID,
         &v20);
  v5 = v4;
  if ( v4 == -2147023728 )
    goto LABEL_4;
  if ( v4 < 0 )
    return (unsigned int)v5;
  if ( _(&v20, &GUID_NULL) )
LABEL_4:
    v20 = PCSetting::HostID::PCSettings;
  if ( _(&v20, &PCSetting::HostID::ClassicCPL) || (v6 = 0, _(&v20, &PCSetting::HostID::ClassicCPLName)) )
    v6 = 1;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  GetString = a1->lpVtbl->GetString;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v24);
  v25 = -1LL;
  v26 = -1LL;
  v8 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, _WORD **))GetString)(
         a1,
         &PKEY_Setting_SettingID,
         &v24);
  v9 = v8 == -2147023728 || v8 >= 0 && (!v24 || !*v24);
  v5 = 0;
  if ( v8 != -2147023728 )
    v5 = v8;
  if ( v5 >= 0 )
  {
    if ( v6 || !v9 )
      goto LABEL_28;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v10 = a1->lpVtbl->GetString;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v21);
    v22 = -1LL;
    v23 = -1LL;
    v11 = ((__int64 (__fastcall *)(struct IShellItem2 *, const struct _tagpropertykey *, _WORD **))v10)(
            a1,
            &PKEY_Setting_GroupID,
            &v21);
    v12 = v11;
    v9 = v11 == -2147023728 || v11 >= 0 && (!v21 || !*v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v21);
    v5 = 0;
    if ( v12 != -2147023728 )
      v5 = v12;
    if ( v5 >= 0 )
    {
LABEL_28:
      v19 = 0;
      v5 = ((__int64 (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, unsigned int *))a1->lpVtbl->GetInt32)(
             a1,
             &PKEY_Search_Rank,
             &v19);
      if ( v5 >= 0 && (v19 & 0x80000000) == 0 )
      {
        v13 = v6 ^ 1;
        if ( v19 < 0x384 )
          v14 = v19 >= 0x320;
        else
          v14 = 2LL;
        v15 = (v9 ? 2000 : 1000) + 2000 * v13;
        if ( (unsigned __int64)(5000 * v14) > 0xFFFFFFFF
          || (v16 = v15 + 5000 * v14, v16 < v15)
          || (v17 = v19 + v16, v17 < v19) )
        {
          v5 = -2147024362;
        }
        else
        {
          v5 = 0;
          *a2 = v17;
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v24);
  return (unsigned int)v5;
}
