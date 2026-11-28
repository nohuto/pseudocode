/*
 * XREFs of ?_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x18050B364
 * Callers:
 *     ?DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z @ 0x18050AFDC (-DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_UpdateAdvSearchDlg@CSearchPropSheet@@AEAAXH@Z @ 0x18050B658 (-_UpdateAdvSearchDlg@CSearchPropSheet@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18001C014 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x180427EDC (-GetSearchOptionValue@@YAHK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSearchPropSheet::_InitializeAdvSearchDlg(CSearchPropSheet *this)
{
  UINT v2; // ebx
  BOOL v3; // r15d
  unsigned int v4; // edi
  _DWORD *v5; // r14
  HWND DlgItem; // rax
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  v3 = 1;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(
         &GUID_9e175b8d_f52a_11d8_b9a5_505054503030,
         0LL,
         1u,
         &GUID_c7310722_ac80_11d1_8df3_00c04fb6ef4f,
         &ppv) < 0 )
  {
    v3 = 0;
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Search\\PrimaryProperties\\UnindexedLocations",
      L"SearchOnly",
      1);
    SHGlobalCounterIncrement(GLOBALCOUNTER_SEARCHOPTIONS);
  }
  v4 = 0;
  v5 = (_DWORD *)((char *)this + 8);
  do
    *v5++ = GetSearchOptionValue(v4++);
  while ( v4 < 6 );
  if ( *(_QWORD *)this )
  {
    DlgItem = GetDlgItem(*(HWND *)this, 30978);
    EnableWindow(DlgItem, v3);
    LOBYTE(v2) = *((_DWORD *)this + 2) == 0;
    CheckDlgButton(*(HWND *)this, 30978, v2);
    CheckDlgButton(*(HWND *)this, 30982, *((_DWORD *)this + 4));
    CheckDlgButton(*(HWND *)this, 30983, *((_DWORD *)this + 5));
    CheckDlgButton(*(HWND *)this, 30984, *((_DWORD *)this + 6));
    CheckDlgButton(*(HWND *)this, 30985, *((_DWORD *)this + 7));
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
