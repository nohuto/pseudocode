/*
 * XREFs of ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z @ 0x180491B14
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804924B0 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     CfSetThreadExplicitHydrationMode @ 0x1801013F8 (CfSetThreadExplicitHydrationMode.c)
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z @ 0x1801DB5B0 (-_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NXZ @ 0x1801EE978 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFile_ea_1801EE978.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x180228184 (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x18022DC8C (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x18022DED4 (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z @ 0x18043E48C (-AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z.c)
 *     ?_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z @ 0x180492394 (-_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CRichPreviewBackgroundThreadData::_DoLoadFile(
        CRichPreviewBackgroundThreadData *this,
        LPSTREAM pStm,
        int a3,
        char a4)
{
  int InterfaceAndReleaseStream; // ebx
  const unsigned __int16 *v9; // rdx
  GUID *v10; // rdx
  IUnknown **v11; // rdi
  __int64 v12; // rcx
  const unsigned __int16 *v13; // rdx
  char *v14; // rcx
  int Instance; // eax
  IUnknown *v16; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF

  CfSetThreadExplicitHydrationMode(1);
  *((_DWORD *)this + 26) = a3;
  ppv = 0LL;
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(pStm, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( InterfaceAndReleaseStream >= 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
    {
      if ( a4 )
        goto LABEL_10;
      v10 = (GUID *)((char *)this + 72);
    }
    else
    {
      v10 = &GUID_NULL;
    }
    if ( !AllowPreviewForItem((struct IShellItem *)ppv, v10) )
    {
      InterfaceAndReleaseStream = -2147467259;
LABEL_7:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_8;
    }
LABEL_10:
    InterfaceAndReleaseStream = CRichPreviewBackgroundThreadData::_ResetProcessingEvent((HANDLE *)this, v9);
    if ( InterfaceAndReleaseStream < 0 )
      goto LABEL_7;
    v11 = (IUnknown **)((char *)this + 112);
    v12 = *((_QWORD *)this + 14);
    if ( v12 )
    {
      if ( *((_DWORD *)this + 17) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 48LL))(v12);
        IUnknown_SetSite(*v11, 0LL);
        CRichPreviewBackgroundThreadData::_CleanupTempFile(this);
        *((_DWORD *)this + 17) = 0;
      }
    }
    else
    {
      v14 = (char *)this + 72;
      if ( (*((_DWORD *)this + 22) & 0x4000000) != 0 )
        Instance = SHExtCoCreateInstance(
                     v14,
                     0LL,
                     4LL,
                     2LL,
                     &GUID_8895b1c6_b41f_4c1c_a562_0d564250836f,
                     (char *)this + 112);
      else
        Instance = SHExtCoCreateLocalServerLowIL(
                     v14,
                     0LL,
                     2LL,
                     &GUID_8895b1c6_b41f_4c1c_a562_0d564250836f,
                     (char *)this + 112);
      InterfaceAndReleaseStream = Instance;
      if ( Instance < 0 )
      {
        CRichPreviewBackgroundThreadData::_NotifyError(this, -2147217662);
LABEL_23:
        CRichPreviewBackgroundThreadData::_SetProcessingEvent((HANDLE *)this, v13);
        goto LABEL_7;
      }
    }
    InterfaceAndReleaseStream = CRichPreviewBackgroundThreadData::_InitializePreviewer(this, (struct IShellItem *)ppv);
    if ( InterfaceAndReleaseStream < 0 )
    {
      v16 = *v11;
      *v11 = 0LL;
      if ( v16 )
        ((void (__fastcall *)(IUnknown *))v16->lpVtbl->Release)(v16);
    }
    else
    {
      IUnknown_SetSite(
        *v11,
        (IUnknown *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
      *((_DWORD *)this + 17) = 1;
    }
    goto LABEL_23;
  }
LABEL_8:
  PostMessageW(*((HWND *)this + 3), 0x414u, *((unsigned int *)this + 26), InterfaceAndReleaseStream);
  CfSetThreadExplicitHydrationMode(0);
}
