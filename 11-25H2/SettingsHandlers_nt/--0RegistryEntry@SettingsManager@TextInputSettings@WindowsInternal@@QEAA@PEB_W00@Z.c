/*
 * XREFs of ??0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_W00@Z @ 0x180032AF4
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_registryEntryTable__ @ 0x180017B30 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_registryEntryTa.c)
 * Callees:
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_66e6e812235a6f796abba107dcc20df7_@@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@345@@std@@EEBAPEAV?$_Func_base@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@234@@2@PEAX@Z @ 0x18005B820 (-_Copy@-$_Func_impl_no_alloc@V_lambda_66e6e812235a6f796abba107dcc20df7_@@_NPEAUIRegistryAccess@S.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_ef4b09531d6e186c50704d86f96aec97_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@345@@std@@EEBAPEAV?$_Func_base@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@@2@PEAX@Z @ 0x1802AF640 (-_Copy@-$_Func_impl_no_alloc@V_lambda_ef4b09531d6e186c50704d86f96aec97_@@XPEAUIRegistryAccess@Se.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *__fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
        WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *this,
        const wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  char *v4; // rbx
  __int64 v8; // rax
  void ***v9; // rcx
  _BYTE *v10; // r8
  void ***v11; // rdx
  char *v12; // r9
  __int64 v13; // rax
  __int64 v14; // rdx
  char *v15; // r8
  __int64 v16; // rax
  _BYTE *v17; // rcx
  _BYTE *v18; // rdx
  void ***v19; // rdx
  char *v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rdx
  void ***v23; // r8
  _BYTE *v24; // rcx
  char *v25; // r9
  __int64 v26; // rax
  char *v27; // rcx
  __int64 v28; // rax
  _BYTE *v29; // rcx
  _BYTE *v30; // rdx
  __int128 v32; // [rsp+20h] [rbp-E0h]
  __int128 v33; // [rsp+20h] [rbp-E0h]
  void **v34; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v35; // [rsp+38h] [rbp-C8h]
  void ***v36; // [rsp+68h] [rbp-98h]
  void **v37; // [rsp+70h] [rbp-90h] BYREF
  __int128 v38; // [rsp+78h] [rbp-88h]
  void ***v39; // [rsp+A8h] [rbp-58h]
  _BYTE v40[56]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE *v41; // [rsp+E8h] [rbp-18h]
  _BYTE v42[56]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE *v43; // [rsp+128h] [rbp+28h]

  v41 = 0LL;
  *(_QWORD *)this = a2;
  v4 = (char *)this + 8;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *(_QWORD *)&v32 = a3;
  *((_QWORD *)&v32 + 1) = a4;
  v34 = &std::_Func_impl_no_alloc<_lambda_66e6e812235a6f796abba107dcc20df7_,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v35 = v32;
  v36 = &v34;
  v8 = std::_Func_impl_no_alloc<_lambda_66e6e812235a6f796abba107dcc20df7_,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::_Copy(
         &v34,
         v40);
  v9 = v36;
  v10 = (_BYTE *)v8;
  v41 = (_BYTE *)v8;
  if ( v36 )
  {
    v11 = &v34;
    LOBYTE(v11) = v36 != &v34;
    ((void (__fastcall *)(void ***, void ***, __int64))(*v36)[4])(v36, v11, v8);
    v10 = v41;
    v9 = 0LL;
    v36 = 0LL;
  }
  v12 = (char *)*((_QWORD *)v4 + 7);
  if ( v12 )
  {
    v9 = (void ***)*((_QWORD *)v4 + 7);
    if ( v12 == v4 )
    {
      v13 = (*(__int64 (__fastcall **)(void ***, void ***, _BYTE *))(*(_QWORD *)v12 + 8LL))(v9, &v34, v10);
      v15 = (char *)*((_QWORD *)v4 + 7);
      v9 = (void ***)v13;
      v36 = (void ***)v13;
      if ( !v15 )
      {
        v10 = v41;
        goto LABEL_10;
      }
      LOBYTE(v14) = v15 != v4;
      (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v15 + 32LL))(v15, v14);
      v9 = v36;
      v10 = v41;
    }
    else
    {
      v36 = (void ***)*((_QWORD *)v4 + 7);
    }
    *((_QWORD *)v4 + 7) = 0LL;
  }
LABEL_10:
  if ( v10 )
  {
    if ( v10 == v40 )
    {
      v16 = (*(__int64 (__fastcall **)(_BYTE *, char *))(*(_QWORD *)v10 + 8LL))(v10, v4);
      v17 = v41;
      *((_QWORD *)v4 + 7) = v16;
      if ( v17 )
      {
        v18 = v40;
        LOBYTE(v18) = v17 != v40;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v17 + 32LL))(v17, v18);
      }
      v9 = v36;
    }
    else
    {
      *((_QWORD *)v4 + 7) = v10;
    }
  }
  if ( v9 )
  {
    v19 = &v34;
    LOBYTE(v19) = v9 != &v34;
    ((void (__fastcall *)(void ***, void ***))(*v9)[4])(v9, v19);
  }
  v43 = 0LL;
  v37 = &std::_Func_impl_no_alloc<_lambda_ef4b09531d6e186c50704d86f96aec97_,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  *(_QWORD *)&v33 = a3;
  *((_QWORD *)&v33 + 1) = a4;
  v20 = (char *)this + 72;
  v39 = &v37;
  v38 = v33;
  v21 = std::_Func_impl_no_alloc<_lambda_ef4b09531d6e186c50704d86f96aec97_,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::_Copy(
          &v37,
          v42);
  v23 = v39;
  v24 = (_BYTE *)v21;
  v43 = (_BYTE *)v21;
  if ( v39 )
  {
    LOBYTE(v22) = v39 != &v37;
    ((void (__fastcall *)(void ***, __int64))(*v39)[4])(v39, v22);
    v24 = v43;
    v23 = 0LL;
    v39 = 0LL;
  }
  v25 = (char *)*((_QWORD *)this + 16);
  if ( v25 )
  {
    if ( v25 == v20 )
    {
      v26 = (*(__int64 (__fastcall **)(_QWORD, void ***))(*(_QWORD *)v25 + 8LL))(*((_QWORD *)this + 16), &v37);
      v27 = (char *)*((_QWORD *)this + 16);
      v23 = (void ***)v26;
      v39 = (void ***)v26;
      if ( !v27 )
      {
        v24 = v43;
        goto LABEL_27;
      }
      LOBYTE(v22) = v27 != v20;
      (*(void (__fastcall **)(char *, __int64, __int64))(*(_QWORD *)v27 + 32LL))(v27, v22, v26);
      v23 = v39;
      v24 = v43;
    }
    else
    {
      v23 = (void ***)*((_QWORD *)this + 16);
      v39 = v23;
    }
    *((_QWORD *)this + 16) = 0LL;
  }
LABEL_27:
  if ( v24 )
  {
    if ( v24 == v42 )
    {
      v28 = (*(__int64 (__fastcall **)(_BYTE *, char *))(*(_QWORD *)v24 + 8LL))(v24, (char *)this + 72);
      v29 = v43;
      *((_QWORD *)this + 16) = v28;
      if ( v29 )
      {
        v30 = v42;
        LOBYTE(v30) = v29 != v42;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v29 + 32LL))(v29, v30);
      }
      v23 = v39;
    }
    else
    {
      *((_QWORD *)this + 16) = v24;
    }
  }
  if ( v23 )
  {
    LOBYTE(v22) = v23 != &v37;
    ((void (__fastcall *)(void ***, __int64))(*v23)[4])(v23, v22);
  }
  return this;
}
