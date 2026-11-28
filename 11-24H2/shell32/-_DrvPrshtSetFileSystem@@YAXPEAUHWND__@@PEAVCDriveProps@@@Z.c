/*
 * XREFs of ?_DrvPrshtSetFileSystem@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x18030C3D4
 * Callers:
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x18030BF24 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall _DrvPrshtSetFileSystem(HWND hDlg, struct CDriveProps *a2)
{
  __int64 v2; // rax
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  v2 = *(_QWORD *)a2;
  Buffer[0] = 0;
  if ( (*(int (__fastcall **)(struct CDriveProps *, WCHAR *, __int64))(v2 + 8))(a2, Buffer, 64LL) < 0 )
    LoadStringW(g_hinst, 0x7020u, Buffer, 64);
  SetDlgItemTextW(hDlg, 14427, Buffer);
}
