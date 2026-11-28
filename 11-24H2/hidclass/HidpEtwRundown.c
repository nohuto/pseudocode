/*
 * XREFs of HidpEtwRundown @ 0x180016490
 * Callers:
 *     HidClassEtwEnableCallback @ 0x180016464 (HidClassEtwEnableCallback.c)
 * Callees:
 *     McTemplateK0_EtwWriteTransfer @ 0x180016578 (McTemplateK0_EtwWriteTransfer.c)
 *     HidpEtwFdo @ 0x18001D358 (HidpEtwFdo.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void __fastcall HidpEtwRundown(char a1)
{
  __int64 v2; // rcx
  KIRQL v3; // al
  __int64 v4; // r8
  __int64 v5; // rbx
  KIRQL v6; // di
  __int64 v7; // rcx
  GUID ActivityId; // [rsp+20h] [rbp-28h] BYREF

  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
    McTemplateK0_EtwWriteTransfer(v2, &HIDCLASS_ETW_EVENT_RUNDOWN_START, &ActivityId);
  v3 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  v5 = allFdoExtensions;
  v6 = v3;
  while ( v5 )
  {
    LOBYTE(v4) = a1;
    HidpEtwFdo(v5, &ActivityId, v4);
    v5 = *(_QWORD *)(v5 + 496);
  }
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v6);
  if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
    McTemplateK0_EtwWriteTransfer(v7, &HIDCLASS_ETW_EVENT_RUNDOWN_COMPLETE, &ActivityId);
}
