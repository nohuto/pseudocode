/*
 * XREFs of ?CreatePenProcess@CServiceModule@@MEAAPEAVCPenProcess@@XZ @ 0x18001C4B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPenProcess@@QEAA@XZ @ 0x1800154B4 (--0CPenProcess@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180015C38 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

struct CPenProcess *__fastcall CServiceModule::CreatePenProcess(CServiceModule *this)
{
  CPenProcess *v1; // rcx
  struct CPenProcess *result; // rax

  v1 = (CPenProcess *)operator new(0x488uLL, (const struct std::nothrow_t *)&std::nothrow);
  result = 0LL;
  if ( v1 )
    return CPenProcess::CPenProcess(v1);
  return result;
}
