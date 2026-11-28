/*
 * XREFs of ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800CC0E4
 * Callers:
 *     ?SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z @ 0x1800C9AD0 (-SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ @ 0x1800CB9C4 (--1-$unique_ptr@VCSelectedInputMethodsData@@U-$default_delete@VCSelectedInputMethodsData@@@std@@.c)
 *     ?GetInputMethodUnavailableDescription@CKeyboardLogicSingleton@@AEAAJPEAPEAG@Z @ 0x1800CBD98 (-GetInputMethodUnavailableDescription@CKeyboardLogicSingleton@@AEAAJPEAPEAG@Z.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1802465D4 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDA.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x18024681C (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 *     ?SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z @ 0x180246B0C (-SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CKeyboardLogicSingleton::SetKeyboardOverride(CKeyboardLogicSingleton *this, const WCHAR *a2)
{
  CSelectedInputMethodsData *v3; // rax
  CSelectedInputMethodsData *v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  unsigned int v7; // edx
  unsigned __int64 v8; // rsi
  CKeyboardLogicSingleton *v9; // rcx
  unsigned __int16 **v10; // r8
  int InputMethodUnavailableDescription; // eax
  int i; // edi
  int InputMethod; // eax
  int v14; // r14d
  unsigned int v16; // edx
  unsigned int v17; // edx
  CSelectedInputMethodsData *v18; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h]
  __int64 v21; // [rsp+48h] [rbp-B8h]
  int v22[128]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String2[264]; // [rsp+250h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+398h]

  v3 = (CSelectedInputMethodsData *)operator new(0x428uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  v18 = v3;
  if ( v3 )
  {
    *(_BYTE *)v3 = 0;
    *((_QWORD *)v3 + 130) = 0LL;
    *((_QWORD *)v3 + 131) = 0LL;
    *((_QWORD *)v3 + 132) = 0LL;
    *((_WORD *)v3 + 262) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  v18 = v4;
  if ( v4 )
  {
    v5 = CSelectedInputMethodsData::Initialize(v4);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)v5);
LABEL_17:
      std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(&v18, v7);
      return v6;
    }
    v8 = 0x80BFA02FE80BFA03uLL * ((__int64)(*((_QWORD *)v4 + 131) - *((_QWORD *)v4 + 130)) >> 2);
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    InputMethodUnavailableDescription = CKeyboardLogicSingleton::GetInputMethodUnavailableDescription(v9, &v19, v10);
    v6 = InputMethodUnavailableDescription;
    if ( InputMethodUnavailableDescription < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x114,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)InputMethodUnavailableDescription);
LABEL_9:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      goto LABEL_17;
    }
    for ( i = 0; i < (int)v8; ++i )
    {
      memset_0(v22, 0, 0x408uLL);
      InputMethod = CSelectedInputMethodsData::GetInputMethod(v4, (unsigned int)i, 1LL, v19, v22);
      v14 = InputMethod;
      if ( InputMethod < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x119,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
          (const char *)(unsigned int)InputMethod);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        v6 = v14;
        goto LABEL_17;
      }
      if ( CompareStringOrdinal(a2, -1, String2, -1, 1) == 2 )
      {
        v6 = CSelectedInputMethodsData::SetInputMethodOverride(v4, i);
        goto LABEL_9;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(&v18, v16);
    return 2147942402LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
      (const char *)0x8007000ELL);
    std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(&v18, v17);
    return 2147942414LL;
  }
}
