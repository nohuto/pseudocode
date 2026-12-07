/*
 * XREFs of ??0CPreviewWindowCreator@@AEAA@XZ
 * Callers:
 *     ?CreateInstance@CPreviewWindowCreator@@SAJAEBU_GUID@@PEAPEAX@Z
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
