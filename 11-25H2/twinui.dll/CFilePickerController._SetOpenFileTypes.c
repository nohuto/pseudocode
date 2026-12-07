/*
 * XREFs of ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z
 * Callers:
 *     ?InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63350770@@@details@wil@@QEAA_NXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ConstructStringFromCurrentDll
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CFilePickerController::_SetOpenFileTypes(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r13
  __int64 v4; // r15
  unsigned int v5; // r12d
  int v6; // ebx
  __int64 v7; // rdx
  _QWORD *v8; // rdi
  void *v9; // rcx
  int v10; // eax
  int v11; // eax
  char *v12; // r14
  __int64 v13; // rsi
  unsigned int v14; // ecx
  HLOCAL v15; // rbx
  int v16; // eax
  int v17; // r15d
  HRESULT v18; // eax
  int v19; // eax
  PCWSTR StringRawBuffer; // rax
  int v21; // eax
  unsigned __int64 v22; // r8
  char *v23; // rcx
  LPVOID v24; // rax
  bool v25; // al
  __int64 v26; // r15
  bool v27; // zf
  HLOCAL v28; // rax
  _QWORD *v29; // rcx
  int v30; // eax
  __int64 v31; // rdi
  __int64 v32; // rdi
  __int64 v33; // rdi
  __int64 v34; // rdi
  __int64 v35; // rdi
  char *v36; // rcx
  LPVOID v37; // rax
  __int64 v38; // rdi
  __int64 v39; // rdx
  int v40; // eax
  __int64 v41; // rdi
  int v42; // eax
  __int64 v43; // rdi
  __int64 v44; // rdi
  HSTRING string1; // [rsp+28h] [rbp-59h] BYREF
  LPVOID v47; // [rsp+30h] [rbp-51h] BYREF
  __int64 v48; // [rsp+38h] [rbp-49h]
  __int64 v49; // [rsp+40h] [rbp-41h]
  HSTRING string2; // [rsp+48h] [rbp-39h] BYREF
  unsigned int v51; // [rsp+50h] [rbp-31h]
  unsigned int v52; // [rsp+54h] [rbp-2Dh]
  HSTRING string; // [rsp+58h] [rbp-29h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-21h] BYREF
  void *v55; // [rsp+68h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-11h] BYREF
  __int64 v57; // [rsp+78h] [rbp-9h]
  __int64 v58; // [rsp+80h] [rbp-1h]
  __int64 v59; // [rsp+88h] [rbp+7h]
  __int64 v60; // [rsp+90h] [rbp+Fh]
  _QWORD *v61; // [rsp+98h] [rbp+17h]
  HSTRING newString; // [rsp+A0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  unsigned __int64 v66; // [rsp+100h] [rbp+7Fh] BYREF

  v3 = a3;
  v4 = a2;
  v55 = 0LL;
  v5 = a3 + 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63350770>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63350770>::GetImpl'::`2'::impl)
    && v5 < (unsigned int)v3 )
  {
    v6 = -2147024362;
    v7 = 1472LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_95;
  }
  v8 = 0LL;
  v55 = 0LL;
  v66 = 0LL;
  v6 = ULongLongMult(v5, 0x10uLL, &v66);
  if ( v6 >= 0 )
  {
    v6 = CTCoAllocPolicy::Alloc(v9, 1, v66, &v55);
    v8 = v55;
  }
  if ( v6 < 0 )
  {
    v7 = 1478LL;
    goto LABEL_8;
  }
  LOBYTE(v66) = 0;
  v52 = 0;
  hMem = 0LL;
  LocalFree(0LL);
  v10 = ConstructStringFromCurrentDll((PWSTR *)&hMem, 0x41Bu);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1484LL,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v10);
    LocalFree(hMem);
    goto LABEL_95;
  }
  string1 = 0LL;
  v11 = Windows::Internal::String::Initialize(&string1, L"*", 1u);
  v6 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1489LL,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v11);
    Windows::Internal::String::~String(&string1);
    LocalFree(hMem);
    goto LABEL_95;
  }
  v12 = 0LL;
  pv = 0LL;
  v13 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v14 = 0;
  v51 = 0;
  v15 = hMem;
  if ( (_DWORD)v3 )
  {
    v60 = 0LL;
    v61 = v8;
    do
    {
      string2 = 0LL;
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v4 + 48LL))(v4, v14, &string2);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1494LL,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v16);
        Windows::Internal::String::~String(&string2);
        if ( v12 )
        {
          if ( v13 )
          {
            v35 = (__int64)v12;
            do
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v35);
              v35 += 24LL;
              --v13;
            }
            while ( v13 );
          }
          CoTaskMemFree(v12);
        }
LABEL_60:
        Windows::Internal::String::~String(&string1);
        LocalFree(v15);
        v6 = v17;
        goto LABEL_95;
      }
      string = 0LL;
      if ( Windows::Internal::operator!=(&string1, &string2) )
      {
        newString = 0LL;
        v18 = WindowsConcatString(string1, string2, &newString);
        v19 = Windows::Internal::String::FreeAndAssignOnSuccess(v18, newString, &string);
        v17 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1501LL,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v19);
          Windows::Internal::String::~String(&string);
          Windows::Internal::String::~String(&string2);
          if ( v12 )
          {
            if ( v13 )
            {
              v32 = (__int64)v12;
              do
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v32);
                v32 += 24LL;
                --v13;
              }
              while ( v13 );
            }
            CoTaskMemFree(v12);
          }
          goto LABEL_60;
        }
      }
      else
      {
        Windows::Internal::String::Initialize(&string, &string1);
        LOBYTE(v66) = 1;
        v52 = v51;
      }
      v47 = 0LL;
      v48 = 0LL;
      v49 = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &v47,
              (__int64)StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
      v17 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1511LL,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v21);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
        Windows::Internal::String::~String(&string);
        Windows::Internal::String::~String(&string2);
        if ( v12 )
        {
          if ( v13 )
          {
            v34 = (__int64)v12;
            do
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v34);
              v34 += 24LL;
              --v13;
            }
            while ( v13 );
          }
          CoTaskMemFree(v12);
        }
        goto LABEL_60;
      }
      v17 = 0;
      if ( v13 != v59
        || (v17 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                    &pv,
                    v13 + 1,
                    v22),
            v13 = v57,
            v12 = (char *)pv,
            v17 >= 0) )
      {
        v57 = ++v13;
        v23 = &v12[24 * v13 - 24];
        if ( !v23 )
        {
          goto LABEL_26;
        }
        *((_QWORD *)v23 + 1) = v48;
        *((_QWORD *)v23 + 2) = v49;
        v24 = v47;
        v47 = 0LL;
        v49 = 0LL;
        v48 = 0LL;
        *(_QWORD *)v23 = v24;
      }
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1512LL,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v17);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
        Windows::Internal::String::~String(&string);
        Windows::Internal::String::~String(&string2);
        if ( v12 )
        {
          if ( v13 )
          {
            v33 = (__int64)v12;
            do
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v33);
              v33 += 24LL;
              --v13;
            }
            while ( v13 );
          }
          CoTaskMemFree(v12);
        }
        goto LABEL_60;
      }
LABEL_26:
      v25 = Windows::Internal::operator==(&string1, &string2);
      v26 = v60;
      v27 = !v25;
      v28 = v15;
      if ( v27 )
      {
        v28 = *(HLOCAL *)&v12[v60];
      }
      v29 = v61;
      *v61 = v28;
      v29[1] = *(_QWORD *)&v12[v26];
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
      Windows::Internal::String::~String(&string);
      Windows::Internal::String::~String(&string2);
      v14 = v51 + 1;
      v51 = v14;
      v60 = v26 + 24;
      v61 += 2;
      v4 = a2;
    }
    while ( v14 < (unsigned int)v3 );
  }
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  if ( !(_BYTE)v66 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
    v48 = -1LL;
    v49 = -1LL;
    v30 = FlattenHSTRINGVectorIntoExtensionList(v4, &v47);
    v17 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1526LL,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v30);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
      if ( v12 )
      {
        if ( v13 )
        {
          v31 = (__int64)v12;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v31);
            v31 += 24LL;
            --v13;
          }
          while ( v13 );
        }
        CoTaskMemFree(v12);
      }
      goto LABEL_60;
    }
    v17 = 0;
    if ( v13 != v59
      || (v17 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                  &pv,
                  v13 + 1,
                  0LL),
          v13 = v57,
          v12 = (char *)pv,
          v17 >= 0) )
    {
      v57 = ++v13;
      v36 = &v12[24 * v13 - 24];
      if ( !v36 )
      {
LABEL_72:
        v39 = 2 * v3;
        v8[v39] = v15;
        v8[v39 + 1] = *(_QWORD *)&v12[24 * v3];
        v52 = v3;
        goto LABEL_73;
      }
      *((_QWORD *)v36 + 1) = v48;
      *((_QWORD *)v36 + 2) = v49;
      v37 = v47;
      v47 = 0LL;
      v49 = 0LL;
      v48 = 0LL;
      *(_QWORD *)v36 = v37;
    }
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1532LL,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v17);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
      if ( v12 )
      {
        if ( v13 )
        {
          v38 = (__int64)v12;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v38);
            v38 += 24LL;
            --v13;
          }
          while ( v13 );
        }
        CoTaskMemFree(v12);
      }
      goto LABEL_60;
    }
    goto LABEL_72;
  }
LABEL_73:
  if ( (_BYTE)v66 )
  {
    v5 = v3;
  }
  v40 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 1016) + 32LL))(
          *(_QWORD *)(a1 + 1016),
          v5,
          v8);
  v17 = v40;
  if ( v40 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1539LL,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v40);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
    if ( v12 )
    {
      if ( v13 )
      {
        v41 = (__int64)v12;
        do
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v41);
          v41 += 24LL;
          --v13;
        }
        while ( v13 );
      }
      CoTaskMemFree(v12);
    }
    goto LABEL_60;
  }
  v42 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 1016) + 40LL))(*(_QWORD *)(a1 + 1016), v52 + 1);
  v17 = v42;
  if ( v42 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1542LL,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v42);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
    if ( v12 )
    {
      if ( v13 )
      {
        v43 = (__int64)v12;
        do
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v43);
          v43 += 24LL;
          --v13;
        }
        while ( v13 );
      }
      CoTaskMemFree(v12);
    }
    goto LABEL_60;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
  if ( v12 )
  {
    if ( v13 )
    {
      v44 = (__int64)v12;
      do
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v44);
        v44 += 24LL;
        --v13;
      }
      while ( v13 );
    }
    CoTaskMemFree(v12);
  }
  Windows::Internal::String::~String(&string1);
  LocalFree(v15);
  v6 = 0;
LABEL_95:
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v55);
  return (unsigned int)v6;
}
