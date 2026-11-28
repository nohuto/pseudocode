/*
 * XREFs of ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800F0550
 * Callers:
 *     InternetTimeToSystemTimeA @ 0x1800F0510 (InternetTimeToSystemTimeA.c)
 * Callees:
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x1800986E0 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x180099CC0 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     GetSystemTime @ 0x18009C140 (GetSystemTime.c)
 *     ?MapDayMonthToDword@@YAKPEBD@Z @ 0x1800F07BC (-MapDayMonthToDword@@YAKPEBD@Z.c)
 *     LocalFileTimeToFileTime @ 0x1801018F0 (LocalFileTimeToFileTime.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall FInternalParseHttpDate(struct _FILETIME *a1, struct _SYSTEMTIME *a2, char *a3)
{
  int v3; // edi
  int v4; // esi
  int v7; // r11d
  char v8; // cl
  const char *v9; // rdx
  int v10; // eax
  unsigned int v11; // eax
  char *v12; // r10
  char v13; // al
  struct _SYSTEMTIME *v14; // rbx
  WORD v15; // cx
  WORD v16; // ax
  unsigned int v17; // r9d
  int v18; // edi
  int v20; // ecx
  int v21; // eax
  __int64 v22; // r8
  unsigned __int64 v23; // [rsp+20h] [rbp-60h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+28h] [rbp-58h] BYREF
  FILETIME LocalFileTime; // [rsp+38h] [rbp-48h] BYREF
  __int128 v26; // [rsp+40h] [rbp-40h] BYREF
  __int128 v27; // [rsp+50h] [rbp-30h]
  __int128 v28; // [rsp+60h] [rbp-20h]

  v3 = 0;
  v4 = -1;
  v23 = 0LL;
  v7 = 0;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  while ( 1 )
  {
    v8 = *a3;
    if ( !*a3 || v3 >= 8 )
      break;
    if ( (unsigned __int8)(v8 - 48) <= 9u )
    {
      v10 = 0;
      do
      {
        v9 = a3;
        v10 = *a3++ + 10 * v10 - 48;
        *((_DWORD *)&v27 + v3) = v10;
      }
      while ( *a3 >= 48 && *a3 <= 57 );
    }
    else
    {
      if ( (v8 < 65 || v8 > 90) && (unsigned __int8)(v8 - 97) > 0x19u )
      {
        v9 = a3;
        goto LABEL_9;
      }
      v11 = MapDayMonthToDword(a3);
      *((_DWORD *)&v27 + v3) = v11;
      if ( v11 == -2 && (!v7 || v3 != 6) )
        return 0;
      v4 = v3;
      if ( v3 == 1 )
        v7 = 1;
      do
      {
        v9 = v12++;
        v13 = *v12;
      }
      while ( *v12 && (v13 <= 90 && v13 >= 65 || v13 >= 97 && v13 <= 122) );
    }
    ++v3;
LABEL_9:
    a3 = (char *)(v9 + 1);
  }
  v14 = (struct _SYSTEMTIME *)&v26;
  if ( a2 )
    v14 = a2;
  v14->wDayOfWeek = v27;
  v14->wMilliseconds = 0;
  if ( v7 )
  {
    v15 = WORD6(v28);
    if ( v4 != 6 )
      v15 = WORD4(v28);
    v14->wDay = WORD4(v27);
    v14->wMonth = WORD2(v27);
    v14->wHour = WORD6(v27);
    v14->wMinute = v28;
    v16 = WORD2(v28);
  }
  else
  {
    v15 = WORD6(v27);
    v14->wDay = WORD2(v27);
    v14->wMonth = WORD4(v27);
    v14->wHour = v28;
    v14->wMinute = WORD2(v28);
    v16 = WORD4(v28);
  }
  v14->wSecond = v16;
  v14->wYear = v15;
  if ( v15 < 0x64u )
    v14->wYear = (v15 < 0x50u ? 2000 : 1900) + v15;
  if ( v3 < 4 )
  {
    SystemTime = 0LL;
    GetSystemTime(&SystemTime);
    if ( v3 >= 2 )
    {
      v14->wHour = SystemTime.wHour;
      v14->wMinute = SystemTime.wMinute;
      v14->wSecond = SystemTime.wSecond;
    }
    else
    {
      *v14 = SystemTime;
    }
  }
  if ( v14->wDayOfWeek > 6u || v14->wDay > 0x1Fu || v14->wHour > 0x17u || v14->wMinute > 0x3Bu || v14->wSecond > 0x3Bu )
    return 0;
  v17 = 1;
  if ( v4 != 6
    || (LocalFileTime = 0LL,
        *(_QWORD *)&SystemTime.wYear = 0LL,
        (v17 = LocalSystemTimeToLocalFileTimeInternal(v14, &LocalFileTime, 0LL)) != 0)
    && (v17 = LocalFileTimeToFileTime(&LocalFileTime, (LPFILETIME)&SystemTime)) != 0
    && (--v3, (v17 = LocalFileTimeToLocalSystemTimeInternal((__int64 *)&SystemTime, (__int64)v14, 0LL)) != 0) )
  {
    if ( v3 > 7 )
    {
      v18 = HIDWORD(v28);
      if ( HIDWORD(v28) != -3 )
      {
        v17 = LocalSystemTimeToLocalFileTimeInternal(v14, &v23, 0LL);
        if ( v17 )
        {
          v20 = -v18;
          if ( v18 > 0 )
            v20 = v18;
          v21 = 600000000 * v20 + 1769803776 * (v20 / 100);
          v22 = -(__int64)v21;
          if ( v18 >= 0 )
            v22 = v21;
          v23 = v22 + (((unsigned __int64)HIDWORD(v23) << 32) | (unsigned int)v23);
          if ( v14 == (struct _SYSTEMTIME *)&v26 )
            return (unsigned int)LocalFileTimeToLocalSystemTimeInternal((__int64 *)&v23, (__int64)v14, 0LL);
        }
      }
    }
  }
  return v17;
}
