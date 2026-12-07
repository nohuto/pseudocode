/*
 * XREFs of BgkNotifyDisplayOwnershipChange
 * Callers:
 *     BgkNotifyDisplayOwnershipLost
 *     BgkSetDisplayOwnership
 *     BvgaNotifyDisplayOwnershipChange
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     BgConsoleDestroyInterface
 *     BgConsoleGetInterface
 *     BgDisplayFade
 *     BgkDestroy
 *     BgkpDisableConsole
 *     BgkpLockBgfxCodeSection
 *     BgkpTryEnableConsole
 *     BgkpUnlockBgfxCodeSection
 *     BgkResumeFinished
 *     BgLibraryDisable
 *     BgLibraryEnable
 *     BgSetFrameBufferAccess
 *     InbvSetFunction
 */

__int64 __fastcall BgkNotifyDisplayOwnershipChange(char a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v6[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v7; // [rsp+58h] [rbp-20h]

  result = 0LL;
  memset(v6, 0, sizeof(v6));
  v7 = 0LL;
  if ( byte_140E66080 && !a1 )
  {
    BgkResumeFinished();
    qword_140E66058 = 0LL;
    result = 0LL;
    byte_140E66081 = 0;
    return result;
  }
  if ( a1 != byte_140E66081 )
  {
    if ( !a1 )
    {
      if ( a2 )
      {
        qword_140E66040 = a2;
      }
      else if ( !qword_140E66040 )
      {
        return 3221225712LL;
      }
      BgDisplayFade();
      byte_140E66079 = 0;
      byte_140E66048 = 0;
      BgkpDisableConsole();
      v3 = BgLibraryDisable();
      if ( v3 < 0 )
      {
        BgkDestroy();
        InbvSetFunction(3);
        v3 = 0;
      }
      else
      {
        byte_140E66081 = 0;
        byte_140E66038 = 0;
        if ( qword_140E66050 )
        {
          BgConsoleDestroyInterface((__int64 (__fastcall **)())qword_140E66050);
          qword_140E66050 = 0LL;
        }
      }
      BgSetFrameBufferAccess(0LL, 0LL, 0LL);
      BgkpUnlockBgfxCodeSection();
      if ( qword_140E66058 )
      {
        guard_dispatch_icall_no_overrides(v4);
        qword_140E66058 = 0LL;
      }
      return (unsigned int)v3;
    }
    if ( !qword_140E66040 )
    {
      return 3221225473LL;
    }
    v5 = 0LL;
    result = guard_dispatch_icall_no_overrides(0LL, v6, &v5);
    if ( (int)result >= 0 )
    {
      qword_140E66058 = v5;
      BgkpLockBgfxCodeSection();
      v3 = BgLibraryEnable((__int64)v6, 0);
      if ( v3 >= 0 )
      {
        byte_140E66081 = 1;
      }
      qword_140E66050 = BgConsoleGetInterface();
      if ( qword_140E66050 )
      {
        guard_dispatch_icall_no_overrides(0LL, 4291217094LL, (unsigned int)dword_140E6607C, 0LL);
      }
      BgkpTryEnableConsole();
      return (unsigned int)v3;
    }
  }
  return result;
}
