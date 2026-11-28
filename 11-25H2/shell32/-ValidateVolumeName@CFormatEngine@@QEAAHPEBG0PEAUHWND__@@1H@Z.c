/*
 * XREFs of ?ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z @ 0x1802616AC
 * Callers:
 *     ?ValidateName@@YAXPEAVCFormatEngine@@PEAUHWND__@@@Z @ 0x1802615C8 (-ValidateName@@YAXPEAVCFormatEngine@@PEAUHWND__@@@Z.c)
 *     ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180493A50 (-OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPE.c)
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1804942F4 (-_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CFormatEngine::ValidateVolumeName(
        CFormatEngine *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HWND a4,
        HWND a5,
        int a6)
{
  UINT v6; // r12d
  __int64 v7; // rdi
  unsigned int v12; // ebx
  const wchar_t *v13; // rdx
  LPARAM lParam[5]; // [rsp+28h] [rbp-200h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-1D8h] BYREF
  WCHAR v17[128]; // [rsp+D0h] [rbp-158h] BYREF

  v6 = 0;
  v7 = 0LL;
  v12 = 1;
  while ( (unsigned int)v7 < 4 )
  {
    if ( !StrCmpICW(off_1806520D0[3 * v7], a3) )
    {
      v13 = off_1806520D0[3 * v7 + 1];
      v6 = (UINT)off_1806520D0[3 * v7 + 2];
      if ( v13 )
        v12 = wcspbrk(a2, v13) == 0LL;
      break;
    }
    v7 = (unsigned int)(v7 + 1);
  }
  if ( a4 )
    EnableWindow(a4, v12);
  if ( !v12 && (a6 || *((_DWORD *)this + 208)) )
  {
    LoadStringW(g_hinst, 0x7049u, Buffer, 64);
    LoadStringW(g_hinst, v6, v17, 128);
    lParam[3] = 0LL;
    lParam[1] = (LPARAM)Buffer;
    lParam[2] = (LPARAM)v17;
    lParam[0] = 32LL;
    SetFocus(a5);
    SendMessageW(a5, 0x1503u, 0LL, (LPARAM)lParam);
  }
  *((_DWORD *)this + 208) = v12;
  return v12;
}
