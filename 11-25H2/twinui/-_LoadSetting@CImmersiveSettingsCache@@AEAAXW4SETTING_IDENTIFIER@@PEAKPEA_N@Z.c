/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x1800604F8
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x18005EA58 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CImmersiveSettingsCache::_LoadSetting(__int64 a1, int a2, int *a3, bool *a4)
{
  int v4; // esi
  void **v5; // rax
  int v6; // ebx
  const WCHAR *v9; // rbp
  const WCHAR *v10; // r15
  LSTATUS ValueW; // eax
  bool v12; // sf
  LSTATUS v13; // eax
  bool v14; // sf
  bool result; // al
  __int64 pvData; // [rsp+70h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+80h] [rbp+18h] BYREF
  DWORD v18; // [rsp+88h] [rbp+20h] BYREF

  pvData = a1;
  v4 = *a3;
  v5 = (void **)&unk_1803CBA70;
  v6 = *a3;
  while ( v5 != &COverrideScaling::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IApplicationViewCompatiblityNotification,IOverrideScaling>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IApplicationViewCompatiblityNotification,IOverrideScaling>>'} )
  {
    if ( *(_DWORD *)v5 == a2 )
    {
      if ( v5[4] )
      {
        v6 = ((__int64 (__fastcall *)(void **))v5[4])(v5);
      }
      else
      {
        v9 = (const WCHAR *)v5[2];
        v10 = (const WCHAR *)v5[1];
        v6 = *((_DWORD *)v5 + 6);
        LODWORD(pvData) = 0;
        pcbData = 4;
        ValueW = RegGetValueW(HKEY_CURRENT_USER, v10, v9, 0x10u, 0LL, &pvData, &pcbData);
        v12 = ValueW < 0;
        if ( ValueW > 0 )
          v12 = 1;
        if ( !v12 )
          goto LABEL_13;
        v18 = 4;
        v13 = RegGetValueW(HKEY_LOCAL_MACHINE, v10, v9, 0x10u, 0LL, &pvData, &v18);
        v14 = v13 < 0;
        if ( v13 > 0 )
          v14 = 1;
        if ( !v14 )
LABEL_13:
          v6 = pvData;
      }
      break;
    }
    v5 += 5;
  }
  *a3 = v6;
  result = v4 != v6;
  *a4 = v4 != v6;
  return result;
}
