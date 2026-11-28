/*
 * XREFs of ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1802EB658
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1802E7BF4 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18007D320 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A41EC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800C0DA8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9CC0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     McTemplateU0zz_EventWriteTransfer @ 0x180173234 (McTemplateU0zz_EventWriteTransfer.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1802EAC1C (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z @ 0x1802EBCC8 (-s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z.c)
 *     ?Clear@CIconCache@@QEAAXXZ @ 0x1802EBEB4 (-Clear@CIconCache@@QEAAXXZ.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x1802ECC30 (-Initialize@CIconCache@@QEAAJI@Z.c)
 *     ?CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@PEAPEAVCSettingsWidget@@@Z @ 0x1802ED048 (-CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4A.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccounts(
        struct AppInfo *a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3,
        unsigned __int16 **a4)
{
  unsigned __int16 **v5; // rdi
  unsigned int *v6; // r15
  struct CSettingsWidget ***v7; // r12
  int v8; // ebx
  struct CSettingsWidget **v9; // rsi
  bool v10; // zf
  unsigned int v11; // r14d
  unsigned __int16 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, struct tagACCOUNT_SETTING **, unsigned int *, unsigned __int16 **); // rdi
  unsigned int v16; // edi
  __int64 v17; // rcx
  int v18; // eax
  struct tagACCOUNT_SETTING *v19; // r15
  void *v21; // [rsp+58h] [rbp-49h] BYREF
  struct tagACCOUNT_SETTING *v22; // [rsp+60h] [rbp-41h] BYREF
  __int64 v23; // [rsp+68h] [rbp-39h] BYREF
  unsigned __int16 *v24; // [rsp+70h] [rbp-31h] BYREF
  __int64 v25; // [rsp+78h] [rbp-29h]
  __int64 v26; // [rsp+80h] [rbp-21h]
  unsigned __int64 v27; // [rsp+88h] [rbp-19h] BYREF
  _QWORD v28[2]; // [rsp+90h] [rbp-11h] BYREF
  _QWORD Parameter[11]; // [rsp+A0h] [rbp-1h] BYREF
  unsigned int v30; // [rsp+108h] [rbp+67h] BYREF
  struct CSettingsWidget ***v31; // [rsp+110h] [rbp+6Fh]
  unsigned int *v32; // [rsp+118h] [rbp+77h]
  unsigned __int16 **v33; // [rsp+120h] [rbp+7Fh]

  v33 = a4;
  v32 = a3;
  v31 = a2;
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
  v21 = 0LL;
  v12 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  if ( !v10 )
    goto LABEL_20;
  CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
    Parameter,
    *((const unsigned __int16 **)a1 + 22),
    0xBB8u);
  v13 = *((_QWORD *)a1 + 3);
  v23 = 0LL;
  v8 = CoreQueryWindowService(v13, &IID_IImmersiveAccountsSettings, &GUID_82cfe484_6292_4c11_8260_b36817031c9b, &v23);
  if ( v8 >= 0 )
  {
    v14 = v23;
    v22 = 0LL;
    v30 = 0;
    v15 = *(__int64 (__fastcall **)(__int64, struct tagACCOUNT_SETTING **, unsigned int *, unsigned __int16 **))(*(_QWORD *)v23 + 56LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    v25 = -1LL;
    v26 = -1LL;
    v8 = v15(v14, &v22, &v30, &v24);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    v16 = 0;
    if ( v8 >= 0 )
    {
      v28[0] = 0LL;
      v28[1] = 0LL;
      v8 = CIconCache::Initialize((CIconCache *)v28, v30);
      if ( v8 >= 0 )
      {
        v27 = 0LL;
        v8 = ULongLongMult(v30, 8uLL, &v27);
        if ( v8 >= 0 )
        {
          v18 = CTCoAllocPolicy::Alloc((void *)v17, 1, v27, &v21);
          v9 = (struct CSettingsWidget **)v21;
          v8 = v18;
        }
        if ( v8 >= 0 )
        {
          v19 = v22;
          if ( v30 )
          {
            do
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0zz_EventWriteTransfer(
                  v17,
                  &Accounts_GetAccountCommands_Info,
                  *((const wchar_t **)v19 + 5 * v16),
                  *((const wchar_t **)v19 + 5 * v16 + 2));
              v21 = 0LL;
              if ( (int)CAccountItemWidget::CreateAccount(
                          a1,
                          v28,
                          v16,
                          *((_QWORD *)v19 + 5 * v16),
                          *((_QWORD *)v19 + 5 * v16 + 1),
                          *((_QWORD *)v19 + 5 * v16 + 2),
                          *((_DWORD *)v19 + 10 * v16 + 6),
                          *((_DWORD *)v19 + 10 * v16 + 7),
                          &v21) >= 0 )
              {
                v17 = v11++;
                v9[v17] = (struct CSettingsWidget *)v21;
              }
              ++v16;
            }
            while ( v16 < v30 );
            v7 = v31;
          }
          v6 = v32;
        }
      }
      CIconCache::Clear((CIconCache *)v28);
    }
    CSettingsWidgetFactory::s_FreeAccountSettingMembers(v22, v30);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v22);
    v5 = v33;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  if ( v8 >= 0 )
  {
    v12 = v24;
LABEL_20:
    *v7 = v9;
    *v6 = v11;
    *v5 = v12;
    v24 = 0LL;
    v26 = 0LL;
    v25 = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  return (unsigned int)v8;
}
