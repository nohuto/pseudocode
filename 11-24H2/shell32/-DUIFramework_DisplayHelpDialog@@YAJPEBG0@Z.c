/*
 * XREFs of ?DUIFramework_DisplayHelpDialog@@YAJPEBG0@Z @ 0x1805823D4
 * Callers:
 *     ?OnHelp@CConflictResolutionDlg@@MEAA_JXZ @ 0x180379670 (-OnHelp@CConflictResolutionDlg@@MEAA_JXZ.c)
 *     ?s_HelpNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z @ 0x18037C790 (-s_HelpNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180020D90 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?FireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1802DD634 (-FireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DUIFramework_DisplayHelpDialog(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  HCURSOR CursorW; // rax
  HCURSOR v3; // rsi
  int v4; // ebx
  char *v5; // rax
  unsigned __int16 *v6; // rdi
  unsigned int v7; // r10d
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  ppv = a2;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v3 = SetCursor(CursorW);
  FireHelpEntryDataPoint(L"HELP_ENTRY_ID_SYNC_CENTER_CONFLICT_RESOLUTION_DIALOG");
  ppv = 0LL;
  v4 = CoCreateInstance(
         &GUID_8cec58e7_07a1_11d9_b15e_000d56bfe6ee,
         0LL,
         1u,
         &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee,
         &ppv);
  if ( v4 >= 0 )
  {
    v5 = (char *)LocalAlloc(0, 0x74uLL);
    v6 = (unsigned __int16 *)v5;
    if ( v5 )
    {
      v4 = StringCchCopyW(v5, 58LL, (char *)L"mshelp://windows/?id=");
      if ( v4 >= 0 )
      {
        v4 = StringCchCatW(v6, v7, (char *)L"383fa3e7-231f-479e-a00c-6991068ca97f");
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, v6);
      }
      LocalFree(v6);
    }
    else
    {
      v4 = -2147024882;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  SetCursor(v3);
  return (unsigned int)v4;
}
