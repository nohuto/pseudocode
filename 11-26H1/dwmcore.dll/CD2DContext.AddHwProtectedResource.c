/*
 * XREFs of ?AddHwProtectedResource@CD2DContext@@IEAAXXZ
 * Callers:
 *     ?AddResource@CD2DResourceManager@@QEAAXPEAVCD2DResource@@@Z
 *     ?RegisterResource@CD3DResourceManager@@QEAAXPEAVCD3DResource@@@Z
 * Callees:
 *     McTemplateU0qq_EventWriteTransfer
 */

void __fastcall CD2DContext::AddHwProtectedResource(CD2DContext *this)
{
  __int64 v1; // r8

  v1 = *((unsigned int *)this + 106);
  *((_DWORD *)this + 106) = v1 + 1;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McTemplateU0qq_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_HW_PROTECTED_ENTITY_CHANGE,
      v1,
      v1 + 1);
  }
}
