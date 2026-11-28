/*
 * XREFs of WPP_SF_q @ 0x18033BF54
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803335D0 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 *     ?_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z @ 0x180339F58 (-_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?SetConflictItemDataCallback@CConflictInterrupt@@UEAAJPEAUIConflictItemDataCallback@@@Z @ 0x1803405E0 (-SetConflictItemDataCallback@CConflictInterrupt@@UEAAJPEAUIConflictItemDataCallback@@@Z.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A6458 (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 *     ?SetDialogCallback@CConflictDialogData@@UEAAJPEAUIConflictDialogCallback@@@Z @ 0x1804A9DE0 (-SetDialogCallback@CConflictDialogData@@UEAAJPEAUIConflictDialogCallback@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_q(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5);
}
