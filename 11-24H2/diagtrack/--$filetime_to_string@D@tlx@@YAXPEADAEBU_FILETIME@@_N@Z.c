/*
 * XREFs of ??$filetime_to_string@D@tlx@@YAXPEADAEBU_FILETIME@@_N@Z @ 0x180034790
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180032090 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1800330A0 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

__int64 __fastcall tlx::filetime_to_string<char>(_BYTE *a1, const FILETIME *a2)
{
  unsigned int v4; // r9d
  unsigned int wYear; // eax
  _BYTE *v6; // r11
  int v7; // r10d
  unsigned int wMonth; // r8d
  _BYTE *v9; // r11
  int v10; // ebx
  int v11; // r10d
  unsigned int wDay; // r8d
  _BYTE *v13; // r11
  int v14; // r10d
  unsigned int wHour; // r8d
  _BYTE *v16; // r11
  int v17; // r10d
  unsigned int wMinute; // r8d
  _BYTE *v19; // r11
  int v20; // r10d
  unsigned int wSecond; // r8d
  _BYTE *v22; // r10
  int v23; // r8d
  _BYTE *v24; // r10
  __int64 result; // rax
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-38h] BYREF

  SystemTime = 0LL;
  if ( FileTimeToSystemTime(a2, &SystemTime) )
  {
    v4 = *(_QWORD *)a2 % 0x989680uLL;
  }
  else
  {
    v4 = 0;
    SystemTime = 0LL;
  }
  wYear = SystemTime.wYear;
  v6 = a1 + 4;
  v7 = 4;
  do
  {
    *--v6 = wYear % 0xA + 48;
    wYear /= 0xAu;
    --v7;
  }
  while ( v7 );
  wMonth = SystemTime.wMonth;
  v9 = a1 + 7;
  v10 = 2;
  a1[4] = 45;
  v11 = 2;
  do
  {
    *--v9 = wMonth % 0xA + 48;
    wMonth /= 0xAu;
    --v11;
  }
  while ( v11 );
  wDay = SystemTime.wDay;
  v13 = a1 + 10;
  a1[7] = 45;
  v14 = 2;
  do
  {
    *--v13 = wDay % 0xA + 48;
    wDay /= 0xAu;
    --v14;
  }
  while ( v14 );
  wHour = SystemTime.wHour;
  v16 = a1 + 13;
  a1[10] = 84;
  v17 = 2;
  do
  {
    *--v16 = wHour % 0xA + 48;
    wHour /= 0xAu;
    --v17;
  }
  while ( v17 );
  wMinute = SystemTime.wMinute;
  v19 = a1 + 16;
  a1[13] = 58;
  v20 = 2;
  do
  {
    *--v19 = wMinute % 0xA + 48;
    wMinute /= 0xAu;
    --v20;
  }
  while ( v20 );
  wSecond = SystemTime.wSecond;
  v22 = a1 + 19;
  a1[16] = 58;
  do
  {
    *--v22 = wSecond % 0xA + 48;
    wSecond /= 0xAu;
    --v10;
  }
  while ( v10 );
  a1[19] = 46;
  v23 = 7;
  v24 = a1 + 27;
  do
  {
    --v24;
    result = (unsigned __int8)(4 * (v4 / 0xA));
    *v24 = v4 % 0xA + 48;
    v4 /= 0xAu;
    --v23;
  }
  while ( v23 );
  *(_WORD *)(a1 + 27) = 90;
  return result;
}
