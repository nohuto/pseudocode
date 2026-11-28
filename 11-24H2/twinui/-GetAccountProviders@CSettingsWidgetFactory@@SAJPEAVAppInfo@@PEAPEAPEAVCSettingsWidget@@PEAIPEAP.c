/*
 * XREFs of ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1802EB328
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1802E7BF4 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18005D520 (McTemplateU0z_EventWriteTransfer.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18007D320 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A41EC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800C0DA8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9CC0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1802EAC1C (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?Clear@CIconCache@@QEAAXXZ @ 0x1802EBEB4 (-Clear@CIconCache@@QEAAXXZ.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x1802ECC30 (-Initialize@CIconCache@@QEAAJI@Z.c)
 *     ?CreateAccountProvider@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG2PEAPEAVCSettingsWidget@@@Z @ 0x1802ED188 (-CreateAccountProvider@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG2PEAPEAVCSetting.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccountProviders(
        struct AppInfo *a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3,
        unsigned __int16 **a4)
{
  unsigned __int16 **v5; // rdi
  unsigned int *v6; // rsi
  struct CSettingsWidget ***v7; // r12
  int v8; // ebx
  struct CSettingsWidget *v9; // r14
  bool v10; // zf
  unsigned int v11; // r15d
  unsigned __int16 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, char **, unsigned int *, unsigned __int16 **); // rdi
  void *v16; // rcx
  int v17; // eax
  unsigned int v18; // edi
  char *i; // r12
  __int64 v20; // rcx
  unsigned int v21; // esi
  char *v22; // rdi
  void *v23; // rcx
  struct CSettingsWidget *v25; // [rsp+38h] [rbp-49h] BYREF
  char *v26; // [rsp+40h] [rbp-41h] BYREF
  __int64 v27; // [rsp+48h] [rbp-39h] BYREF
  unsigned __int16 *v28; // [rsp+50h] [rbp-31h] BYREF
  __int64 v29; // [rsp+58h] [rbp-29h]
  __int64 v30; // [rsp+60h] [rbp-21h]
  unsigned __int64 v31; // [rsp+68h] [rbp-19h] BYREF
  _QWORD v32[2]; // [rsp+70h] [rbp-11h] BYREF
  _QWORD Parameter[11]; // [rsp+80h] [rbp-1h] BYREF
  unsigned int v34; // [rsp+E8h] [rbp+67h] BYREF
  struct CSettingsWidget ***v35; // [rsp+F0h] [rbp+6Fh]
  unsigned int *v36; // [rsp+F8h] [rbp+77h]
  unsigned __int16 **v37; // [rsp+100h] [rbp+7Fh]

  v37 = a4;
  v36 = a3;
  v35 = a2;
  v5 = a4;
  v6 = a3;
  *a2 = 0LL;
  v7 = a2;
  *a3 = 0;
  v8 = 0;
  *a4 = 0LL;
  v9 = 0LL;
  v10 = *((_DWORD *)a1 + 4) == 1;
  v11 = 0;
  v25 = 0LL;
  v12 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  if ( !v10 )
    goto LABEL_26;
  CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
    Parameter,
    *((const unsigned __int16 **)a1 + 22),
    0xBB8u);
  v13 = *((_QWORD *)a1 + 3);
  v27 = 0LL;
  v8 = CoreQueryWindowService(v13, &IID_IImmersiveAccountsSettings, &GUID_82cfe484_6292_4c11_8260_b36817031c9b, &v27);
  if ( v8 >= 0 )
  {
    v14 = v27;
    v26 = 0LL;
    v34 = 0;
    v15 = *(__int64 (__fastcall **)(__int64, char **, unsigned int *, unsigned __int16 **))(*(_QWORD *)v27 + 40LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    v29 = -1LL;
    v30 = -1LL;
    v8 = v15(v14, &v26, &v34, &v28);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v8 >= 0 )
    {
      v32[0] = 0LL;
      v32[1] = 0LL;
      v8 = CIconCache::Initialize((CIconCache *)v32, v34);
      if ( v8 >= 0 )
      {
        v31 = 0LL;
        v8 = ULongLongMult(v34, 8uLL, &v31);
        if ( v8 >= 0 )
        {
          v17 = CTCoAllocPolicy::Alloc(v16, 1, v31, (void **)&v25);
          v9 = v25;
          v8 = v17;
        }
        if ( v8 >= 0 )
        {
          v18 = 0;
          for ( i = v26; v18 < v34; ++v18 )
          {
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0z_EventWriteTransfer(
                (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
                (__int64)&Accounts_GetProviderCommands_Info,
                *(const wchar_t **)&i[16 * v18]);
            v25 = 0LL;
            if ( (int)CAccountItemWidget::CreateAccountProvider(
                        a1,
                        (struct CIconCache *)v32,
                        v18,
                        *(const unsigned __int16 **)&i[16 * v18],
                        *(const unsigned __int16 **)&i[16 * v18 + 8],
                        &v25) >= 0 )
            {
              v20 = v11++;
              *((_QWORD *)v9 + v20) = v25;
            }
          }
          v7 = v35;
        }
      }
      CIconCache::Clear((CIconCache *)v32);
    }
    v21 = v34;
    if ( v34 )
    {
      v22 = &v26[16 * v34];
      do
      {
        v22 -= 16;
        --v21;
        if ( *(_QWORD *)v22 )
          CoTaskMemFree(*(LPVOID *)v22);
        v23 = (void *)*((_QWORD *)v22 + 1);
        if ( v23 )
          CoTaskMemFree(v23);
      }
      while ( v21 );
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v26);
    v5 = v37;
    v6 = v36;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  if ( v8 >= 0 )
  {
    v12 = v28;
LABEL_26:
    *v7 = (struct CSettingsWidget **)v9;
    *v6 = v11;
    *v5 = v12;
    v28 = 0LL;
    v30 = 0LL;
    v29 = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
  return (unsigned int)v8;
}
