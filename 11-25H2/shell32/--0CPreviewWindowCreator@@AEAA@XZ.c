/*
 * XREFs of ??0CPreviewWindowCreator@@AEAA@XZ @ 0x18043E3E8
 * Callers:
 *     ?CreateInstance@CPreviewWindowCreator@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C3540 (-CreateInstance@CPreviewWindowCreator@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CPreviewWindowCreator *__fastcall CPreviewWindowCreator::CPreviewWindowCreator(CPreviewWindowCreator *this)
{
  CPreviewWindowCreator *result; // rax

  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &CPreviewWindowCreator::`vftable';
  result = this;
  *((_DWORD *)this + 2) = 1;
  return result;
}
