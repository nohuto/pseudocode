/*
 * XREFs of ?SpiSetAccessTimeOut@@YAHKPEAXHHPEAH@Z
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     ?AccessTimeOutReset@@YAXXZ
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?SetAccessEnabledFlag@@YAXXZ
 *     ?WriteRegStringValue@@YAHIPEBG0@Z
 *     __security_check_cookie
 *     memmove
 *     memset
 */

__int64 __fastcall SpiSetAccessTimeOut(int a1, unsigned int *a2, int a3, int a4, int *a5)
{
  __int64 v8; // rcx
  unsigned int *UserSessionState; // rdi
  unsigned int v10; // eax
  bool v11; // zf
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int16 v17[40]; // [rsp+20h] [rbp-78h] BYREF

  if ( a1 && a1 != 12 )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    return 0LL;
  }
  if ( *a2 != 12 )
  {
    return 0LL;
  }
  v8 = a2[1];
  if ( (a2[1] & 3) != (_DWORD)v8 || a2[2] > 0x36EE80 )
  {
    return 0LL;
  }
  UserSessionState = (unsigned int *)W32GetUserSessionState(v8, a2);
  if ( a3 )
  {
    memset(v17, 0, sizeof(v17));
    RtlStringCchPrintfW(v17, 40LL, L"%d", a2[1]);
    *a5 = (unsigned int)WriteRegStringValue(0x12u, L"Flags", v17);
    RtlStringCchPrintfW(v17, 40LL, L"%d", a2[2]);
    v10 = (unsigned int)WriteRegStringValue(0x12u, L"TimeToWait", v17);
    v11 = (v10 & *a5) == 0;
    *a5 &= v10;
    a4 = *a5;
    if ( v11 )
    {
      RtlStringCchPrintfW(v17, 40LL, L"%d", UserSessionState[5519]);
      WriteRegStringValue(0x12u, L"Flags", v17);
      RtlStringCchPrintfW(v17, 40LL, L"%d", UserSessionState[5520]);
      WriteRegStringValue(0x12u, L"TimeToWait", v17);
      return 0LL;
    }
  }
  if ( !a4 )
  {
    return 0LL;
  }
  memmove(UserSessionState + 5518, a2, *a2);
  UserSessionState[5518] = 12;
  SetAccessEnabledFlag(v14, v13);
  AccessTimeOutReset(v16, v15);
  return 1LL;
}
