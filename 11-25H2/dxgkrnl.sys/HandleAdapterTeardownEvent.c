/*
 * XREFs of ?HandleAdapterTeardownEvent@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 * Callers:
 *     ?NotifyHardwareContentProtectionTeardown@DXGADAPTER@@QEAAXI@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 */

void __fastcall HandleAdapterTeardownEvent(PVOID IoObject, __int64 *Context, PIO_WORKITEM IoWorkItem)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  int ExplicitScope; // [rsp+20h] [rbp-58h]
  int MatchingChangeStamp; // [rsp+28h] [rbp-50h]
  int v9; // [rsp+50h] [rbp-28h] BYREF
  __int64 v10; // [rsp+54h] [rbp-24h]
  int v11; // [rsp+5Ch] [rbp-1Ch]
  __int64 v12; // [rsp+60h] [rbp-18h]
  __int64 v13; // [rsp+68h] [rbp-10h]

  _InterlockedIncrement((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 364);
  WdLogSingleEntry3(4LL, *Context, *((unsigned int *)Context + 2), *((unsigned int *)Context + 3));
  WdLogGlobalForLineNumber = 2304;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    MatchingChangeStamp = *((_DWORD *)Context + 3);
    ExplicitScope = *((_DWORD *)Context + 2);
    McTemplateK0pqq_EtwWriteTransfer(
      v5,
      &HardwareContentProtectionTeardown,
      v6,
      *Context,
      ExplicitScope,
      MatchingChangeStamp);
  }
  v10 = 0LL;
  v11 = 0;
  v13 = 0LL;
  v9 = 11;
  v12 = 1LL;
  SMgrGdiCallout((__int64)&v9, 0x200000000LL, 0LL, 0LL, 0LL, 0LL);
  if ( ZwUpdateWnfStateData(&WNF_DX_HARDWARE_CONTENT_PROTECTION_TILT_NOTIFICATION, Context + 2, 8u, 0LL, 0LL, 0, 0) < 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2336;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Hardware content protection teardown notification failed",
      2336LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  ExFreePoolWithTag(Context, 0);
  if ( IoWorkItem )
  {
    IoFreeWorkItem(IoWorkItem);
  }
}
