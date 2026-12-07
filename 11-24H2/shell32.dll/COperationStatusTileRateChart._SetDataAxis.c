/*
 * XREFs of ?_SetDataAxis@COperationStatusTileRateChart@@AEAAJXZ
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall COperationStatusTileRateChart::_SetDataAxis(HWND *this)
{
  __int64 v1; // r8
  int DataSource; // ebx
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((unsigned int *)this + 43);
  lParam = 0LL;
  DataSource = CvCreateDataSource(1LL, 5LL, v1, (__int64)&lParam);
  if ( DataSource >= 0 )
  {
    SendMessageW(this[3], 0x417u, 0LL, 0LL);
    SendMessageW(this[3], 0x401u, 0LL, lParam);
    SendMessageW(this[3], 0x418u, 1uLL, *((_DWORD *)this + 43) / 0xAu);
  }
  if ( lParam )
  {
    CvCloseDataSource(lParam);
  }
  return (unsigned int)DataSource;
}
