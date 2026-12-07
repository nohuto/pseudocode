/*
 * XREFs of ?_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z
 * Callers:
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?_DrvPrshtUpdateInfo@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall _DrvPrshtSetDriveType(HWND hDlg, struct CDriveProps *a2)
{
  __int64 v2; // rax
  WCHAR String[80]; // [rsp+20h] [rbp-B8h] BYREF

  v2 = *(_QWORD *)a2;
  String[0] = 0;
  if ( (*(int (__fastcall **)(struct CDriveProps *, WCHAR *, __int64))(v2 + 16))(a2, String, 80LL) >= 0 )
  {
    SetDlgItemTextW(hDlg, 14402, String);
  }
}
