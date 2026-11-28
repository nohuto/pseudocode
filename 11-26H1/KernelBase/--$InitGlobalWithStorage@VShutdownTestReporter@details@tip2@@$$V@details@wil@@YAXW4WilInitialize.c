/*
 * XREFs of ??$InitGlobalWithStorage@VShutdownTestReporter@details@tip2@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVShutdownTestReporter@0tip2@@@Z @ 0x1800F5C7C
 * Callers:
 *     TipInitializeGlobals @ 0x1800F5B60 (TipInitializeGlobals.c)
 * Callees:
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800F5CCC (-SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 */

void __fastcall wil::details::InitGlobalWithStorage<tip2::details::ShutdownTestReporter,>(
        tip2::details::ShutdownTestReporter *a1)
{
  if ( (_DWORD)a1 )
  {
    if ( tip2::details::g_pshutdownTestReporter )
    {
      if ( (_DWORD)a1 == 1 )
      {
        tip2::details::ShutdownTestReporter::SaveCachedResults(a1);
        tip2::details::g_pshutdownTestReporter = 0LL;
      }
    }
  }
  else if ( !tip2::details::g_pshutdownTestReporter )
  {
    tip2::details::g_pshutdownTestReporter = (struct tip2::details::ShutdownTestReporter *)&unk_1803B35D8;
  }
}
