/*
 * XREFs of NtUserGetWindowFeedbackSetting
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     FeedbackGetWindowSetting
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetWindowFeedbackSetting(
        __int64 a1,
        signed int a2,
        int a3,
        unsigned int *a4,
        unsigned int *Address)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r15
  int WindowSetting; // ebx
  unsigned int v13; // ebx
  unsigned int v15; // [rsp+20h] [rbp-58h] BYREF
  int v16; // [rsp+24h] [rbp-54h]
  unsigned int v17; // [rsp+28h] [rbp-50h]
  __int64 v18[3]; // [rsp+48h] [rbp-30h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(v18, 1LL);
  v11 = ValidateHwnd(a1);
  if ( v11 )
  {
    if ( a2 && a2 <= 13 && a4 && (a3 & 0xFFFFFFFE) == 0 )
    {
      ProbeForRead(a4, 4uLL, 4u);
      v17 = *a4;
      v13 = v17;
      if ( v17 != 4 )
      {
        ProbeForWrite(a4, 4uLL, 4u);
        *a4 = 4;
      }
      if ( Address && v13 < 4 )
      {
        WindowSetting = 0;
        v16 = 0;
        UserSetLastError(122);
      }
      else
      {
        v15 = 0;
        WindowSetting = FeedbackGetWindowSetting(v11, a2, a3, &v15);
        v16 = WindowSetting;
        if ( Address )
        {
          ProbeForWrite(Address, 4uLL, 4u);
          v10 = v15;
          *Address = v15;
        }
      }
    }
    else
    {
      WindowSetting = 0;
      UserSetLastError(87);
    }
  }
  else
  {
    WindowSetting = 0;
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return WindowSetting;
}
