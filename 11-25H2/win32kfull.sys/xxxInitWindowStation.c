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
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v13; // rcx
  __int64 v14; // [rsp+28h] [rbp-40h]
  __int128 v15; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-28h]
  __int64 v17; // [rsp+58h] [rbp-10h]

  v15 = 0LL;
  v17 = 0LL;
  v16 = -1LL;
  LODWORD(v14) = 0;
  ProfileUserName = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&v15);
  FastGetProfileIntFromID((__int64)ProfileUserName, 2LL, 606LL, 0LL, (__int64)&guDdeSendTimeout, v14);
  UserSessionState = W32GetUserSessionState(v2, v1);
  SetKeyboardRate(*(unsigned int *)(UserSessionState + 13892), v4);
  NlsKbdInitializePerSystem();
  xxxLoadSomeStrings(v6, v5);
  if ( !(unsigned int)GreTextInitialized(v8, v7) || (v11 = xxxSetWindowNCMetrics(ProfileUserName, 0LL, -1)) != 0 )
  {
    SetMinMetrics(ProfileUserName, 0LL);
    v11 = SetIconMetrics(ProfileUserName, 0LL);
    if ( v11 )
    {
      v11 = FinalUserInit(v10, v9);
      if ( v11 )
      {
        *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v9) + 21056) + 6984LL) = 1;
      }
    }
  }
  if ( v16 != -1 )
  {
    PopAndFreeAlwaysW32ThreadLock((__int64)&v15, v9);
  }
  return v11;
}
