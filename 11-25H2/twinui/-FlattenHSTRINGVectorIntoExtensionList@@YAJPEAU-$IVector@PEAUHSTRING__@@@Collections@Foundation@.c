/*
 * XREFs of ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x1800CB834
 * Callers:
 *     ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x1800A3D14 (-_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUIPickerFileType@Pickers@Storage.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1802BE570 (-_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundat.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800CBA50 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x1800FF9F0 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FlattenHSTRINGVectorIntoExtensionList(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned int v8; // edi
  HSTRING v9; // rbx
  int v10; // esi
  PCWSTR StringRawBuffer; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  HSTRING string2; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v16[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int v18; // [rsp+88h] [rbp+48h] BYREF
  HSTRING string; // [rsp+90h] [rbp+50h] BYREF
  HSTRING string1; // [rsp+98h] [rbp+58h] BYREF

  *a2 = 0LL;
  v18 = 0;
  string2 = 0LL;
  string = 0LL;
  v4 = WindowsCreateString(L"*", 1u, &string);
  v5 = Windows::Internal::String::FreeAndAssignOnSuccess(v4, string, &string2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 55LL;
    goto LABEL_5;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v18);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 56LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v5);
LABEL_28:
    Windows::Internal::String::~String(&string2);
    return v6;
  }
  memset(v16, 0, sizeof(v16));
  v8 = 0;
  v9 = string2;
  while ( v8 < v18 )
  {
    string1 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a1 + 48LL))(a1, v8, &string1);
    if ( v10 < 0 )
    {
      v13 = 63LL;
      goto LABEL_27;
    }
    LODWORD(string) = 0;
    WindowsCompareStringOrdinal(string1, v9, (INT32 *)&string);
    if ( (_DWORD)string )
    {
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(v16, L"*", 1LL);
      if ( v10 < 0 )
      {
        v13 = 68LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v10);
        Windows::Internal::String::~String(&string1);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
        v6 = v10;
        goto LABEL_28;
      }
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string1, 0LL);
    if ( StringRawBuffer )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( StringRawBuffer[v12] );
    }
    else
    {
      v12 = 0LL;
    }
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            v16,
            StringRawBuffer,
            v12);
    if ( v10 < 0 )
    {
      v13 = 70LL;
      goto LABEL_27;
    }
    if ( v18 )
    {
      if ( v8 != v18 - 1 )
      {
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                v16,
                L";",
                1LL);
        if ( v10 < 0 )
        {
          v13 = 73LL;
          goto LABEL_27;
        }
      }
    }
    if ( string1 )
      WindowsDeleteString(string1);
    ++v8;
  }
  *a2 = v16[0];
  if ( v9 )
    WindowsDeleteString(v9);
  return 0LL;
}
