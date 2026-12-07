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
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  if ( !a1 )
  {
    return 3221225473LL;
  }
  if ( a2 == 1 )
  {
    return byte_140E66078 == 0 ? 0xC0000001 : 0;
  }
  if ( !a2 )
  {
    BgkDestroy();
    qword_140E3EFA0 = 0LL;
    BgkpLockBgfxCodeSection();
  }
  result = BgLibraryInitialize(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 288LL), a2);
  if ( (int)result >= 0 )
  {
    if ( !a2 )
    {
      qword_140E66050 = BgConsoleGetInterface();
      if ( qword_140E66050 )
      {
        guard_dispatch_icall_no_overrides(
          (unsigned int)InitConsoleFlags,
          4291217094LL,
          (unsigned int)dword_140E6607C,
          0LL);
      }
      if ( (int)guard_dispatch_icall_no_overrides(9LL, 4LL, &dword_140E3EF98, &v5) < 0 )
      {
        dword_140E3EF98 = 2;
      }
    }
    byte_140E66078 = 1;
    byte_140E66081 = 1;
    BgkpTryEnableConsole();
    return 0LL;
  }
  return result;
}
