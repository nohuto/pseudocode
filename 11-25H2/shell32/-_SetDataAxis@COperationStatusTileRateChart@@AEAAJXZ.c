/*
 * XREFs of ?_SetDataAxis@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803C7824
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x180143384 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_SetDataAxis(COperationStatusTileRateChart *this)
{
  unsigned int v1; // r8d
  int DataSource; // ebx
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 43);
  lParam = 0LL;
  DataSource = CvCreateDataSource(1u, 5u, v1, (unsigned __int64 *)&lParam);
  if ( DataSource >= 0 )
  {
    SendMessageW(*((HWND *)this + 3), 0x417u, 0LL, 0LL);
    SendMessageW(*((HWND *)this + 3), 0x401u, 0LL, lParam);
    SendMessageW(*((HWND *)this + 3), 0x418u, 1uLL, *((_DWORD *)this + 43) / 0xAu);
  }
  if ( lParam )
    CvCloseDataSource(lParam);
  return (unsigned int)DataSource;
}
