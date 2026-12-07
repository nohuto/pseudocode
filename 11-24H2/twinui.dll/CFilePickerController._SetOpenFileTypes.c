/*
 * XREFs of ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z
 * Callers:
 *     ?InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z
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
  unsigned int v3; // r15d
  unsigned int v4; // r13d
  _QWORD *v5; // rdi
  void *v6; // rcx
  int v7; // ebx
  int v8; // eax
  int v9; // eax
  char *v10; // r14
  __int64 v11; // rsi
  __int64 v12; // r12
  HLOCAL v13; // rbx
  int v14; // eax
  int v15; // r15d
  HRESULT v16; // eax
  int v17; // eax
  PCWSTR StringRawBuffer; // rax
  int v19; // eax
  unsigned __int64 v20; // r8
  char *v21; // rcx
  LPVOID v22; // rax
  HLOCAL v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rdi
  __int64 v26; // rdi
  __int64 v27; // rdi
  __int64 v28; // rdi
  int v29; // eax
  unsigned __int64 v30; // r8
  __int64 v31; // rdi
  char *v32; // rcx
  LPVOID v33; // rax
  __int64 v34; // rdi
  __int64 v35; // rdx
  unsigned int v36; // r13d
  int v37; // eax
  __int64 v38; // rdi
  int v39; // eax
  __int64 v40; // rdi
  __int64 v41; // rdi
  HSTRING string1; // [rsp+28h] [rbp-69h] BYREF
  LPVOID v44; // [rsp+30h] [rbp-61h] BYREF
  __int64 v45; // [rsp+38h] [rbp-59h]
  __int64 v46; // [rsp+40h] [rbp-51h]
  HSTRING string2; // [rsp+48h] [rbp-49h] BYREF
  HSTRING string; // [rsp+50h] [rbp-41h] BYREF
  unsigned int v49; // [rsp+58h] [rbp-39h]
  HLOCAL hMem; // [rsp+60h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-29h] BYREF
  __int64 v52; // [rsp+70h] [rbp-21h]
  __int64 v53; // [rsp+78h] [rbp-19h]
  __int64 v54; // [rsp+80h] [rbp-11h]
  unsigned int v55; // [rsp+88h] [rbp-9h]
  void *v56; // [rsp+90h] [rbp-1h] BYREF
  HSTRING newString; // [rsp+98h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  unsigned __int64 v62; // [rsp+110h] [rbp+7Fh] BYREF

  v3 = a3;
  v55 = a3 + 1;
  v4 = 0;
  v5 = 0LL;
  v56 = 0LL;
  v62 = 0LL;
  v7 = ULongLongMult(a3 + 1, 0x10uLL, &v62);
  if ( v7 >= 0 )
  {
    v7 = CTCoAllocPolicy::Alloc(v6, 1, v62, &v56);
    v5 = v56;
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1469LL,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_93;
  }
  LOBYTE(v62) = 0;
  v49 = 0;
  hMem = 0LL;
  LocalFree(0LL);
  v8 = ConstructStringFromCurrentDll((PWSTR *)&hMem, 0x41Bu);
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1475LL,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v8);
    LocalFree(hMem);
    goto LABEL_93;
  }
  string1 = 0LL;
  v9 = Windows::Internal::String::Initialize(&string1, L"*", 1u);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1480LL,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v9);
    Windows::Internal::String::~String(&string1);
    LocalFree(hMem);
    goto LABEL_93;
  }
  v10 = 0LL;
  pv = 0LL;
  v11 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v12 = 0LL;
  v54 = 0LL;
  v13 = hMem;
  while ( v4 < v3 )
  {
    string2 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a2 + 48LL))(a2, v4, &string2);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1485LL,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v14);
      Windows::Internal::String::~String(&string2);
      if ( v10 )
      {
        if ( v11 )
        {
          v28 = (__int64)v10;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v28);
            v28 += 24LL;
            --v11;
          }
          while ( v11 );
        }
        CoTaskMemFree(v10);
      }
      goto LABEL_49;
    }
    string = 0LL;
    if ( Windows::Internal::operator!=(&string1, &string2) )
    {
      newString = 0LL;
      v16 = WindowsConcatString(string1, string2, &newString);
      v17 = Windows::Internal::String::FreeAndAssignOnSuccess(v16, newString, &string);
      v15 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1492LL,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v17);
        Windows::Internal::String::~String(&string);
        Windows::Internal::String::~String(&string2);
        if ( v10 )
        {
          if ( v11 )
          {
            v25 = (__int64)v10;
            do
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v25);
              v25 += 24LL;
              --v11;
            }
            while ( v11 );
          }
          CoTaskMemFree(v10);
        }
        goto LABEL_49;
      }
    }
    else
    {
      Windows::Internal::String::Initialize(&string, &string1);
      LOBYTE(v62) = 1;
      v49 = v4;
    }
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &v44,
            (__int64)StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL);
    v15 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1502LL,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v19);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
      Windows::Internal::String::~String(&string);
      Windows::Internal::String::~String(&string2);
      if ( v10 )
      {
        if ( v11 )
        {
          v27 = (__int64)v10;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v27);
            v27 += 24LL;
            --v11;
          }
          while ( v11 );
        }
        CoTaskMemFree(v10);
      }
      goto LABEL_49;
    }
    v15 = 0;
    if ( v11 != v12
      || (v15 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                  &pv,
                  v11 + 1,
                  v20),
          v12 = v54,
          v11 = v52,
          v10 = (char *)pv,
          v15 >= 0) )
    {
      v52 = ++v11;
      v21 = &v10[24 * v11 - 24];
      if ( !v21 )
      {
        goto LABEL_22;
      }
      *((_QWORD *)v21 + 1) = v45;
      *((_QWORD *)v21 + 2) = v46;
      v22 = v44;
      v44 = 0LL;
      v46 = 0LL;
      v45 = 0LL;
      *(_QWORD *)v21 = v22;
    }
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1503LL,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v15);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
      Windows::Internal::String::~String(&string);
      Windows::Internal::String::~String(&string2);
      if ( v10 )
      {
        if ( v11 )
        {
          v26 = (__int64)v10;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v26);
            v26 += 24LL;
            --v11;
          }
          while ( v11 );
        }
        CoTaskMemFree(v10);
      }
LABEL_49:
      Windows::Internal::String::~String(&string1);
      LocalFree(v13);
      v7 = v15;
      goto LABEL_93;
    }
LABEL_22:
    if ( Windows::Internal::operator==(&string1, &string2) )
    {
      v23 = v13;
    }
    else
    {
      v23 = *(HLOCAL *)&v10[24 * v4];
    }
    v24 = 2LL * v4;
    v5[v24] = v23;
    v5[v24 + 1] = *(_QWORD *)&v10[24 * v4];
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
    Windows::Internal::String::~String(&string);
    Windows::Internal::String::~String(&string2);
    ++v4;
    v3 = a3;
  }
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  if ( (_BYTE)v62 )
  {
    v36 = v49;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
    v45 = -1LL;
    v46 = -1LL;
    v29 = FlattenHSTRINGVectorIntoExtensionList(a2, &v44);
    v15 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1517LL,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v29);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
      if ( v10 )
      {
        if ( v11 )
        {
          v31 = (__int64)v10;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v31);
            v31 += 24LL;
            --v11;
          }
          while ( v11 );
        }
        CoTaskMemFree(v10);
      }
      goto LABEL_49;
    }
    v15 = 0;
    if ( v11 == v12
      && (v15 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                  &pv,
                  v11 + 1,
                  v30),
          v11 = v52,
          v10 = (char *)pv,
          v15 < 0) )
    {
LABEL_62:
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1523LL,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v15);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
        if ( v10 )
        {
          if ( v11 )
          {
            v34 = (__int64)v10;
            do
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v34);
              v34 += 24LL;
              --v11;
            }
            while ( v11 );
          }
          CoTaskMemFree(v10);
        }
        goto LABEL_49;
      }
    }
    else
    {
      v52 = ++v11;
      v32 = &v10[24 * v11 - 24];
      if ( v32 )
      {
        *((_QWORD *)v32 + 1) = v45;
        *((_QWORD *)v32 + 2) = v46;
        v33 = v44;
        v44 = 0LL;
        v46 = 0LL;
        v45 = 0LL;
        *(_QWORD *)v32 = v33;
        goto LABEL_62;
      }
    }
    v3 = a3;
    v35 = 2LL * a3;
    v5[v35] = v13;
    v5[v35 + 1] = *(_QWORD *)&v10[24 * a3];
    v36 = a3;
  }
  if ( !(_BYTE)v62 )
  {
    v3 = v55;
  }
  v37 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 1016) + 32LL))(
          *(_QWORD *)(a1 + 1016),
          v3,
          v5);
  v15 = v37;
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1530LL,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v37);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
    if ( v10 )
    {
      if ( v11 )
      {
        v38 = (__int64)v10;
        do
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v38);
          v38 += 24LL;
          --v11;
        }
        while ( v11 );
      }
      CoTaskMemFree(v10);
    }
    goto LABEL_49;
  }
  v39 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 1016) + 40LL))(*(_QWORD *)(a1 + 1016), v36 + 1);
  v15 = v39;
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1533LL,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v39);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
    if ( v10 )
    {
      if ( v11 )
      {
        v40 = (__int64)v10;
        do
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v40);
          v40 += 24LL;
          --v11;
        }
        while ( v11 );
      }
      CoTaskMemFree(v10);
    }
    goto LABEL_49;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
  if ( v10 )
  {
    if ( v11 )
    {
      v41 = (__int64)v10;
      do
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v41);
        v41 += 24LL;
        --v11;
      }
      while ( v11 );
    }
    CoTaskMemFree(v10);
  }
  Windows::Internal::String::~String(&string1);
  LocalFree(v13);
  v7 = 0;
LABEL_93:
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v56);
  return (unsigned int)v7;
}
