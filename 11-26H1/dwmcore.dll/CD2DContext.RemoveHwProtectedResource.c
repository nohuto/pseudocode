/*
 * XREFs of ?RemoveHwProtectedResource@CD2DContext@@IEAAXXZ
 * Callers:
 *     ??1CD2DResource@@MEAA@XZ
 *     ?DestroyReleasedResources@CD3DResourceManager@@QEAAXXZ
 *     ?DestroyResource@CD3DResourceManager@@AEAAXPEAVCD3DResource@@@Z
 *     ?UnmanageResource@CD2DResourceManager@@IEAAXPEAVCD2DResource@@@Z
 * Callees:
 *     ?IsHardwareProtectionDisabled@CD2DContext@@QEBA_NXZ
 *     McTemplateU0qq_EventWriteTransfer
 *     McTemplateU0t_EventWriteTransfer
 */

void __fastcall CD2DContext::RemoveHwProtectedResource(CD2DContext *this)
{
  __int64 v1; // r8
  CD2DContext *v3; // rcx
  char IsHardwareProtectionDisabled; // al
  char v5; // dl

  v1 = *((unsigned int *)this + 106);
  *((_DWORD *)this + 106) = v1 - 1;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McTemplateU0qq_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_HW_PROTECTED_ENTITY_CHANGE,
      v1,
      v1 - 1);
  }
  if ( !*((_DWORD *)this + 106) )
  {
    CD2DContext::IsHardwareProtectionDisabled(this);
    *((_BYTE *)this + 428) = 0;
    IsHardwareProtectionDisabled = CD2DContext::IsHardwareProtectionDisabled(v3);
    if ( v5 != IsHardwareProtectionDisabled && (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      McTemplateU0t_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_HW_PROTECTION_TEMPDISABLE,
        0LL);
    }
  }
}
