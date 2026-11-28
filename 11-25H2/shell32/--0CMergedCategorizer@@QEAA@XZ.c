/*
 * XREFs of ??0CMergedCategorizer@@QEAA@XZ @ 0x1803F30D8
 * Callers:
 *     CMergedCategorizer_CreateInstance @ 0x1803F7290 (CMergedCategorizer_CreateInstance.c)
 * Callees:
 *     <none>
 */

CMergedCategorizer *__fastcall CMergedCategorizer::CMergedCategorizer(CMergedCategorizer *this)
{
  CMergedCategorizer *result; // rax

  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CMergedCategorizer::`vftable'{for `ICategorizer'};
  *((_QWORD *)this + 1) = &CMergedCategorizer::`vftable'{for `IShellExtInit'};
  result = this;
  *((_DWORD *)this + 4) = 1;
  return result;
}
