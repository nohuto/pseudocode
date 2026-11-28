/*
 * XREFs of ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x18005A0A0
 * Callers:
 *     ?GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x1802BA400 (-GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z.c)
 *     ?OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x1802BC850 (-OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x1802BD740 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z @ 0x180108FD0 (-_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z.c)
 *     ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z @ 0x1802AFD7C (-_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFilePickerController::CacheCurrentFileName(CFilePickerController *this)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(CFilePickerController *, GUID *, __int64 *); // rbx
  int v7; // eax
  LPWSTR ExtensionW; // rax
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  HSTRING *p_string; // rcx
  const unsigned __int16 *v14; // rax
  CPickerController *v15; // rcx
  HSTRING *v16; // rcx
  int appended; // eax
  __int64 v18; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  CPickerController *v20; // rcx
  unsigned __int16 *v22; // rbx
  void *v23; // rcx
  __int64 v24; // rcx
  HSTRING v25; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 *v26; // [rsp+28h] [rbp-38h] BYREF
  __int64 v27; // [rsp+30h] [rbp-30h]
  __int64 v28; // [rsp+38h] [rbp-28h]
  LPCWSTR pszPath; // [rsp+40h] [rbp-20h] BYREF
  __int64 v30; // [rsp+48h] [rbp-18h]
  __int64 v31; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int v33; // [rsp+90h] [rbp+30h] BYREF
  int v34; // [rsp+98h] [rbp+38h] BYREF
  __int64 v35; // [rsp+A0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+A8h] [rbp+48h] BYREF

  pszPath = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v2 = (__int64 *)*((_QWORD *)this + 127);
  v3 = *v2;
  v30 = -1LL;
  v31 = -1LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, LPCWSTR *))(v3 + 128))(v2, &pszPath);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72D,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v4);
LABEL_29:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    return v5;
  }
  v35 = 0LL;
  v6 = *(__int64 (__fastcall **)(CFilePickerController *, GUID *, __int64 *))(*(_QWORD *)this + 168LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  v7 = v6(this, &GUID_2f13c006_a03a_5f69_b090_75a43e33423e, &v35);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x731,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v7);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    goto LABEL_29;
  }
  ExtensionW = PathFindExtensionW(pszPath);
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( !ExtensionW || !*ExtensionW )
  {
    v34 = 0;
    v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v35 + 56LL))(v35, &v34);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1871LL;
      goto LABEL_10;
    }
    v25 = 0LL;
    appended = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v35 + 48LL))(v35, 0LL, &v25);
    v5 = appended;
    if ( appended >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v25, 0LL);
      appended = CPickerController::_AppendExtension(v20, (const unsigned __int16 *)pszPath, StringRawBuffer, &v26);
      v5 = appended;
      if ( appended >= 0 )
      {
        v16 = &v25;
        goto LABEL_31;
      }
      v18 = 1876LL;
    }
    else
    {
      v18 = 1875LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)appended);
    p_string = &v25;
    goto LABEL_26;
  }
  if ( !CPickerController::_DoesFileNameExtensionMatchCurrentFilter(
          (CFilePickerController *)((char *)this + 48),
          (const unsigned __int16 *)pszPath) )
  {
    v33 = 0;
    v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v35 + 56LL))(v35, &v33);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1858LL;
      goto LABEL_10;
    }
    string = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v35 + 48LL))(v35, 0LL, &string);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 1862LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v11);
      p_string = &string;
LABEL_26:
      Windows::Internal::String::~String((Windows::Internal::String *)p_string);
      goto LABEL_27;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v27 = -1LL;
    v28 = -1LL;
    v14 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    v11 = CPickerController::_AppendExtension(v15, (const unsigned __int16 *)pszPath, v14, &v26);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 1863LL;
      goto LABEL_15;
    }
    v16 = &string;
LABEL_31:
    Windows::Internal::String::~String((Windows::Internal::String *)v16);
    goto LABEL_32;
  }
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v26,
         (__int64)pszPath,
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v9;
  if ( v9 < 0 )
  {
    v10 = 1851LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v9);
LABEL_27:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    goto LABEL_28;
  }
LABEL_32:
  v22 = v26;
  v23 = (void *)*((_QWORD *)this + 128);
  if ( v23 )
    CoTaskMemFree(v23);
  *((_QWORD *)this + 128) = v22;
  *((_QWORD *)this + 130) = -1LL;
  *((_QWORD *)this + 129) = -1LL;
  v24 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
  return 0LL;
}
