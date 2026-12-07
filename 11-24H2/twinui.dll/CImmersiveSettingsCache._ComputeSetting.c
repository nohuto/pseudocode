/*
 * XREFs of ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z
 * Callers:
 *     ??0CImmersiveSettingsCache@@QEAA@XZ
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z
 * Callees:
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z
 *     ?s_BoolSettingDefaultHandling@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CImmersiveSettingsCache::_ComputeSetting(__int64 a1, int a2, bool *a3)
{
  RTL_SRWLOCK *v3; // r13
  __int64 v7; // rcx
  char v8; // bl
  void **v9; // rcx
  char v10; // al
  int v11; // r15d
  int v12; // ebp
  __int64 v13; // r14
  void **i; // rax
  const WCHAR *v15; // rbx
  const WCHAR *v16; // r12
  LSTATUS ValueW; // eax
  bool v18; // sf
  LSTATUS v19; // eax
  bool v20; // sf
  bool v21; // zf
  __int64 v22; // rcx
  int *v23; // r8
  __int64 (*v24)(void); // rax
  char *v25; // r8
  DWORD pcbData; // [rsp+80h] [rbp+8h] BYREF
  int pvData; // [rsp+88h] [rbp+10h] BYREF
  DWORD v28; // [rsp+90h] [rbp+18h] BYREF

  v3 = (RTL_SRWLOCK *)(a1 + 208);
  *a3 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 208));
  if ( (unsigned int)(a2 - 20) <= 0x13 )
  {
    v11 = *(_DWORD *)(a1 + 4LL * (unsigned int)(a2 - 20) + 252);
    v12 = v11;
    v13 = (unsigned int)(a2 - 20);
    for ( i = (void **)&unk_1803CBA70;
          i != &COverrideScaling::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IApplicationViewCompatiblityNotification,IOverrideScaling>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IApplicationViewCompatiblityNotification,IOverrideScaling>>'};
          i += 5 )
    {
      if ( *(_DWORD *)i == a2 )
      {
        if ( i[4] )
        {
          v12 = ((__int64 (__fastcall *)(void **))i[4])(i);
        }
        else
        {
          v15 = (const WCHAR *)i[2];
          v16 = (const WCHAR *)i[1];
          v12 = *((_DWORD *)i + 6);
          pvData = 0;
          pcbData = 4;
          ValueW = RegGetValueW(HKEY_CURRENT_USER, v16, v15, 0x10u, 0LL, &pvData, &pcbData);
          v18 = ValueW < 0;
          if ( ValueW > 0 )
          {
            v18 = 1;
          }
          if ( !v18 )
          {
            goto LABEL_39;
          }
          v28 = 4;
          v19 = RegGetValueW(HKEY_LOCAL_MACHINE, v16, v15, 0x10u, 0LL, &pvData, &v28);
          v20 = v19 < 0;
          if ( v19 > 0 )
          {
            v20 = 1;
          }
          if ( !v20 )
          {
LABEL_39:
            v12 = pvData;
          }
        }
        break;
      }
    }
    *(_DWORD *)(a1 + 4 * v13 + 252) = v12;
    v21 = v11 == v12;
    goto LABEL_24;
  }
  if ( a2 > 10 )
  {
    v7 = (unsigned int)(a2 - 11);
    if ( a2 == 11 )
    {
      v25 = (char *)(a1 + 224);
      goto LABEL_44;
    }
    v7 = (unsigned int)(a2 - 12);
    if ( a2 == 12 )
    {
      v25 = (char *)(a1 + 225);
      goto LABEL_44;
    }
    v7 = (unsigned int)(a2 - 13);
    if ( a2 == 13 )
    {
      v25 = (char *)(a1 + 218);
      goto LABEL_44;
    }
    v22 = (unsigned int)(a2 - 14);
    if ( a2 == 14 )
    {
      v23 = (int *)(a1 + 232);
    }
    else
    {
      v22 = (unsigned int)(a2 - 15);
      if ( a2 == 15 )
      {
        v23 = (int *)(a1 + 236);
      }
      else
      {
        v22 = (unsigned int)(a2 - 16);
        if ( a2 == 16 )
        {
          v23 = (int *)(a1 + 240);
        }
        else
        {
          v22 = (unsigned int)(a2 - 17);
          if ( a2 == 17 )
          {
            v23 = (int *)(a1 + 244);
          }
          else
          {
            v22 = (unsigned int)(a2 - 18);
            if ( a2 == 18 )
            {
              v23 = (int *)(a1 + 248);
            }
            else
            {
              if ( a2 != 19 )
              {
                goto LABEL_25;
              }
              v23 = (int *)(a1 + 332);
            }
          }
        }
      }
    }
    CImmersiveSettingsCache::_LoadSetting(v22, a2, v23, a3);
    goto LABEL_25;
  }
  if ( a2 == 10 )
  {
    v25 = (char *)(a1 + 228);
    goto LABEL_44;
  }
  v7 = (unsigned int)a2;
  if ( !a2 )
  {
    v25 = (char *)(a1 + 216);
    goto LABEL_44;
  }
  v7 = (unsigned int)(a2 - 1);
  if ( a2 == 1 )
  {
    v25 = (char *)(a1 + 223);
LABEL_44:
    CImmersiveSettingsCache::_LoadSetting(v7, a2, v25, a3);
    goto LABEL_25;
  }
  v7 = (unsigned int)(a2 - 3);
  if ( a2 == 3 )
  {
    v25 = (char *)(a1 + 219);
    goto LABEL_44;
  }
  if ( a2 == 4 )
  {
    v8 = *(_BYTE *)(a1 + 217);
    v9 = (void **)&unk_1803CF2B0;
    v10 = v8;
    while ( v9 != &CDCompWindowThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowThumbnail>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IWindowThumbnail>>'} )
    {
      if ( *(_DWORD *)v9 == 4 )
      {
        v24 = (__int64 (*)(void))v9[6];
        if ( v24 )
        {
          v10 = v24();
        }
        else
        {
          v10 = CImmersiveSettingsCache::s_BoolSettingDefaultHandling((const struct BoolSetting *)v9);
        }
        break;
      }
      v9 += 7;
    }
    *(_BYTE *)(a1 + 217) = v10;
    v21 = v8 == v10;
LABEL_24:
    *a3 = !v21;
    goto LABEL_25;
  }
  v7 = (unsigned int)(a2 - 5);
  if ( a2 == 5 )
  {
    v25 = (char *)(a1 + 220);
    goto LABEL_44;
  }
  v7 = (unsigned int)(a2 - 6);
  if ( a2 == 6 )
  {
    v25 = (char *)(a1 + 226);
    goto LABEL_44;
  }
  v7 = (unsigned int)(a2 - 7);
  if ( a2 == 7 )
  {
    v25 = (char *)(a1 + 227);
    goto LABEL_44;
  }
  v7 = (unsigned int)(a2 - 8);
  if ( a2 == 8 )
  {
    v25 = (char *)(a1 + 221);
    goto LABEL_44;
  }
  if ( a2 == 9 )
  {
    v25 = (char *)(a1 + 222);
    goto LABEL_44;
  }
LABEL_25:
  if ( v3 )
  {
    ReleaseSRWLockExclusive(v3);
  }
}
