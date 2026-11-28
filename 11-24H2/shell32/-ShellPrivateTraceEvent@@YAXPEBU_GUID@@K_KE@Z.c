/*
 * XREFs of ?ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z @ 0x180227208
 * Callers:
 *     ?DUI_SendSelectedItemChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180031F50 (-DUI_SendSelectedItemChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x1800326C0 (-DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x1800327E0 (-DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180032ED0 (-DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180033080 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?DUI_SendNavigateAwayToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x18013A670 (-DUI_SendNavigateAwayToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180147F00 (-DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_SendFolderChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x1801B4390 (-DUI_SendFolderChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ShellPrivateTraceEvent(const struct _GUID *a1, int a2, __int64 a3, char a4)
{
  __int16 v4; // [rsp+20h] [rbp-40h] BYREF
  __int128 v5; // [rsp+22h] [rbp-3Eh]
  _BYTE v6[34]; // [rsp+32h] [rbp-2Eh]
  __int16 v7; // [rsp+54h] [rbp-Ch]
  __int16 v8; // [rsp+56h] [rbp-Ah]

  *(_OWORD *)&v6[16] = 0LL;
  v7 = 0;
  v5 = 0LL;
  v8 = 0;
  *(_QWORD *)v6 = 0LL;
  WORD2(v5) = a2;
  *(_DWORD *)&v6[30] = a2;
  v4 = 56;
  *(struct _GUID *)&v6[6] = ShellDuiTraceGuid;
  *(_DWORD *)&v6[26] = 0x20000;
  BYTE2(v5) = a4;
  EtwLogTraceEvent(a3, &v4);
}
