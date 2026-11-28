/*
 * XREFs of ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x1802C1D70
 * Callers:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1802C1760 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180130EF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180236E38 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180236EA0 (_Init_thread_header.c)
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x1802C1A58 (-_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z @ 0x1802C2AC4 (-_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPCSettingsEnum::_GetItemFilterState(CPCSettingsEnum *this, struct IItem *a2, bool *a3)
{
  signed int v6; // ebx
  __int64 (__fastcall *v7)(struct IItem *, void *, GUID *, struct IShellItem2 **); // rbx
  int v8; // eax
  GUID v9; // xmm0
  CPCSettingsEnum *v10; // rcx
  bool v11; // di
  bool v12; // al
  CPCSettingsEnum *v13; // rcx
  signed int ClassicConditionFromItem; // eax
  bool v15; // sf
  int v16; // eax
  char v17; // al
  unsigned int v18; // r15d
  __int64 *v19; // r14
  bool v20; // zf
  struct IShellItem2 *v21; // rbx
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rdi
  char v24[4]; // [rsp+30h] [rbp-50h] BYREF
  int v25; // [rsp+34h] [rbp-4Ch] BYREF
  struct IShellItem2 *v26; // [rsp+38h] [rbp-48h] BYREF
  struct _GUID v27; // [rsp+40h] [rbp-40h] BYREF
  __int64 v28; // [rsp+50h] [rbp-30h]
  GUID v29; // [rsp+60h] [rbp-20h] BYREF

  *a3 = 0;
  v6 = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, _QWORD))(*(_QWORD *)a2 + 64LL))(a2, 0LL, 0LL);
  if ( v6 >= 0 )
  {
    v26 = 0LL;
    v7 = *(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IShellItem2 **))(*(_QWORD *)a2 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v6 = v7(a2, &unk_18067E940, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v26);
    if ( v6 >= 0 )
    {
      v29 = 0LL;
      v8 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, GUID *))v26->lpVtbl->GetCLSID)(
             v26,
             &PKEY_Setting_HostID,
             &v29);
      v6 = v8;
      if ( v8 == -2147023728 )
        goto LABEL_7;
      if ( v8 >= 0 )
      {
        if ( !_(&v29, &GUID_NULL) )
        {
          v9 = v29;
LABEL_8:
          if ( _(&v29, &PCSetting::HostID::ClassicCPL) || (v11 = 0, _(&v29, &PCSetting::HostID::ClassicCPLName)) )
            v11 = 1;
          if ( *((_DWORD *)this + 16) == 1 )
          {
            *a3 = v11;
          }
          else
          {
            if ( !v11 )
            {
LABEL_24:
              v24[0] = 1;
              if ( *((_QWORD *)this + 9) )
              {
                if ( *((_BYTE *)this + 68) || (v20 = !_(&v29, &PCSetting::HostID::PCSettings), v17 = 0, v20) )
                  v17 = 1;
                v24[0] = v17;
                if ( __TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) )
                {
                  Init_thread_header(&__TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA);
                  if ( __TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA == -1 )
                  {
                    `CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys = (__int64)&PKEY_Setting_PageID;
                    qword_18074A238 = (__int64)&PKEY_Setting_GroupID;
                    qword_18074A240 = (__int64)&PKEY_Setting_SettingID;
                    Init_thread_footer(&__TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA);
                  }
                }
                v18 = 0;
                v19 = &`CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys;
                while ( 1 )
                {
                  v20 = v24[0] == 0;
                  if ( !v24[0] )
                    break;
                  if ( v18 < 3 )
                  {
                    *(_QWORD *)&v27.Data1 = 0LL;
                    *(_QWORD *)v27.Data4 = 0LL;
                    v28 = 0LL;
                    v21 = v26;
                    GetString = v26->lpVtbl->GetString;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v27);
                    *(_QWORD *)v27.Data4 = -1LL;
                    v28 = -1LL;
                    v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, struct _GUID *))GetString)(
                           v21,
                           *v19,
                           &v27);
                    if ( v6 < 0 )
                    {
                      if ( v6 == -2147023728 )
                        v6 = (unsigned int)operator==(*v19, (__int64)&PKEY_Setting_PageID) != 0 ? 0x80070490 : 0;
                    }
                    else if ( *(_QWORD *)&v27.Data1 )
                    {
                      if ( **(_WORD **)&v27.Data1 )
                      {
                        v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 9) + 56LL))(
                               *((_QWORD *)this + 9),
                               *(_QWORD *)&v27.Data1,
                               v24);
                        if ( v6 == -2147319765 )
                        {
                          v24[0] = 1;
                          v6 = 0;
                        }
                      }
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v27);
                    ++v18;
                    ++v19;
                    if ( v6 >= 0 )
                      continue;
                  }
                  if ( v6 < 0 )
                    goto LABEL_50;
                  goto LABEL_43;
                }
              }
              else
              {
LABEL_43:
                v20 = v24[0] == 0;
              }
              *a3 = v20;
              goto LABEL_45;
            }
            v27 = v9;
            v12 = !CPCSettingsEnum::_IsClassicItemGroupPolicyAllowed(v10, &v27, v26);
            *a3 = v12;
            if ( v12 )
            {
LABEL_45:
              if ( !*a3 && *((_DWORD *)this + 16) == 2 )
              {
                v25 = 0;
                v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, int *))v26->lpVtbl->GetInt32)(
                       v26,
                       &PKEY_Search_Rank,
                       &v25);
                if ( v6 >= 0 && v25 > 0 )
                  *a3 = (unsigned int)v25 < 0x384;
              }
              goto LABEL_50;
            }
            *(_QWORD *)&v27.Data1 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
            ClassicConditionFromItem = CPCSettingsEnum::_GetClassicConditionFromItem(
                                         v13,
                                         v26,
                                         (struct ITaskCondition **)&v27);
            v6 = 0;
            if ( ClassicConditionFromItem != -2147023728 )
              v6 = ClassicConditionFromItem;
            if ( v6 >= 0 && *(_QWORD *)&v27.Data1 )
            {
              v25 = 0;
              v15 = (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(**(_QWORD **)&v27.Data1 + 24LL))(
                      *(_QWORD *)&v27.Data1,
                      0LL,
                      0LL,
                      &v25) < 0;
              v16 = 0;
              if ( !v15 )
                v16 = v25;
              *a3 = v16 == 0;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
            if ( v6 < 0 )
              goto LABEL_50;
          }
          if ( !v11 )
            goto LABEL_24;
          goto LABEL_45;
        }
LABEL_7:
        v9 = PCSetting::HostID::PCSettings;
        v29 = PCSetting::HostID::PCSettings;
        v6 = 0;
        goto LABEL_8;
      }
    }
LABEL_50:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  }
  return (unsigned int)v6;
}
