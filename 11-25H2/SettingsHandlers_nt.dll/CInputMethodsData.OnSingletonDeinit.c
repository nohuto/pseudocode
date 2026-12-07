/*
 * XREFs of ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Release@?$CTSmartObj@PEAVCSelectedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 *     ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z
 */

void __fastcall CInputMethodsData::OnSingletonDeinit(CInputMethodsData *this)
{
  HMODULE v2; // rcx

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 232);
  CTSmartObj<CSelectedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((CSelectedInputMethodsData **)this + 32);
  std::unique_ptr<CSupportedInputMethodsData>::reset((HMODULE **)this + 33);
  v2 = (HMODULE)*((_QWORD *)this + 35);
  *((_QWORD *)this + 34) = 0LL;
  if ( v2 )
  {
    FreeLibrary(v2);
    *((_QWORD *)this + 35) = 0LL;
    *((_QWORD *)this + 36) = 0LL;
  }
}
