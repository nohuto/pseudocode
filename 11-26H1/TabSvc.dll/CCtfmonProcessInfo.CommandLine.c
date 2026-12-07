/*
 * XREFs of ?CommandLine@CCtfmonProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 */

__int64 __fastcall CCtfmonProcessInfo::CommandLine(
        CCtfmonProcessInfo *this,
        unsigned __int16 **a2,
        struct CommandLineData *a3)
{
  unsigned int v3; // ebx
  unsigned __int16 *v6; // rax

  v3 = 0;
  if ( a2 )
  {
    v6 = (unsigned __int16 *)operator new[](164LL, (const struct std::nothrow_t *)&std::nothrow);
    *a2 = v6;
    if ( v6 )
    {
      if ( (unsigned int)StringCchPrintfW(v6, 82LL, L"/QuitInfo:%p;%p; ", *(_QWORD *)a3, *((_QWORD *)a3 + 1)) )
      {
        operator delete(*a2);
        *a2 = 0LL;
      }
      else
      {
        return 1;
      }
    }
  }
  return v3;
}
