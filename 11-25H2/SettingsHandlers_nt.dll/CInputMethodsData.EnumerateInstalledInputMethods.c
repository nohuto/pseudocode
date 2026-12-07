/*
 * XREFs of ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z
 * Callers:
 *     ?GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ
 * Callees:
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDATATYPE@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputMethodsData::EnumerateInstalledInputMethods(CInputMethodsData *a1, __int64 a2)
{
  int v3; // esi
  unsigned __int64 v4; // rdi
  unsigned __int16 **v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  int i; // ebx
  CInputMethodsData *v10; // rcx
  unsigned __int16 v11[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h]
  __int64 v13; // [rsp+40h] [rbp-C0h]
  _DWORD v14[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h]
  _BYTE *v16; // [rsp+58h] [rbp-A8h]
  _BYTE v17[376]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v18[516]; // [rsp+1D8h] [rbp+D8h] BYREF
  char v19; // [rsp+5E1h] [rbp+4E1h]
  wil::details::in1diag3 *retaddr; // [rsp+828h] [rbp+728h]

  qword_18041E190 = a2;
  v3 = CInputMethodsData::_EnsureInstalledInputMethodsData(a1);
  if ( v3 >= 0 )
  {
    v4 = 0x80BFA02FE80BFA03uLL
       * ((__int64)(*((_QWORD *)xmmword_18041E180 + 131) - *((_QWORD *)xmmword_18041E180 + 130)) >> 2);
    *(_QWORD *)v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
    v12 = -1LL;
    v13 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_InputMethod_UnavailableInputMethod",
                           (char **)v11,
                           v5);
    v7 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        116LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\inputmethodsdata.cpp",
        (const char *)(unsigned int)ResourceStringById);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
      return v7;
    }
    for ( i = 0; i < (int)v4; ++i )
    {
      memset_0(v17, 0, 0x794uLL);
      if ( (int)CSelectedInputMethodsData::GetInputMethod((__int64)xmmword_18041E180, i, 0, *(size_t **)v11, v18) >= 0 )
      {
        v19 = 1;
        CInputMethodsData::_GetTileText(v10, (struct EXTENDED_INPUTMETHODDATATYPE *)v17, 1);
        v14[1] = 0;
        v14[0] = 1;
        v16 = v17;
        v15 = qword_18041E190;
        (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 8LL))(a2, v14);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  }
  return (unsigned int)v3;
}
