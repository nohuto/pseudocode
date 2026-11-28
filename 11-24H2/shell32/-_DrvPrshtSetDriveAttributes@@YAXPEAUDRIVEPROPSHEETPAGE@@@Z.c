/*
 * XREFs of ?_DrvPrshtSetDriveAttributes@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x18030C090
 * Callers:
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x18030BF24 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall _DrvPrshtSetDriveAttributes(struct DRIVEPROPSHEETPAGE *a1)
{
  char v2; // al
  HWND v3; // rcx
  HWND DlgItem; // rax
  HWND v5; // rcx
  HWND v6; // rax
  int v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 15;
  if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)a1 + 14) + 48LL))(*((_QWORD *)a1 + 14), &v7) >= 0 )
  {
    v2 = v7;
    if ( (v7 & 2) != 0 )
    {
      *((_DWORD *)a1 + 52) = 1;
      if ( (v2 & 1) != 0 )
        *((_DWORD *)a1 + 42) = 1;
    }
    if ( (v2 & 8) != 0 )
    {
      *((_DWORD *)a1 + 53) = 1;
      if ( (v2 & 4) != 0 )
        *((_DWORD *)a1 + 41) = 1;
    }
  }
  v3 = (HWND)*((_QWORD *)a1 + 16);
  if ( *((_DWORD *)a1 + 52) )
  {
    CheckDlgButton(v3, 13105, *((_DWORD *)a1 + 42));
  }
  else
  {
    DlgItem = GetDlgItem(v3, 13105);
    DestroyWindow(DlgItem);
  }
  v5 = (HWND)*((_QWORD *)a1 + 16);
  if ( *((_DWORD *)a1 + 53) )
  {
    CheckDlgButton(v5, 13158, *((_DWORD *)a1 + 41));
  }
  else
  {
    v6 = GetDlgItem(v5, 13158);
    DestroyWindow(v6);
  }
}
