/*
 * XREFs of ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ
 *     ?Release@?$CTSmartObj@PEAVCSelectedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSelectedInputMethodsData *__fastcall CSelectedInputMethodsData::`scalar deleting destructor'(
        CSelectedInputMethodsData *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 130);
  if ( v2 )
  {
    std::_Deallocate<16>(v2, 4 * ((__int64)(*((_QWORD *)this + 132) - (_QWORD)v2) >> 2));
    *((_QWORD *)this + 130) = 0LL;
    *((_QWORD *)this + 131) = 0LL;
    *((_QWORD *)this + 132) = 0LL;
  }
  operator delete(this);
  return this;
}
