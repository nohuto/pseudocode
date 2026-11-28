/*
 * XREFs of ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1802EBAC8
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1802E7BF4 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18007D320 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A41EC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800C0DA8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9CC0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     McTemplateU0zz_EventWriteTransfer @ 0x180173234 (McTemplateU0zz_EventWriteTransfer.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1802EAC1C (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z @ 0x1802EBCC8 (-s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z.c)
 *     ?Clear@CIconCache@@QEAAXXZ @ 0x1802EBEB4 (-Clear@CIconCache@@QEAAXXZ.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x1802ECC30 (-Initialize@CIconCache@@QEAAJI@Z.c)
 *     ?CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3PEAPEAVCSettingsWidget@@@Z @ 0x1802ED2B0 (-CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetCredentials(
        struct AppInfo *a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3)
{
  unsigned int *v3; // rdi
  struct CSettingsWidget ***v4; // r15
  bool v6; // zf
  int v7; // ebx
  struct CSettingsWidget **v8; // rsi
  unsigned int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // edi
  struct tagACCOUNT_SETTING *i; // r15
  __int64 v16; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int64 v17; // [rsp+48h] [rbp-21h] BYREF
  void *v18; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v19[2]; // [rsp+58h] [rbp-11h] BYREF
  _QWORD Parameter[11]; // [rsp+68h] [rbp-1h] BYREF
  unsigned int v21; // [rsp+D0h] [rbp+67h] BYREF
  struct CSettingsWidget ***v22; // [rsp+D8h] [rbp+6Fh]
  unsigned int *v23; // [rsp+E0h] [rbp+77h]
  struct tagACCOUNT_SETTING *v24; // [rsp+E8h] [rbp+7Fh] BYREF

  v23 = a3;
  v22 = a2;
  v3 = a3;
  *a2 = 0LL;
  v4 = a2;
  *a3 = 0;
  v6 = *((_DWORD *)a1 + 4) == 1;
  v7 = 0;
  v8 = 0LL;
  v18 = 0LL;
  v9 = 0;
  if ( !v6 )
    goto LABEL_18;
  CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
    Parameter,
    *((const unsigned __int16 **)a1 + 22),
    0xBB8u);
  v10 = *((_QWORD *)a1 + 3);
  v16 = 0LL;
  v7 = CoreQueryWindowService(v10, &IID_IImmersiveAccountsSettings, &GUID_82cfe484_6292_4c11_8260_b36817031c9b, &v16);
  if ( v7 >= 0 )
  {
    v24 = 0LL;
    v21 = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, struct tagACCOUNT_SETTING **, unsigned int *))(*(_QWORD *)v16 + 64LL))(
           v16,
           &v24,
           &v21);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v7 >= 0 )
    {
      v19[0] = 0LL;
      v19[1] = 0LL;
      v7 = CIconCache::Initialize((CIconCache *)v19, v21);
      if ( v7 >= 0 )
      {
        v17 = 0LL;
        v7 = ULongLongMult(v21, 8uLL, &v17);
        if ( v7 >= 0 )
        {
          v12 = CTCoAllocPolicy::Alloc((void *)v11, 1, v17, &v18);
          v8 = (struct CSettingsWidget **)v18;
          v7 = v12;
        }
        if ( v7 >= 0 )
        {
          v13 = 0;
          for ( i = v24; v13 < v21; ++v13 )
          {
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0zz_EventWriteTransfer(
                v11,
                &Accounts_GetCredentialCommands_Info,
                *((const wchar_t **)i + 5 * v13),
                *((const wchar_t **)i + 5 * v13 + 2));
            v18 = 0LL;
            if ( (int)CAccountItemWidget::CreateCredential(
                        a1,
                        v19,
                        v13,
                        *((unsigned int *)i + 10 * v13 + 8),
                        *((_QWORD *)i + 5 * v13),
                        *((_QWORD *)i + 5 * v13 + 2),
                        &v18) >= 0 )
            {
              v11 = v9++;
              v8[v11] = (struct CSettingsWidget *)v18;
            }
          }
          v4 = v22;
          v3 = v23;
        }
      }
      CIconCache::Clear((CIconCache *)v19);
    }
    CSettingsWidgetFactory::s_FreeAccountSettingMembers(v24, v21);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v24);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  if ( v7 >= 0 )
  {
LABEL_18:
    *v4 = v8;
    *v3 = v9;
  }
  return (unsigned int)v7;
}
