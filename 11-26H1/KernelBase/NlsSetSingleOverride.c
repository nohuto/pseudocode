/*
 * XREFs of NlsSetSingleOverride @ 0x18008E828
 * Callers:
 *     NlsClearUserOverrides @ 0x18008DB68 (NlsClearUserOverrides.c)
 * Callees:
 *     OpenRegistryInternationalKey @ 0x18003B19C (OpenRegistryInternationalKey.c)
 *     GetCalendarInfoWorker @ 0x180084160 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     SetLocaleInfoHelper @ 0x18008EE7C (SetLocaleInfoHelper.c)
 *     DeleteRegValue @ 0x180128F40 (DeleteRegValue.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

NTSTATUS __fastcall NlsSetSingleOverride(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  NTSTATUS result; // eax
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // r9d
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  HANDLE Handle; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t v16[80]; // [rsp+50h] [rbp-B8h] BYREF

  v2 = a2;
  if ( (unsigned int)(a2 - 31) > 1 && (_DWORD)a2 != 4102
    || (v5 = *(_QWORD *)(a1 + 48),
        v6 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 40) + 124LL) + 1),
        *(_WORD *)(v5 + 2 * v6) == 1) )
  {
    LODWORD(a2) = a2 | 0x80000000;
    result = GetLocaleInfoHelper((unsigned int *)a1, a2, v16, 80);
  }
  else
  {
    v7 = 0;
    switch ( (_DWORD)a2 )
    {
      case 0x1F:
        v7 = 5;
        break;
      case 0x20:
        v7 = 6;
        break;
      case 0x1006:
        v7 = 47;
        break;
    }
    result = GetCalendarInfoWorker(a1, *(unsigned __int16 *)(v5 + 2 * v6), 0LL, v7 | 0x80000000, v16, 80, 0LL);
  }
  if ( result )
  {
    result = SetLocaleInfoHelper(a1, v2, v16);
    if ( !result )
    {
      if ( v2 > 0x17 )
      {
        v12 = v2 - 24;
        if ( v12 )
        {
          v13 = v12 - 16;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              if ( v14 - 39 > 1 )
                return result;
            }
          }
        }
      }
      else if ( v2 != 23 )
      {
        v8 = v2 - 14;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            v10 = v9 - 1;
            if ( v10 )
            {
              v11 = v10 - 4;
              if ( v11 )
              {
                if ( v11 != 2 )
                  return result;
              }
            }
          }
        }
      }
      Handle = 0LL;
      result = OpenRegistryInternationalKey(&Handle, 0x2001Fu);
      if ( result )
      {
        DeleteRegValue(Handle);
        return NtClose(Handle);
      }
    }
  }
  return result;
}
