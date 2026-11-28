/*
 * XREFs of NotifyRedirectedStringChange @ 0x1801102B0
 * Callers:
 *     <none>
 * Callees:
 *     _RefreshCacheForUser @ 0x18003B40C (_RefreshCacheForUser.c)
 *     RtlStringCchPrintfW @ 0x18007D40C (RtlStringCchPrintfW.c)
 *     _LoadGlobalCacheGeneration @ 0x18007D4A0 (_LoadGlobalCacheGeneration.c)
 *     _SetGlobalCacheGeneration @ 0x1801103C8 (_SetGlobalCacheGeneration.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

_BOOL8 __fastcall NotifyRedirectedStringChange(int a1)
{
  ULONG v2; // edi
  int v3; // ebx
  int v4; // ebx
  unsigned int v6; // ebx
  NTSTATUS v7; // eax
  WCHAR *v8; // rdx
  ULONG refreshed; // eax
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  wchar_t v11[12]; // [rsp+28h] [rbp-30h] BYREF

  LODWORD(v10) = 0;
  if ( (a1 & 3) == 3 || (a1 & 0xFFFFFFF8) != 0 )
    goto LABEL_7;
  v2 = LoadGlobalCacheGeneration(&v10);
  if ( !v2 )
  {
    if ( a1 )
    {
      v3 = a1 - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          if ( v4 != 2 )
          {
LABEL_7:
            RtlSetLastWin32Error(0x57u);
            return 0LL;
          }
          v7 = RtlStringCchPrintfW(v11, 0xBuLL, L"Strings");
          if ( v7 >= 0 )
          {
            v8 = L"Software\\Classes\\Local Settings\\ImmutableMuiCache";
LABEL_16:
            refreshed = RefreshCacheForUser((__int64)v11, v8);
            goto LABEL_17;
          }
          goto LABEL_15;
        }
        v6 = v10;
LABEL_13:
        v7 = RtlStringCchPrintfW(v11, 0xBuLL, L"%x", v6, v10);
        if ( v7 >= 0 )
        {
          v8 = L"Software\\Classes\\Local Settings\\MuiCache";
          goto LABEL_16;
        }
LABEL_15:
        refreshed = RtlNtStatusToDosError(v7);
LABEL_17:
        v2 = refreshed;
        goto LABEL_9;
      }
    }
    v6 = v10 + 1;
    v2 = SetGlobalCacheGeneration((unsigned int)(v10 + 1));
    if ( !v2 )
      goto LABEL_13;
  }
LABEL_9:
  RtlSetLastWin32Error(v2);
  return v2 == 0;
}
