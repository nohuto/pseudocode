/*
 * XREFs of ??0CDelegateAccessibleImpl@@QEAA@XZ @ 0x1801D55DC
 * Callers:
 *     ??0CAutoComplete@@QEAA@XZ @ 0x18044CB2C (--0CAutoComplete@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CDelegateAccessibleImpl *__fastcall CDelegateAccessibleImpl::CDelegateAccessibleImpl(CDelegateAccessibleImpl *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CDelegateAccessibleImpl::`vftable';
  return this;
}
