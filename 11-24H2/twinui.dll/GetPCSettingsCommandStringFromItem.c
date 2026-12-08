/*
 * XREFs of ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z
 * Callers:
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z
 *     ?GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetPCSettingsCommandStringFromItem(int a1, __int64 *a2, _QWORD *a3)
{
  __int64 v6; // rax
  int v7; // ebx
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64 *, void *, __int64 *); // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  char v12; // r14
  __int64 v13; // rax
  __int64 (__fastcall *v14)(__int64 *, __int128 *, __int64 *); // rbx
  int v15; // eax
  const WCHAR *PCSettingsFormatString; // rax
  int v17; // eax
  __int64 v18; // rax
  __int64 (__fastcall *v19)(__int64 *, void *, __int64 *); // rbx
  int v20; // eax
  const WCHAR *v21; // rax
  int v22; // eax
  const WCHAR *v23; // rax
  const WCHAR *v24; // rax
  HSTRING_HEADER v26; // [rsp+20h] [rbp-59h] BYREF
  __int64 v27; // [rsp+38h] [rbp-41h] BYREF
  __int64 v28; // [rsp+40h] [rbp-39h]
  __int64 v29; // [rsp+48h] [rbp-31h]
  __int64 v30; // [rsp+50h] [rbp-29h] BYREF
  __int64 v31; // [rsp+58h] [rbp-21h]
  __int64 v32; // [rsp+60h] [rbp-19h]
  __int64 v33; // [rsp+68h] [rbp-11h] BYREF
  __int64 v34; // [rsp+70h] [rbp-9h]
  __int64 v35; // [rsp+78h] [rbp-1h]
  GUID v36; // [rsp+80h] [rbp+7h] BYREF

  *a3 = 0LL;
  v6 = *a2;
  v36 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, void *, GUID *))(v6 + 112))(a2, &PKEY_Setting_HostID, &v36);
  if ( v7 == -2147023728 )
  {
    v7 = 0;
    v36 = PCSetting::HostID::PCSettings;
  }
  if ( v7 >= 0 )
  {
    v8 = *a2;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64 *, void *, __int64 *))(v8 + 136);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    v28 = -1LL;
    v29 = -1LL;
    v7 = v9(a2, &PKEY_Setting_PageID, &v27);
    if ( v7 < 0 )
    {
LABEL_28:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      return (unsigned int)v7;
    }
    memset(&v26, 0, sizeof(v26));
    v10 = *(_QWORD *)&v36.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
    if ( *(_QWORD *)&v36.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
    {
      v10 = *(_QWORD *)v36.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
    }
    if ( !v10 )
    {
      goto LABEL_11;
    }
    v11 = *(_QWORD *)&v36.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
    if ( *(_QWORD *)&v36.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
    {
      v11 = *(_QWORD *)v36.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
    }
    v12 = 0;
    if ( !v11 )
    {
LABEL_11:
      v12 = 1;
    }
    v13 = *a2;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v14 = *(__int64 (__fastcall **)(__int64 *, __int128 *, __int64 *))(v13 + 136);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    v31 = -1LL;
    v32 = -1LL;
    v15 = v14(a2, &PKEY_Setting_SettingID, &v30);
    v7 = v15;
    if ( v12 )
    {
      if ( v15 == -2147023728 )
      {
        PCSettingsFormatString = GetPCSettingsFormatString(a1, 0);
        v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &v26,
                PCSettingsFormatString,
                v27);
LABEL_24:
        v7 = v17;
LABEL_25:
        if ( v7 >= 0 )
        {
          *a3 = v26.Reserved.Reserved1;
          memset(&v26, 0, sizeof(v26));
        }
        goto LABEL_27;
      }
LABEL_22:
      if ( v15 < 0 )
      {
LABEL_27:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        goto LABEL_28;
      }
      v24 = GetPCSettingsFormatString(a1, 2);
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v26,
              v24,
              v27,
              v30);
      goto LABEL_24;
    }
    if ( v15 != -2147023728 )
    {
      goto LABEL_22;
    }
    v18 = *a2;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v19 = *(__int64 (__fastcall **)(__int64 *, void *, __int64 *))(v18 + 136);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
    v34 = -1LL;
    v35 = -1LL;
    v20 = v19(a2, &PKEY_Setting_GroupID, &v33);
    v7 = v20;
    if ( v20 == -2147023728 )
    {
      v21 = GetPCSettingsFormatString(a1, 0);
      v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v26,
              v21,
              v27);
    }
    else
    {
      if ( v20 < 0 )
      {
LABEL_21:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
        goto LABEL_25;
      }
      v23 = GetPCSettingsFormatString(a1, 1);
      v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v26,
              v23,
              v27,
              v33);
    }
    v7 = v22;
    goto LABEL_21;
  }
  return (unsigned int)v7;
}
