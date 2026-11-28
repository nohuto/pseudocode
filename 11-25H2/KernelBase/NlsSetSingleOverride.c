/*
 * XREFs of NlsSetSingleOverride @ 0x180056948
 * Callers:
 *     NlsClearUserOverrides @ 0x1801148CC (NlsClearUserOverrides.c)
 * Callees:
 *     SetLocaleInfoHelper @ 0x180056F7C (SetLocaleInfoHelper.c)
 *     OpenRegistryInternationalKey @ 0x18005C70C (OpenRegistryInternationalKey.c)
 *     GetCalendarInfoWorker @ 0x18005E040 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x18005F270 (GetLocaleInfoHelper.c)
 *     DeleteRegValue @ 0x1801246A0 (DeleteRegValue.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

NTSTATUS __fastcall NlsSetSingleOverride(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdx
  NTSTATUS result; // eax
  int v6; // edx
  int v7; // r9d
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  HANDLE Handle; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v16[160]; // [rsp+50h] [rbp-B8h] BYREF

  if ( a2 - 31 > 1 && a2 != 4102
    || (v6 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48)
                                 + 2LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 40) + 124LL) + 1)),
        v6 == 1) )
  {
    v4 = a2;
    LODWORD(v4) = a2 | 0x80000000;
    result = GetLocaleInfoHelper(a1, v4, v16, 80LL);
  }
  else
  {
    v7 = 0;
    switch ( a2 )
    {
      case 0x1Fu:
        v7 = 5;
        break;
      case 0x20u:
        v7 = 6;
        break;
      case 0x1006u:
        v7 = 47;
        break;
    }
    result = GetCalendarInfoWorker(a1, v6, 0, v7 | 0x80000000, (__int64)v16, 80, 0LL);
  }
  if ( result )
  {
    result = SetLocaleInfoHelper(a1, a2, v16);
    if ( !result )
    {
      if ( a2 > 0x17 )
      {
        v12 = a2 - 24;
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
      else if ( a2 != 23 )
      {
        v8 = a2 - 14;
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
