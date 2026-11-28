/*
 * XREFs of ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x180595810
 * Callers:
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x18033E52C (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180116BA4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z @ 0x180595AF8 (-GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetPCSettingsCommandStringFromItem(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v5; // rax
  int v6; // ebx
  __int64 v7; // rax
  __int64 (__fastcall *v8)(__int64 *, __int128 *, void **); // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  char v11; // si
  __int64 v12; // rax
  __int64 (__fastcall *v13)(__int64 *, __int128 *, void **); // rbx
  int v14; // eax
  __int64 v15; // rcx
  wchar_t *PCSettingsFormatString; // rax
  int v17; // eax
  __int64 v18; // rax
  __int64 (__fastcall *v19)(__int64 *, const struct _tagpropertykey *, void **); // rbx
  int v20; // eax
  __int64 v21; // rcx
  wchar_t *v22; // rax
  int v23; // eax
  wchar_t *v24; // rax
  wchar_t *v25; // rax
  void *v27; // [rsp+20h] [rbp-59h] BYREF
  __int64 v28; // [rsp+28h] [rbp-51h]
  __int64 v29; // [rsp+30h] [rbp-49h]
  void *v30; // [rsp+38h] [rbp-41h] BYREF
  __int64 v31; // [rsp+40h] [rbp-39h]
  __int64 v32; // [rsp+48h] [rbp-31h]
  void *v33; // [rsp+50h] [rbp-29h] BYREF
  __int64 v34; // [rsp+58h] [rbp-21h]
  __int64 v35; // [rsp+60h] [rbp-19h]
  void *v36; // [rsp+68h] [rbp-11h] BYREF
  __int64 v37; // [rsp+70h] [rbp-9h]
  __int64 v38; // [rsp+78h] [rbp-1h]
  GUID v39; // [rsp+80h] [rbp+7h] BYREF

  *a3 = 0LL;
  v5 = *a2;
  v39 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, GUID *))(v5 + 112))(a2, &PKEY_Setting_HostID, &v39);
  if ( v6 == -2147023728 )
  {
    v6 = 0;
    v39 = PCSetting::HostID::PCSettings;
  }
  if ( v6 >= 0 )
  {
    v7 = *a2;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64 *, __int128 *, void **))(v7 + 136);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v30);
    v31 = -1LL;
    v32 = -1LL;
    v6 = v8(a2, &PKEY_Setting_PageID, &v30);
    if ( v6 < 0 )
    {
LABEL_28:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v30);
      return (unsigned int)v6;
    }
    v27 = 0LL;
    v9 = *(_QWORD *)&v39.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
    v28 = 0LL;
    v29 = 0LL;
    if ( *(_QWORD *)&v39.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
      v9 = *(_QWORD *)v39.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
    if ( !v9 )
      goto LABEL_11;
    v10 = *(_QWORD *)&v39.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
    if ( *(_QWORD *)&v39.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
      v10 = *(_QWORD *)v39.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
    v11 = 0;
    if ( !v10 )
LABEL_11:
      v11 = 1;
    v12 = *a2;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v13 = *(__int64 (__fastcall **)(__int64 *, __int128 *, void **))(v12 + 136);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
    v34 = -1LL;
    v35 = -1LL;
    v14 = v13(a2, &PKEY_Setting_SettingID, &v33);
    v6 = v14;
    if ( v11 )
    {
      if ( v14 == -2147023728 )
      {
        PCSettingsFormatString = (wchar_t *)GetPCSettingsFormatString(v15, 0LL);
        v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &v27,
                PCSettingsFormatString,
                v30);
LABEL_24:
        v6 = v17;
LABEL_25:
        if ( v6 >= 0 )
        {
          *a3 = v27;
          v27 = 0LL;
          v29 = 0LL;
          v28 = 0LL;
        }
        goto LABEL_27;
      }
LABEL_22:
      if ( v14 < 0 )
      {
LABEL_27:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
        goto LABEL_28;
      }
      v25 = (wchar_t *)GetPCSettingsFormatString(v15, 2LL);
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v27,
              v25,
              v30,
              v33);
      goto LABEL_24;
    }
    if ( v14 != -2147023728 )
      goto LABEL_22;
    v18 = *a2;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v19 = *(__int64 (__fastcall **)(__int64 *, const struct _tagpropertykey *, void **))(v18 + 136);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v36);
    v37 = -1LL;
    v38 = -1LL;
    v20 = v19(a2, &PKEY_Setting_GroupID, &v36);
    v6 = v20;
    if ( v20 == -2147023728 )
    {
      v22 = (wchar_t *)GetPCSettingsFormatString(v21, 0LL);
      v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v27,
              v22,
              v30);
    }
    else
    {
      if ( v20 < 0 )
      {
LABEL_21:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v36);
        goto LABEL_25;
      }
      v24 = (wchar_t *)GetPCSettingsFormatString(v21, 1LL);
      v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v27,
              v24,
              v30,
              v36);
    }
    v6 = v23;
    goto LABEL_21;
  }
  return (unsigned int)v6;
}
