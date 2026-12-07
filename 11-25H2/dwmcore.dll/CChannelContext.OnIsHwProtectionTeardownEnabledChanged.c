/*
 * XREFs of ?OnIsHwProtectionTeardownEnabledChanged@CChannelContext@@QEAAXXZ
 * Callers:
 *     ?SetIsHwProtectionTeardownEnabled@?$CChannelGeneratedT@VCChannelContext@@V?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@@@QEAAJ_N@Z
 * Callees:
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 *     ?ForceFullDirty@CRenderTargetManager@@QEAAXXZ
 *     McTemplateU0t_EventWriteTransfer
 */

void __fastcall CChannelContext::OnIsHwProtectionTeardownEnabledChanged(CChannelContext *this)
{
  bool v1; // zf
  __int64 v2; // r8
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_BYTE *)this + 17) == 0;
  v3 = &CriticalSection;
  if ( v1 )
  {
    EnterCriticalSection(&CriticalSection);
    byte_18044CFE0 = 0;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v2 = 0LL;
      goto LABEL_6;
    }
  }
  else
  {
    EnterCriticalSection(&CriticalSection);
    byte_18044CFE0 = 1;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v2 = 1LL;
LABEL_6:
      McTemplateU0t_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_HW_PROTECTION_TEMPDISABLE,
        v2);
    }
  }
  CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v3);
  CRenderTargetManager::ForceFullDirty(*((CRenderTargetManager **)g_pComposition + 82));
}
