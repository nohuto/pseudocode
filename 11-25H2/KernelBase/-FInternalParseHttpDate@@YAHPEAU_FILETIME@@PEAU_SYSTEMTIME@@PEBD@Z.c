/*
 * XREFs of ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800EF350
 * Callers:
 *     InternetTimeToSystemTimeA @ 0x1800EF310 (InternetTimeToSystemTimeA.c)
 * Callees:
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x18009DDF0 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x18009FCB0 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     GetSystemTime @ 0x1800A1720 (GetSystemTime.c)
 *     ?MapDayMonthToDword@@YAKPEBD@Z @ 0x1800EF61C (-MapDayMonthToDword@@YAKPEBD@Z.c)
 *     LocalFileTimeToFileTime @ 0x1800FDAF0 (LocalFileTimeToFileTime.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall FInternalParseHttpDate(struct _FILETIME *a1, struct _SYSTEMTIME *a2, const char *a3)
{
  _SYSTEMTIME *p_SystemTime; // r11
  const char *v4; // r10
  int v6; // esi
  int v7; // r12d
  unsigned int v8; // edi
  int v9; // r15d
  char v10; // dl
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  unsigned int v14; // eax
  unsigned int *v15; // r11
  char v16; // al
  struct _SYSTEMTIME *v17; // rbx
  int v18; // r14d
  WORD wSecond; // cx
  int v21; // r8d
  __int64 v22; // r8
  __int64 v23; // rax
  FILETIME LocalFileTime; // [rsp+20h] [rbp-50h] BYREF
  __int64 v25; // [rsp+28h] [rbp-48h] BYREF
  __int128 v26; // [rsp+30h] [rbp-40h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-30h] BYREF
  __int128 v28; // [rsp+50h] [rbp-20h]

  p_SystemTime = &SystemTime;
  v25 = 0LL;
  v4 = a3;
  v6 = 0;
  v7 = -1;
  v8 = 1;
  v9 = 0;
  v26 = 0LL;
  SystemTime = 0LL;
  v28 = 0LL;
  while ( 1 )
  {
    v10 = *v4;
    if ( !*v4 || v6 >= 8 )
      break;
    if ( (unsigned __int8)(v10 - 48) <= 9u )
    {
      v11 = 0;
      do
      {
        v12 = 5 * v11;
        ++v4;
        v13 = (unsigned __int8)v10;
        v10 = *v4;
        v11 = v13 + 2 * v12 - 48;
        *(_DWORD *)&p_SystemTime->wYear = v11;
      }
      while ( v10 >= 48 && v10 <= 57 );
      ++v6;
      p_SystemTime = (_SYSTEMTIME *)((char *)p_SystemTime + 4);
    }
    else if ( (unsigned __int8)(v10 - 65) <= 0x19u || (unsigned __int8)(v10 - 97) <= 0x19u )
    {
      v14 = MapDayMonthToDword(v4);
      *v15 = v14;
      v7 = v6;
      if ( v14 == -2 && (!v9 || v6 != 6) )
        return 0;
      if ( v6 == 1 )
        v9 = 1;
      do
        v16 = *++v4;
      while ( *v4 && (v16 <= 90 && v16 >= 65 || v16 >= 97 && v16 <= 122) );
      ++v6;
      p_SystemTime = (_SYSTEMTIME *)(v15 + 1);
    }
    else
    {
      ++v4;
    }
  }
  v17 = (struct _SYSTEMTIME *)&v26;
  if ( a2 )
    v17 = a2;
  v18 = HIDWORD(v28);
  v17->wDayOfWeek = SystemTime.wYear;
  v17->wMilliseconds = 0;
  if ( !v9 )
  {
    wSecond = SystemTime.wSecond;
    v17->wDay = SystemTime.wDayOfWeek;
    v17->wMonth = SystemTime.wHour;
    v17->wHour = v28;
    v17->wMinute = WORD2(v28);
    v17->wSecond = WORD4(v28);
LABEL_26:
    v17->wYear = wSecond;
    goto LABEL_27;
  }
  v17->wDay = SystemTime.wHour;
  v17->wMonth = SystemTime.wDayOfWeek;
  v17->wHour = SystemTime.wSecond;
  v17->wMinute = v28;
  v17->wSecond = WORD2(v28);
  if ( v7 != 6 )
  {
    wSecond = WORD4(v28);
    goto LABEL_26;
  }
  v17->wYear = v18;
  wSecond = v18;
LABEL_27:
  if ( wSecond < 0x64u )
    v17->wYear = wSecond + (wSecond < 0x50u ? 2000 : 1900);
  if ( v6 < 4 )
  {
    SystemTime = 0LL;
    GetSystemTime(&SystemTime);
    if ( v6 >= 2 )
    {
      v17->wHour = SystemTime.wHour;
      v17->wMinute = SystemTime.wMinute;
      v17->wSecond = SystemTime.wSecond;
    }
    else
    {
      *v17 = SystemTime;
    }
  }
  if ( v17->wDayOfWeek > 6u || v17->wDay > 0x1Fu || v17->wHour > 0x17u || v17->wMinute > 0x3Bu || v17->wSecond > 0x3Bu )
    return 0;
  if ( v7 != 6
    || (LocalFileTime = 0LL,
        *(_QWORD *)&SystemTime.wYear = 0LL,
        --v6,
        (v8 = LocalSystemTimeToLocalFileTimeInternal(v17, &LocalFileTime)) != 0)
    && (v8 = LocalFileTimeToFileTime(&LocalFileTime, (LPFILETIME)&SystemTime)) != 0
    && (v8 = LocalFileTimeToLocalSystemTimeInternal((__int64 *)&SystemTime, (__int64)v17, 0LL)) != 0 )
  {
    if ( v6 > 7 && v18 != -3 )
    {
      v8 = LocalSystemTimeToLocalFileTimeInternal(v17, &v25);
      if ( v8 )
      {
        v21 = -v18;
        if ( v18 >= 0 )
          v21 = v18;
        v22 = 600000000 * v21 + 1769803776 * (v21 / 100);
        v23 = -v22;
        if ( v18 >= 0 )
          v23 = v22;
        v25 += v23;
        if ( v17 == (struct _SYSTEMTIME *)&v26 )
          return (unsigned int)LocalFileTimeToLocalSystemTimeInternal(&v25, (__int64)v17, 0LL);
      }
    }
  }
  return v8;
}
