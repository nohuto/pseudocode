/*
 * XREFs of ?CommandLine@CTabTipProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PrepareCommandLine@CTabTipProcessInfo@@IEBAHPEAPEAGAEAUCommandLineData@@@Z
 */

// attributes: thunk
__int64 __fastcall CTabTipProcessInfo::CommandLine(
        CTabTipProcessInfo *this,
        unsigned __int16 **a2,
        struct CommandLineData *a3)
{
  return CTabTipProcessInfo::_PrepareCommandLine(this, a2, a3);
}
