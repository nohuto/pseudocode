/*
 * XREFs of ?_PrepareCommandLine@CTabTipProcessInfo@@IEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x180034668
 * Callers:
 *     ?CommandLine@CTabTipProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x180034080 (-CommandLine@CTabTipProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180003180 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180016038 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CTabTipProcessInfo::_PrepareCommandLine(
        CTabTipProcessInfo *this,
        unsigned __int16 **a2,
        struct CommandLineData *a3)
{
  unsigned __int64 v5; // rsi
  size_t v6; // rax
  unsigned __int16 *v7; // rax
  const wchar_t *v8; // r8
  const wchar_t *v9; // rcx

  if ( !a2 )
    return 0LL;
  v5 = *((_DWORD *)a3 + 4) != 0 ? 113 : 100;
  if ( !*((_DWORD *)a3 + 5) )
    v5 = *((_DWORD *)a3 + 4) != 0 ? 100 : 87;
  v6 = 2 * v5;
  if ( !is_mul_ok(v5, 2uLL) )
    v6 = -1LL;
  v7 = (unsigned __int16 *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  *a2 = v7;
  if ( !v7 )
    return 0LL;
  v8 = L"/SeekDesktop:";
  if ( !*((_DWORD *)a3 + 5) )
    v8 = (const wchar_t *)&Data;
  v9 = L"/ManualLaunch";
  if ( !*((_DWORD *)a3 + 4) )
    v9 = (const wchar_t *)&Data;
  if ( (unsigned int)StringCchPrintfW(
                       v7,
                       (unsigned int)v5,
                       L"/QuitInfo:%p;%p; %s %s",
                       *(_QWORD *)a3,
                       *((_QWORD *)a3 + 1),
                       v9,
                       v8) )
  {
    operator delete(*a2);
    *a2 = 0LL;
    return 0LL;
  }
  return 1LL;
}
