/*
 * XREFs of ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1802BE570
 * Callers:
 *     ?InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1802BB680 (-InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU-$IVector@PEAUHSTRING__@@@Collect.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18007D330 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A41FC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9790 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x1800CB834 (-FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@.c)
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1800D3660 (--9Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800FF964 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800FF9A8 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x1800FF9F0 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x1802B0568 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1802B8BB8 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63350770@@@details@wil@@QEAA_NXZ @ 0x1802BEE2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63350770@@@details@wil@@QEAA_NXZ.c)
 *     ConstructStringFromCurrentDll @ 0x1803734F0 (ConstructStringFromCurrentDll.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  int v13; // eax
  char *v14; // r14
  __int64 v15; // rsi
  unsigned int v16; // ecx
  HLOCAL v17; // rbx
  int v18; // eax
  int v19; // r15d
  HRESULT v20; // eax
  int v21; // eax
  PCWSTR StringRawBuffer; // rax
  int v23; // eax
  unsigned __int64 v24; // r8
  char *v25; // rcx
  __int64 v26; // rax
  bool v27; // al
  __int64 v28; // r15
  bool v29; // zf
  HLOCAL v30; // rax
  _QWORD *v31; // rcx
  int v32; // eax
  __int64 v33; // rdi
  __int64 v34; // rdi
  __int64 v35; // rdi
  __int64 v36; // rdi
  __int64 v37; // rdi
  char *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rdi
  __int64 v41; // rdx
  int v42; // eax
  __int64 v43; // rdi
  int v44; // eax
  __int64 v45; // rdi
  __int64 v46; // rdi
  HSTRING string1; // [rsp+28h] [rbp-59h] BYREF
  __int64 v49; // [rsp+30h] [rbp-51h] BYREF
  __int64 v50; // [rsp+38h] [rbp-49h]
  __int64 v51; // [rsp+40h] [rbp-41h]
  HSTRING string2; // [rsp+48h] [rbp-39h] BYREF
  unsigned int v53; // [rsp+50h] [rbp-31h]
  unsigned int v54; // [rsp+54h] [rbp-2Dh]
  HSTRING string; // [rsp+58h] [rbp-29h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-21h] BYREF
  void *v57; // [rsp+68h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-11h] BYREF
  __int64 v59; // [rsp+78h] [rbp-9h]
  __int64 v60; // [rsp+80h] [rbp-1h]
  __int64 v61; // [rsp+88h] [rbp+7h]
  __int64 v62; // [rsp+90h] [rbp+Fh]
  _QWORD *v63; // [rsp+98h] [rbp+17h]
  HSTRING newString; // [rsp+A0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  unsigned __int64 v68; // [rsp+100h] [rbp+7Fh] BYREF

  v3 = a3;
  v4 = a2;
  v57 = 0LL;
  v5 = a3 + 1;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_63350770>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63350770>::GetImpl'::`2'::impl)
    && v5 < (unsigned int)v3 )
  {
    v6 = -2147024362;
    v7 = 1472LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_95;
  }
  v8 = 0LL;
  v57 = 0LL;
  v68 = 0LL;
  v6 = ULongLongMult(v5, 0x10uLL, &v68);
  if ( v6 >= 0 )
  {
    v6 = CTCoAllocPolicy::Alloc(v9, 1, v68, &v57);
    v8 = v57;
  }
  if ( v6 < 0 )
  {
    v7 = 1478LL;
    goto LABEL_8;
  }
  LOBYTE(v68) = 0;
  v54 = 0;
  hMem = 0LL;
  LocalFree(0LL);
  v12 = ConstructStringFromCurrentDll(&hMem, 1051LL, v10, v11);
  v6 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5CC,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v12);
    LocalFree(hMem);
    goto LABEL_95;
  }
  string1 = 0LL;
  v13 = Windows::Internal::String::Initialize(&string1, L"*", 1u);
  v6 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D1,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v13);
    Windows::Internal::String::~String(&string1);
    LocalFree(hMem);
    goto LABEL_95;
  }
  v14 = 0LL;
  pv = 0LL;
  v15 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v16 = 0;
  v53 = 0;
  v17 = hMem;
  if ( (_DWORD)v3 )
  {
    v62 = 0LL;
    v63 = v8;
    do
    {
      string2 = 0LL;
      v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v4 + 48LL))(v4, v16, &string2);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5D6,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v18);
        Windows::Internal::String::~String(&string2);
        if ( v14 )
        {
          if ( v15 )
          {
            v37 = (__int64)v14;
            do
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v37);
              v37 += 24LL;
              --v15;
            }
            while ( v15 );
          }
          CoTaskMemFree(v14);
        }
LABEL_60:
        Windows::Internal::String::~String(&string1);
        LocalFree(v17);
        v6 = v19;
        goto LABEL_95;
      }
      string = 0LL;
      if ( Windows::Internal::operator!=(&string1, &string2) )
      {
        newString = 0LL;
        v20 = WindowsConcatString(string1, string2, &newString);
        v21 = Windows::Internal::String::FreeAndAssignOnSuccess(v20, newString, &string);
        v19 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5DD,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v21);
          Windows::Internal::String::~String(&string);
          Windows::Internal::String::~String(&string2);
          if ( v14 )
          {
            if ( v15 )
            {
              v34 = (__int64)v14;
              do
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v34);
                v34 += 24LL;
                --v15;
              }
              while ( v15 );
            }
            CoTaskMemFree(v14);
          }
          goto LABEL_60;
        }
      }
      else
      {
        Windows::Internal::String::Initialize(&string, &string1);
        LOBYTE(v68) = 1;
        v54 = v53;
      }
      v49 = 0LL;
      v50 = 0LL;
      v51 = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v49,
              (__int64)StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
      v19 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5E7,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v23);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
        Windows::Internal::String::~String(&string);
        Windows::Internal::String::~String(&string2);
        if ( v14 )
        {
          if ( v15 )
          {
            v36 = (__int64)v14;
            do
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v36);
              v36 += 24LL;
              --v15;
            }
            while ( v15 );
          }
          CoTaskMemFree(v14);
        }
        goto LABEL_60;
      }
      v19 = 0;
      if ( v15 != v61
        || (v19 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                    &pv,
                    v15 + 1,
                    v24),
            v15 = v59,
            v14 = (char *)pv,
            v19 >= 0) )
      {
        v59 = ++v15;
        v25 = &v14[24 * v15 - 24];
        if ( !v25 )
          goto LABEL_26;
        *((_QWORD *)v25 + 1) = v50;
        *((_QWORD *)v25 + 2) = v51;
        v26 = v49;
        v49 = 0LL;
        v51 = 0LL;
        v50 = 0LL;
        *(_QWORD *)v25 = v26;
      }
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5E8,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v19);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
        Windows::Internal::String::~String(&string);
        Windows::Internal::String::~String(&string2);
        if ( v14 )
        {
          if ( v15 )
          {
            v35 = (__int64)v14;
            do
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v35);
              v35 += 24LL;
              --v15;
            }
            while ( v15 );
          }
          CoTaskMemFree(v14);
        }
        goto LABEL_60;
      }
LABEL_26:
      v27 = Windows::Internal::operator==(&string1, &string2);
      v28 = v62;
      v29 = !v27;
      v30 = v17;
      if ( v29 )
        v30 = *(HLOCAL *)&v14[v62];
      v31 = v63;
      *v63 = v30;
      v31[1] = *(_QWORD *)&v14[v28];
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
      Windows::Internal::String::~String(&string);
      Windows::Internal::String::~String(&string2);
      v16 = v53 + 1;
      v53 = v16;
      v62 = v28 + 24;
      v63 += 2;
      v4 = a2;
    }
    while ( v16 < (unsigned int)v3 );
  }
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  if ( !(_BYTE)v68 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
    v50 = -1LL;
    v51 = -1LL;
    v32 = FlattenHSTRINGVectorIntoExtensionList(v4, &v49);
    v19 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F6,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v32);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
      if ( v14 )
      {
        if ( v15 )
        {
          v33 = (__int64)v14;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v33);
            v33 += 24LL;
            --v15;
          }
          while ( v15 );
        }
        CoTaskMemFree(v14);
      }
      goto LABEL_60;
    }
    v19 = 0;
    if ( v15 != v61
      || (v19 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                  &pv,
                  v15 + 1,
                  0LL),
          v15 = v59,
          v14 = (char *)pv,
          v19 >= 0) )
    {
      v59 = ++v15;
      v38 = &v14[24 * v15 - 24];
      if ( !v38 )
      {
LABEL_72:
        v41 = 2 * v3;
        v8[v41] = v17;
        v8[v41 + 1] = *(_QWORD *)&v14[24 * v3];
        v54 = v3;
        goto LABEL_73;
      }
      *((_QWORD *)v38 + 1) = v50;
      *((_QWORD *)v38 + 2) = v51;
      v39 = v49;
      v49 = 0LL;
      v51 = 0LL;
      v50 = 0LL;
      *(_QWORD *)v38 = v39;
    }
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5FC,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v19);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
      if ( v14 )
      {
        if ( v15 )
        {
          v40 = (__int64)v14;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v40);
            v40 += 24LL;
            --v15;
          }
          while ( v15 );
        }
        CoTaskMemFree(v14);
      }
      goto LABEL_60;
    }
    goto LABEL_72;
  }
LABEL_73:
  if ( (_BYTE)v68 )
    v5 = v3;
  v42 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 1016) + 32LL))(
          *(_QWORD *)(a1 + 1016),
          v5,
          v8);
  v19 = v42;
  if ( v42 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x603,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v42);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
    if ( v14 )
    {
      if ( v15 )
      {
        v43 = (__int64)v14;
        do
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v43);
          v43 += 24LL;
          --v15;
        }
        while ( v15 );
      }
      CoTaskMemFree(v14);
    }
    goto LABEL_60;
  }
  v44 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 1016) + 40LL))(*(_QWORD *)(a1 + 1016), v54 + 1);
  v19 = v44;
  if ( v44 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x606,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v44);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
    if ( v14 )
    {
      if ( v15 )
      {
        v45 = (__int64)v14;
        do
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v45);
          v45 += 24LL;
          --v15;
        }
        while ( v15 );
      }
      CoTaskMemFree(v14);
    }
    goto LABEL_60;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
  if ( v14 )
  {
    if ( v15 )
    {
      v46 = (__int64)v14;
      do
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v46);
        v46 += 24LL;
        --v15;
      }
      while ( v15 );
    }
    CoTaskMemFree(v14);
  }
  Windows::Internal::String::~String(&string1);
  LocalFree(v17);
  v6 = 0;
LABEL_95:
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v57);
  return (unsigned int)v6;
}
