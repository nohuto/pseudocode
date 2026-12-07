/*
 * XREFs of ?PDCIdleResiliencyEngagedCallBackFn@@YAJPEBU_GUID@@PEAXK1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateProcessAndApplyCSFn@DXGGLOBAL@@QEAAXW4_PROCESS_CSFN_TYPE@@@Z
 *     ?SetPDCIdleResiliencyEngaged@DXGGLOBAL@@QEAAXH@Z
 *     McTemplateK0_EtwWriteTransfer
 */

__int64 __fastcall PDCIdleResiliencyEngagedCallBackFn(
        LPCGUID SettingGuid,
        int *Value,
        ULONG ValueLength,
        PVOID Context)
{
  int v4; // edi
  __int64 v6; // rcx
  struct DXGGLOBAL *Global; // rsi
  __int64 v8; // r8
  int v9; // ebx
  LARGE_INTEGER *v10; // rax

  v4 = *Value;
  if ( *((unsigned __int8 *)DXGGLOBAL::GetGlobal() + 304344) != v4 )
  {
    Global = DXGGLOBAL::GetGlobal();
    v9 = 2;
    if ( v4 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        McTemplateK0_EtwWriteTransfer(v6, &CSAccountingInProgress_Start, v8);
      }
      v9 = 1;
    }
    else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v6, &CSAccountingInProgress_Stop, v8);
    }
    DXGGLOBAL::IterateProcessAndApplyCSFn((__int64)Global, v9);
    v10 = (LARGE_INTEGER *)DXGGLOBAL::GetGlobal();
    DXGGLOBAL::SetPDCIdleResiliencyEngaged(v10, v4);
  }
  return 0LL;
}
