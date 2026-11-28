/*
 * XREFs of ?CreatePenProcess@CServiceModule@@MEAAPEAVCPenProcess@@XZ @ 0x18001DC90
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180017F54 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPenProcess@@QEAA@XZ @ 0x18003204C (--0CPenProcess@@QEAA@XZ.c)
 */

struct CPenProcess *__fastcall CServiceModule::CreatePenProcess(CServiceModule *this)
{
  CPenProcess *v1; // rcx
  struct CPenProcess *result; // rax

  v1 = (CPenProcess *)operator new(0x490uLL, (const struct std::nothrow_t *)&std::nothrow);
  result = 0LL;
  if ( v1 )
    return CPenProcess::CPenProcess(v1);
  return result;
}
