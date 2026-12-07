/*
 * XREFs of ACPIRootIrpCompleteRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIRootIrpCompleteRoutine(ULONG_PTR a1, __int64 a2, _KEVENT *a3)
{
  __int64 v5; // rcx
  char *IrpText; // rax
  const char *v8; // r8
  char v9; // r10
  const char *v10; // r11

  if ( ACPIInternalGetDeviceExtension(a1) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v5, *(_BYTE *)(*(_QWORD *)(a2 + 184) + 1LL));
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0xBu,
      (LPGUID)&WPP_5bc6e79a123531d7c9d801a540817179_Traceguids,
      a2,
      IrpText,
      *(_DWORD *)(a2 + 48),
      v9,
      v8,
      v10);
  }
  KeSetEvent(a3, 0, 0);
  return 3221225494LL;
}
