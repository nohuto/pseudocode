/*
 * XREFs of ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180140880
 * Callers:
 *     <none>
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180106CD0 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180109E18 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z @ 0x1801363AC (--0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z.c)
 *     ??1?$CAutoMemPtr@VCActivationErrorPopup@@@@QEAA@XZ @ 0x18013673C (--1-$CAutoMemPtr@VCActivationErrorPopup@@@@QEAA@XZ.c)
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180137E50 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     ?IsAppExecutionRestrictedToStore@@YA_NXZ @ 0x180139F8C (-IsAppExecutionRestrictedToStore@@YA_NXZ.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x18014034C (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     ?IsNightsWatchUIEnabled@@YA_NXZ @ 0x1801403D4 (-IsNightsWatchUIEnabled@@YA_NXZ.c)
 *     _CheckActivationErrorPopupRemediationActionAvailable @ 0x180141DC8 (_CheckActivationErrorPopupRemediationActionAvailable.c)
 *     _GetActivationError @ 0x18014211C (_GetActivationError.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CActivationErrorPopupHost::MaybeShowIfCriticalError(
        __int64 a1,
        int a2,
        unsigned int a3,
        const WCHAR *a4,
        int a5,
        enum ACTIVATIONERROR_DISMISS_METHOD *a6)
{
  unsigned int v8; // ebx
  enum ACTIVATIONERROR_DISMISS_METHOD *v9; // rsi
  int v10; // r14d
  int ActivationError; // ebx
  __int64 v12; // r8
  enum ACTIVATIONERROR_DISMISS_METHOD *v13; // rax

  v8 = a2;
  v9 = a6;
  *(_DWORD *)a6 = 0;
  if ( IsCodeIntegrityError(a2) && IsAppExecutionRestrictedToStore() && !IsNightsWatchUIEnabled() )
    v8 &= ~0x80000000;
  v10 = CheckActivationErrorPopupRemediationActionAvailable(v8, a3, a4);
  a6 = 0LL;
  ActivationError = GetActivationError(v10);
  if ( ActivationError >= 0 )
  {
    LOBYTE(v12) = 1;
    ActivationError = InitProcessPriv(14LL, &_ImageBase, v12);
    if ( ActivationError >= 0 )
    {
      ActivationError = CDUIResourceManager::InitThread((__int64)g_resmgrActivationErrorPopupDUI, 0x10002u);
      if ( ActivationError >= 0 )
      {
        v13 = (enum ACTIVATIONERROR_DISMISS_METHOD *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v13 )
          v13 = (enum ACTIVATIONERROR_DISMISS_METHOD *)CActivationErrorPopup::CActivationErrorPopup(
                                                         (__int64)v13,
                                                         (__int64)a6,
                                                         a5,
                                                         v10);
        a6 = v13;
        if ( v13 )
          ActivationError = CActivationErrorPopup::CreateAndShowModal(v13, a4, v9);
        else
          ActivationError = -2147024882;
        CDUIResourceManager::UninitThread(g_resmgrActivationErrorPopupDUI);
        CAutoMemPtr<CActivationErrorPopup>::~CAutoMemPtr<CActivationErrorPopup>(&a6);
      }
      UnInitProcessPriv(&_ImageBase);
    }
  }
  return (unsigned int)ActivationError;
}
