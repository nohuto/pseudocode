/*
 * XREFs of ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1802BF2B0
 * Callers:
 *     ?InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1802BC450 (-InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU-$IVector@PEAUHSTRING__@@@Collect.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18007D320 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A41EC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41C0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9CC0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x1800CBD64 (-FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@.c)
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1800D3990 (--9Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800FFA14 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800FFA58 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x1800FFAA0 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x1802B1508 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1802B9B58 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ConstructStringFromCurrentDll @ 0x180374210 (ConstructStringFromCurrentDll.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CFilePickerController::_SetOpenFileTypes(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r15d
  unsigned int v4; // r13d
  _QWORD *v5; // rdi
  void *v6; // rcx
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  int v11; // eax
  char *v12; // r14
  __int64 v13; // rsi
  __int64 v14; // r12
  HLOCAL v15; // rbx
  int v16; // eax
  int v17; // r15d
  HRESULT v18; // eax
  int v19; // eax
  PCWSTR StringRawBuffer; // rax
  int v21; // eax
  unsigned __int64 v22; // r8
  char *v23; // rcx
  __int64 v24; // rax
  HLOCAL v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rdi
  __int64 v28; // rdi
  __int64 v29; // rdi
  __int64 v30; // rdi
  int v31; // eax
  unsigned __int64 v32; // r8
  __int64 v33; // rdi
  char *v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rdi
  __int64 v37; // rdx
  unsigned int v38; // r13d
  int v39; // eax
  __int64 v40; // rdi
  int v41; // eax
  __int64 v42; // rdi
  __int64 v43; // rdi
  HSTRING string1; // [rsp+28h] [rbp-69h] BYREF
  __int64 v46; // [rsp+30h] [rbp-61h] BYREF
  __int64 v47; // [rsp+38h] [rbp-59h]
  __int64 v48; // [rsp+40h] [rbp-51h]
  HSTRING string2; // [rsp+48h] [rbp-49h] BYREF
  HSTRING string; // [rsp+50h] [rbp-41h] BYREF
  unsigned int v51; // [rsp+58h] [rbp-39h]
  HLOCAL hMem; // [rsp+60h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-29h] BYREF
  __int64 v54; // [rsp+70h] [rbp-21h]
  __int64 v55; // [rsp+78h] [rbp-19h]
  __int64 v56; // [rsp+80h] [rbp-11h]
  unsigned int v57; // [rsp+88h] [rbp-9h]
  void *v58; // [rsp+90h] [rbp-1h] BYREF
  HSTRING newString; // [rsp+98h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  unsigned __int64 v64; // [rsp+110h] [rbp+7Fh] BYREF

  v3 = a3;
  v57 = a3 + 1;
  v4 = 0;
  v5 = 0LL;
  v58 = 0LL;
  v64 = 0LL;
  v7 = ULongLongMult(a3 + 1, 0x10uLL, &v64);
  if ( v7 >= 0 )
  {
    v7 = CTCoAllocPolicy::Alloc(v6, 1, v64, &v58);
    v5 = v58;
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5BD,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_93;
  }
  LOBYTE(v64) = 0;
  v51 = 0;
  hMem = 0LL;
  LocalFree(0LL);
  v10 = ConstructStringFromCurrentDll(&hMem, 1051LL, v8, v9);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C3,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v10);
    LocalFree(hMem);
    goto LABEL_93;
  }
  string1 = 0LL;
  v11 = Windows::Internal::String::Initialize(&string1, L"*", 1u);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C8,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v11);
    Windows::Internal::String::~String(&string1);
    LocalFree(hMem);
    goto LABEL_93;
  }
  v12 = 0LL;
  pv = 0LL;
  v13 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v14 = 0LL;
  v56 = 0LL;
  v15 = hMem;
  while ( v4 < v3 )
  {
    string2 = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a2 + 48LL))(a2, v4, &string2);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5CD,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v16);
      Windows::Internal::String::~String(&string2);
      if ( v12 )
      {
        if ( v13 )
        {
          v30 = (__int64)v12;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v30);
            v30 += 24LL;
            --v13;
          }
          while ( v13 );
        }
        CoTaskMemFree(v12);
      }
      goto LABEL_49;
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
          (void *)0x5D4,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v19);
        Windows::Internal::String::~String(&string);
        Windows::Internal::String::~String(&string2);
        if ( v12 )
        {
          if ( v13 )
          {
            v27 = (__int64)v12;
            do
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v27);
              v27 += 24LL;
              --v13;
            }
            while ( v13 );
          }
          CoTaskMemFree(v12);
        }
        goto LABEL_49;
      }
    }
    else
    {
      Windows::Internal::String::Initialize(&string, &string1);
      LOBYTE(v64) = 1;
      v51 = v4;
    }
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v46,
            (__int64)StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL);
    v17 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5DE,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
      Windows::Internal::String::~String(&string);
      Windows::Internal::String::~String(&string2);
      if ( v12 )
      {
        if ( v13 )
        {
          v29 = (__int64)v12;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v29);
            v29 += 24LL;
            --v13;
          }
          while ( v13 );
        }
        CoTaskMemFree(v12);
      }
      goto LABEL_49;
    }
    v17 = 0;
    if ( v13 != v14
      || (v17 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                  &pv,
                  v13 + 1,
                  v22),
          v14 = v56,
          v13 = v54,
          v12 = (char *)pv,
          v17 >= 0) )
    {
      v54 = ++v13;
      v23 = &v12[24 * v13 - 24];
      if ( !v23 )
        goto LABEL_22;
      *((_QWORD *)v23 + 1) = v47;
      *((_QWORD *)v23 + 2) = v48;
      v24 = v46;
      v46 = 0LL;
      v48 = 0LL;
      v47 = 0LL;
      *(_QWORD *)v23 = v24;
    }
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5DF,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v17);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
      Windows::Internal::String::~String(&string);
      Windows::Internal::String::~String(&string2);
      if ( v12 )
      {
        if ( v13 )
        {
          v28 = (__int64)v12;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v28);
            v28 += 24LL;
            --v13;
          }
          while ( v13 );
        }
        CoTaskMemFree(v12);
      }
LABEL_49:
      Windows::Internal::String::~String(&string1);
      LocalFree(v15);
      v7 = v17;
      goto LABEL_93;
    }
LABEL_22:
    if ( Windows::Internal::operator==(&string1, &string2) )
      v25 = v15;
    else
      v25 = *(HLOCAL *)&v12[24 * v4];
    v26 = 2LL * v4;
    v5[v26] = v25;
    v5[v26 + 1] = *(_QWORD *)&v12[24 * v4];
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
    Windows::Internal::String::~String(&string);
    Windows::Internal::String::~String(&string2);
    ++v4;
    v3 = a3;
  }
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  if ( (_BYTE)v64 )
  {
    v38 = v51;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
    v47 = -1LL;
    v48 = -1LL;
    v31 = FlattenHSTRINGVectorIntoExtensionList(a2, &v46);
    v17 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5ED,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v31);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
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
      goto LABEL_49;
    }
    v17 = 0;
    if ( v13 == v14
      && (v17 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                  &pv,
                  v13 + 1,
                  v32),
          v13 = v54,
          v12 = (char *)pv,
          v17 < 0) )
    {
LABEL_62:
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5F3,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v17);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
        if ( v12 )
        {
          if ( v13 )
          {
            v36 = (__int64)v12;
            do
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v36);
              v36 += 24LL;
              --v13;
            }
            while ( v13 );
          }
          CoTaskMemFree(v12);
        }
        goto LABEL_49;
      }
    }
    else
    {
      v54 = ++v13;
      v34 = &v12[24 * v13 - 24];
      if ( v34 )
      {
        *((_QWORD *)v34 + 1) = v47;
        *((_QWORD *)v34 + 2) = v48;
        v35 = v46;
        v46 = 0LL;
        v48 = 0LL;
        v47 = 0LL;
        *(_QWORD *)v34 = v35;
        goto LABEL_62;
      }
    }
    v3 = a3;
    v37 = 2LL * a3;
    v5[v37] = v15;
    v5[v37 + 1] = *(_QWORD *)&v12[24 * a3];
    v38 = a3;
  }
  if ( !(_BYTE)v64 )
    v3 = v57;
  v39 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 1016) + 32LL))(
          *(_QWORD *)(a1 + 1016),
          v3,
          v5);
  v17 = v39;
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5FA,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v39);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
    if ( v12 )
    {
      if ( v13 )
      {
        v40 = (__int64)v12;
        do
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v40);
          v40 += 24LL;
          --v13;
        }
        while ( v13 );
      }
      CoTaskMemFree(v12);
    }
    goto LABEL_49;
  }
  v41 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 1016) + 40LL))(*(_QWORD *)(a1 + 1016), v38 + 1);
  v17 = v41;
  if ( v41 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5FD,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v41);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
    if ( v12 )
    {
      if ( v13 )
      {
        v42 = (__int64)v12;
        do
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v42);
          v42 += 24LL;
          --v13;
        }
        while ( v13 );
      }
      CoTaskMemFree(v12);
    }
    goto LABEL_49;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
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
  Windows::Internal::String::~String(&string1);
  LocalFree(v15);
  v7 = 0;
LABEL_93:
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v58);
  return (unsigned int)v7;
}
