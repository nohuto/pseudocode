/*
 * XREFs of NotifyRedirectedStringChange @ 0x18010D500
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCchPrintfW @ 0x180059F5C (RtlStringCchPrintfW.c)
 *     _LoadGlobalCacheGeneration @ 0x180059FE0 (_LoadGlobalCacheGeneration.c)
 *     _RefreshCacheForUser @ 0x18005BD60 (_RefreshCacheForUser.c)
 *     _SetGlobalCacheGeneration @ 0x18010D624 (_SetGlobalCacheGeneration.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall NotifyRedirectedStringChange(int a1)
{
  unsigned int v1; // esi
  ULONG v3; // edi
  int v4; // ebx
  int v5; // ebx
  unsigned int v7; // ebx
  NTSTATUS v8; // eax
  ULONG refreshed; // eax
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  wchar_t v11[12]; // [rsp+28h] [rbp-30h] BYREF

  v1 = 0;
  LODWORD(v10) = 0;
  if ( (a1 & 3) == 3 || (a1 & 0xFFFFFFF8) != 0 )
    goto LABEL_7;
  v3 = LoadGlobalCacheGeneration(&v10);
  if ( !v3 )
  {
    if ( a1 )
    {
      v4 = a1 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          if ( v5 != 2 )
          {
LABEL_7:
            RtlSetLastWin32Error(0x57u);
            return 0LL;
          }
          v8 = RtlStringCchPrintfW(v11, 11LL, L"Strings");
          if ( v8 >= 0 )
            goto LABEL_15;
          goto LABEL_14;
        }
        v7 = v10;
LABEL_13:
        v8 = RtlStringCchPrintfW(v11, 11LL, L"%x", v7, v10);
        if ( v8 >= 0 )
        {
LABEL_15:
          refreshed = RefreshCacheForUser((__int64)v11);
          goto LABEL_16;
        }
LABEL_14:
        refreshed = RtlNtStatusToDosError(v8);
LABEL_16:
        v3 = refreshed;
        goto LABEL_9;
      }
    }
    v7 = v10 + 1;
    v3 = SetGlobalCacheGeneration((unsigned int)(v10 + 1));
    if ( !v3 )
      goto LABEL_13;
  }
LABEL_9:
  RtlSetLastWin32Error(v3);
  LOBYTE(v1) = v3 == 0;
  return v1;
}
