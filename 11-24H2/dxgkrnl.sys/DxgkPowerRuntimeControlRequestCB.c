/*
 * XREFs of DxgkPowerRuntimeControlRequestCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ??1DXGVALIDATIONPROCESSATTACH@@QEAA@XZ
 *     __security_check_cookie
 *     DpiGetDxgAdapter
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pj_EtwWriteTransfer
 */

__int64 __fastcall DxgkPowerRuntimeControlRequestCB(
        __int64 a1,
        const GUID *a2,
        void *a3,
        SIZE_T a4,
        PVOID OutBuffer,
        SIZE_T OutBufferSize,
        ULONG_PTR *BytesReturned)
{
  __int64 DxgAdapter; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rbx
  unsigned __int32 v15; // ebx
  _BYTE v17[56]; // [rsp+50h] [rbp-78h] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v17);
  DxgAdapter = DpiGetDxgAdapter(a1);
  v14 = DxgAdapter;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
  {
    McTemplateK0pj_EtwWriteTransfer(v12, &Dxgk_PowerRuntimeControlRequestCB, v13, DxgAdapter, a2);
  }
  if ( v14 && *(_BYTE *)(v14 + 3713) )
  {
    v15 = PoFxPowerControl(*(POHANDLE *)(v14 + 3280), a2, a3, a4, OutBuffer, OutBufferSize, BytesReturned);
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 515;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkPowerRuntimeControlRequestCB is called when runtime power management is not enabled.",
      515LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v15 = -1073741823;
  }
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v17);
  return v15;
}
