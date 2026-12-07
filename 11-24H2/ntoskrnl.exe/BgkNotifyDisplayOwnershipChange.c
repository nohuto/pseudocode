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
  _OWORD v5[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v6; // [rsp+58h] [rbp-20h]

  result = 0LL;
  memset(v5, 0, sizeof(v5));
  v6 = 0LL;
  if ( byte_140E65F76 && !a1 )
  {
    BgkResumeFinished();
    qword_140E65F58 = 0LL;
    result = 0LL;
    byte_140E65F7C = 0;
    return result;
  }
  if ( a1 != byte_140E65F7C )
  {
    if ( !a1 )
    {
      if ( a2 )
      {
        qword_140E65F48 = a2;
      }
      else if ( !qword_140E65F48 )
      {
        return 3221225712LL;
      }
      BgDisplayFade();
      byte_140E65F75 = 0;
      byte_140E65F41 = 0;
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
        byte_140E65F7C = 0;
        byte_140E65F40 = 0;
        if ( qword_140E65F50 )
        {
          BgConsoleDestroyInterface((__int64 (__fastcall **)())qword_140E65F50);
          qword_140E65F50 = 0LL;
        }
      }
      BgSetFrameBufferAccess(0LL, 0LL, 0LL);
      BgkpUnlockBgfxCodeSection();
      if ( qword_140E65F58 )
      {
        guard_dispatch_icall_no_overrides(v4);
        qword_140E65F58 = 0LL;
      }
      return (unsigned int)v3;
    }
    if ( !qword_140E65F48 )
    {
      return 3221225473LL;
    }
    result = guard_dispatch_icall_no_overrides(0LL);
    if ( (int)result >= 0 )
    {
      qword_140E65F58 = 0LL;
      BgkpLockBgfxCodeSection();
      v3 = BgLibraryEnable((__int64)v5, 0);
      if ( v3 >= 0 )
      {
        byte_140E65F7C = 1;
      }
      qword_140E65F50 = (__int64)BgConsoleGetInterface();
      if ( qword_140E65F50 )
      {
        guard_dispatch_icall_no_overrides(0LL);
      }
      BgkpTryEnableConsole();
      return (unsigned int)v3;
    }
  }
  return result;
}
