/*
 * XREFs of ?IsVmProcessOrVmValidation@DXGPROCESS@@QEAAEPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?Initialize@DXGPROCESS_RENDER_ADAPTER_INFO@@QEAAJPEAVDXGPROCESS@@PEAVADAPTER_RENDER@@@Z
 *     DxgkEscape
 * Callees:
 *     ?IsValidationEnabledForAdapterInCallerContext@DXGVALIDATION@@QEAA_NPEAVDXGADAPTER@@@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

bool __fastcall DXGPROCESS::IsVmProcessOrVmValidation(DXGPROCESS *this, struct DXGADAPTER *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  if ( (*((_DWORD *)this + 102) & 0x100) != 0 )
  {
    return 1;
  }
  if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2730;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v5, v4, v6, 0LL, 2, -1, L"m_pGlobal != NULL", 170, 0, 0, 0, 0);
      }
    }
  }
  return *(_BYTE *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 1659LL)
      && (unsigned __int8)DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
                            (DXGVALIDATION *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 1652LL),
                            a2);
}
