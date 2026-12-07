/*
 * XREFs of BgkInitialize
 * Callers:
 *     InbvDriverInitialize
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BgConsoleGetInterface
 *     BgkDestroy
 *     BgkpLockBgfxCodeSection
 *     BgkpTryEnableConsole
 *     BgLibraryInitialize
 */

__int64 __fastcall BgkInitialize(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( !a1 )
  {
    return 3221225473LL;
  }
  if ( a2 == 1 )
  {
    return byte_140E65F74 == 0 ? 0xC0000001 : 0;
  }
  if ( !a2 )
  {
    BgkDestroy();
    qword_140E3EEA0 = 0LL;
    BgkpLockBgfxCodeSection();
  }
  result = BgLibraryInitialize(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 288LL), a2);
  if ( (int)result >= 0 )
  {
    if ( !a2 )
    {
      qword_140E65F50 = (__int64)BgConsoleGetInterface();
      if ( qword_140E65F50 )
      {
        guard_dispatch_icall_no_overrides((unsigned int)InitConsoleFlags);
      }
      if ( (int)guard_dispatch_icall_no_overrides(9LL) < 0 )
      {
        dword_140E3EE98 = 2;
      }
    }
    byte_140E65F74 = 1;
    byte_140E65F7C = 1;
    BgkpTryEnableConsole();
    return 0LL;
  }
  return result;
}
