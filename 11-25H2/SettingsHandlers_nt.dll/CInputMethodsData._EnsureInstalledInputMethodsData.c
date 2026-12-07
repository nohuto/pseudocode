/*
 * XREFs of ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ
 * Callers:
 *     ?AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z
 *     ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z
 * Callees:
 *     ??0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ
 *     ?Release@?$CTSmartObj@PEAVCSelectedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputMethodsData::_EnsureInstalledInputMethodsData(CInputMethodsData *this)
{
  int v1; // ebx
  unsigned __int16 **v2; // r8
  CSelectedInputMethodsData *v3; // rax
  CSelectedInputMethodsData *v4; // rax
  CSelectedInputMethodsData *v5; // rdi
  unsigned __int16 *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  v1 = 0;
  if ( !xmmword_18041E180 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    SystemSettings::DataModel::GetResourceStringById(
      (SystemSettings::DataModel *)L"SystemSettings_Language_UnavailableInputMethodName",
      (char **)&v7,
      v2);
    v3 = (CSelectedInputMethodsData *)operator new(1064LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3
      && (v4 = CSelectedInputMethodsData::CSelectedInputMethodsData(v3, (unsigned __int16 *)lpString1, v7),
          (v5 = v4) != 0LL) )
    {
      v1 = CSelectedInputMethodsData::Initialize(v4);
      if ( v1 < 0 )
      {
        CSelectedInputMethodsData::`scalar deleting destructor'(v5);
      }
      else
      {
        CTSmartObj<CSelectedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&xmmword_18041E180);
        xmmword_18041E180 = v5;
      }
    }
    else
    {
      v1 = -2147024882;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
  return (unsigned int)v1;
}
