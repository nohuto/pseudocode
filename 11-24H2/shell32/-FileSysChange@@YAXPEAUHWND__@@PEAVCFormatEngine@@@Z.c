/*
 * XREFs of ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x180262408
 * Callers:
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180262830 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802634B4 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHFormatMessageArgAlloc @ 0x1800D6468 (SHFormatMessageArgAlloc.c)
 *     ?GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x18022AC90 (-GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180236598 (__report_rangecheckfailure.c)
 *     ?AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z @ 0x1802615D8 (-AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z.c)
 *     ?GetMaxVolumeLabelLength@@YA_KPEBG@Z @ 0x180262D10 (-GetMaxVolumeLabelLength@@YA_KPEBG@Z.c)
 */

void __fastcall FileSysChange(HWND a1, struct CFormatEngine *a2)
{
  struct FORMATINFO *CurrentEntry; // rax
  struct FORMATINFO *v4; // r14
  WPARAM MaxVolumeLabelLength; // rax
  HWND *v6; // rbx
  WPARAM v7; // rsi
  unsigned __int64 v8; // rsi
  HWND DlgItem; // rax
  HWND v10; // r15
  int v11; // esi
  unsigned int *i; // rbx
  WCHAR *v13; // rdx
  unsigned int v14; // ecx
  unsigned int v15; // eax
  bool v16; // cc
  int v17; // eax
  int v18; // ebx
  HWND v19; // rax
  __int64 v20; // [rsp+28h] [rbp-D8h]
  HLOCAL hMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v22[64]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v23[64]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR Buffer[64]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR String[264]; // [rsp+1C0h] [rbp+C0h] BYREF

  CurrentEntry = GetCurrentEntry(a1, a2);
  v4 = CurrentEntry;
  if ( CurrentEntry )
  {
    MaxVolumeLabelLength = GetMaxVolumeLabelLength((LPCWSTR)CurrentEntry + 68);
    v6 = (HWND *)((char *)a2 + 104);
    v7 = MaxVolumeLabelLength;
    if ( MaxVolumeLabelLength )
      SendDlgItemMessageW(*v6, 28679, 0xC5u, MaxVolumeLabelLength, 0LL);
    if ( *((_WORD *)a2 + 74) )
    {
      StringCchCopyW((char *)String, 260LL, (char *)a2 + 148);
      if ( v7 )
      {
        v8 = v7;
        if ( v8 >= 260 )
          _report_rangecheckfailure();
        String[v8] = 0;
      }
      DlgItem = GetDlgItem(*v6, 28679);
      SetWindowTextW(DlgItem, String);
    }
    v10 = GetDlgItem(*v6, 28680);
    SendMessageW(v10, 0x14Bu, 0LL, 0LL);
    LoadStringW(g_hinst, 0x703Du, Buffer, 64);
    LoadStringW(g_hinst, 0x703Eu, v23, 64);
    LoadStringW(g_hinst, 0x703Cu, v22, 64);
    v11 = AddComboStringAndData(v10, (LPARAM)v22, 0);
    SendMessageW(v10, 0x14Eu, 0LL, 0LL);
    for ( i = (unsigned int *)((char *)v4 + 8); v11 != -1 && *i; ++i )
    {
      v13 = v23;
      v14 = *i;
      v15 = *i >> 10;
      v16 = *i <= 0x2000;
      hMem[0] = 0LL;
      if ( v14 > 0x2000 )
        v14 = v15;
      if ( v16 )
        v13 = Buffer;
      LODWORD(v20) = v14;
      if ( (int)SHFormatMessageArgAlloc(1024, v13, 0, 0, (WCHAR *)hMem, v20) >= 0 )
      {
        v17 = AddComboStringAndData(v10, (LPARAM)hMem[0], *i);
        v11 = v17;
        if ( v17 != -1 && *i == *((_DWORD *)v4 + 1) )
          SendMessageW(v10, 0x14Eu, v17, 0LL);
        LocalFree(hMem[0]);
      }
    }
    CheckDlgButton(*((HWND *)a2 + 13), 28674, *((_DWORD *)a2 + 210));
    v18 = *((_DWORD *)a2 + 210);
    v19 = GetDlgItem(*((HWND *)a2 + 13), 28674);
    EnableWindow(v19, v18);
  }
}
