/*
 * XREFs of CheckDesktopPolicy
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     OpenCacheKeyEx
 *     UserSetLastError
 */

__int64 __fastcall CheckDesktopPolicy(PCUNICODE_STRING Source, PCWSTR SourceString)
{
  const WCHAR *v2; // rdi
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  bool v6; // zf
  __int64 v7; // rcx
  HANDLE v8; // rbx
  int v9; // ebx
  BYTE *Text; // rdx
  __int64 v11; // rbx
  HANDLE v12; // rsi
  NTSTATUS v14; // ebx
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-CCh] BYREF
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  __int128 KeyValueInformation; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v20[80]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = SourceString;
  ResultLength = 0;
  DestinationString = 0LL;
  KeyValueInformation = 0LL;
  UserSessionState = W32GetUserSessionState(Source, SourceString);
  v6 = (*(_DWORD *)(UserSessionState + 50296) & 6) == 0;
  v7 = *(_DWORD *)(UserSessionState + 50296) & 6;
  v15 = *(_DWORD *)(UserSessionState + 50296) & 6;
  if ( v6 )
  {
    return 0LL;
  }
  v8 = *(HANDLE *)(W32GetUserSessionState(v7, v5) + 51056);
  if ( PsGetCurrentProcessId() == v8 )
  {
    return 0LL;
  }
  if ( ((unsigned __int64)v2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    goto LABEL_9;
  }
  MessageResourceEntry = 0LL;
  v9 = 0;
  if ( RtlFindMessage(hModuleWinKernel, 0xBu, 0, (unsigned __int16)v2, &MessageResourceEntry) < 0 )
  {
    goto LABEL_14;
  }
  Text = MessageResourceEntry->Text;
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( *(_WORD *)&Text[2 * v11] );
  v9 = v11 - 2;
  if ( v9 >= 0 )
  {
    if ( v9 > 79 )
    {
      v9 = 79;
    }
    memmove(v20, Text, 2LL * v9);
LABEL_14:
    v20[v9] = 0;
  }
  v2 = v20;
LABEL_9:
  do
  {
    v12 = OpenCacheKeyEx(Source, 4LL, 131097LL, &v15);
    if ( !v12 )
    {
      break;
    }
    RtlInitUnicodeString(&DestinationString, v2);
    v14 = ZwQueryValueKey(v12, &DestinationString, KeyValueBasicInformation, &KeyValueInformation, 0x10u, &ResultLength);
    ZwClose(v12);
    if ( (v14 & 0xC0000000) != 0xC0000000 )
    {
      UserSetLastError(1260);
      return 1LL;
    }
  }
  while ( v15 );
  return 0LL;
}
