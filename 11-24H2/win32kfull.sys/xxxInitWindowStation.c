/*
 * XREFs of xxxInitWindowStation
 * Callers:
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 * Callees:
 *     ?xxxLoadSomeStrings@@YAXXZ
 *     FinalUserInit
 *     GreTextInitialized
 *     PopAndFreeAlwaysW32ThreadLock
 *     SetIconMetrics
 *     SetKeyboardRate
 *     SetMinMetrics
 *     xxxSetWindowNCMetrics
 */

__int64 xxxInitWindowStation()
{
  struct _UNICODE_STRING *ProfileUserName; // rdi
  __int64 v1; // rcx
  __int64 UserSessionState; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v8; // rcx
  __int64 v9; // [rsp+28h] [rbp-40h]
  __int128 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+58h] [rbp-10h]

  v10 = 0LL;
  v12 = 0LL;
  v11 = -1LL;
  LODWORD(v9) = 0;
  ProfileUserName = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&v10);
  FastGetProfileIntFromID((__int64)ProfileUserName, 2LL, 606LL, 0LL, (__int64)&guDdeSendTimeout, v9);
  UserSessionState = W32GetUserSessionState(v1);
  SetKeyboardRate(*(unsigned int *)(UserSessionState + 13892));
  NlsKbdInitializePerSystem();
  xxxLoadSomeStrings(v3);
  if ( !(unsigned int)GreTextInitialized() || (v6 = xxxSetWindowNCMetrics(ProfileUserName, 0LL, -1)) != 0 )
  {
    SetMinMetrics(ProfileUserName, 0LL);
    v6 = SetIconMetrics(ProfileUserName, 0LL);
    if ( v6 )
    {
      v6 = FinalUserInit(v5);
      if ( v6 )
      {
        *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v8) + 21056) + 6984LL) = 1;
      }
    }
  }
  if ( v11 != -1 )
  {
    PopAndFreeAlwaysW32ThreadLock((__int64)&v10, v4);
  }
  return v6;
}
