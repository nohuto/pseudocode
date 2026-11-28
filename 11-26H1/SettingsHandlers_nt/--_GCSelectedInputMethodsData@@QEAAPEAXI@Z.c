/*
 * XREFs of ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x1800CBADC
 * Callers:
 *     ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ @ 0x1800CB9C4 (--1-$unique_ptr@VCSelectedInputMethodsData@@U-$default_delete@VCSelectedInputMethodsData@@@std@@.c)
 *     ?Release@?$CTSmartObj@PEAVCSelectedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1800CC428 (-Release@-$CTSmartObj@PEAVCSelectedInputMethodsData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800FE5BC (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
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
