/*
 * XREFs of ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z
 * Callers:
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z
 * Callees:
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ?_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ModalWindowExperienceManager::_GetModalWindowPosition(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a2,
        const struct ViewInfo *a3,
        char a4,
        struct tagRECT *a5)
{
  int v8; // ecx
  ModalWindowExperienceManager *v9; // rcx
  int v10; // eax
  void (__fastcall *v11)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, GUID *, struct tagSIZE *); // rbx
  HRESULT v12; // eax
  __int64 v13; // r8
  int DefaultWindowRelativeSize; // eax
  unsigned int v15; // ebx
  char v17; // r15
  LONG cx; // r12d
  LONG cy; // r13d
  const char *v20; // r9
  LONG v21; // ebx
  LONG v22; // r14d
  LONG left; // ecx
  LONG top; // r8d
  __int64 v25; // rcx
  char v26; // [rsp+28h] [rbp-61h] BYREF
  _BYTE v27[7]; // [rsp+29h] [rbp-60h] BYREF
  struct tagSIZE v28; // [rsp+30h] [rbp-59h] BYREF
  char v29; // [rsp+38h] [rbp-51h]
  struct tagSIZE v30; // [rsp+40h] [rbp-49h] BYREF
  struct tagSIZE v31; // [rsp+48h] [rbp-41h] BYREF
  __int64 v32; // [rsp+50h] [rbp-39h] BYREF
  struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *v33; // [rsp+58h] [rbp-31h] BYREF
  struct tagRECT *v34; // [rsp+60h] [rbp-29h]
  tagRECT Rect; // [rsp+68h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-11h] BYREF
  HSTRING string; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  v29 = a4;
  v34 = a5;
  v33 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  v32 = 0LL;
  v8 = *((_DWORD *)a3 + 26);
  v28.cx = (int)(float)((float)(752 * v8) / 100.0);
  v28.cy = (int)(float)((float)(768 * v8) / 100.0);
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, __int64 *))(*(_QWORD *)a2 + 56LL))(
         a2,
         &v32) < 0 )
  {
    if ( a4 )
    {
      goto LABEL_11;
    }
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, HSTRING_HEADER *))(**((_QWORD **)a3 + 1) + 56LL))(
           *((_QWORD *)a3 + 1),
           &hstringHeader) < 0 )
    {
      goto LABEL_11;
    }
    v30.cx = *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] - LODWORD(hstringHeader.Reserved.Reserved1);
    v10 = *(_DWORD *)&hstringHeader.Reserved.Reserved2[12] - *(_DWORD *)&hstringHeader.Reserved.Reserved2[4];
  }
  else
  {
    v30.cx = (int)(float)((float)(*((_DWORD *)a3 + 26) * (int)*(float *)&v32) / 100.0);
    v10 = (int)(float)((float)(*((_DWORD *)a3 + 26) * (int)*((float *)&v32 + 1)) / 100.0);
  }
  v30.cy = v10;
  v28 = v30;
  while ( 1 )
  {
    v31 = 0LL;
    v11 = **(void (__fastcall ***)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, GUID *, struct tagSIZE *))a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v11(a2, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v31);
    v30 = v31;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v30);
    string = 0LL;
    v12 = WindowsCreateStringReference(L"ModalExperienceOption.ObscureCallerApp", 0x26u, &hstringHeader, &string);
    if ( v12 >= 0 )
    {
      break;
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12);
LABEL_11:
    DefaultWindowRelativeSize = ModalWindowExperienceManager::_GetDefaultWindowRelativeSize(v9, a3, &v28);
    v15 = DefaultWindowRelativeSize;
    if ( DefaultWindowRelativeSize < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2258LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)DefaultWindowRelativeSize);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      return v15;
    }
  }
  v26 = 0;
  v17 = 0;
  if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v30,
              string,
              v13,
              &v26) >= 0 )
  {
    v17 = v26;
  }
  *(_QWORD *)&Rect.left = 0LL;
  cx = v28.cx;
  *(struct tagSIZE *)&Rect.right = v28;
  cy = v28.cy;
  if ( !GetWindowRect(*((HWND *)a3 + 5), &Rect) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x8DE,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v20);
  }
  v21 = (int)(float)((float)(16 * *((_DWORD *)a3 + 26)) / 100.0);
  v22 = v21;
  v27[0] = 0;
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, _BYTE *))(*(_QWORD *)a2 + 88LL))(
         a2,
         v27) >= 0
    && v27[0] )
  {
    left = Rect.left;
    v21 = (Rect.right - Rect.left - cx) / 2;
    top = Rect.top;
    v22 = (Rect.bottom - Rect.top - cy) / 2;
  }
  else if ( v17 )
  {
    v21 = 0;
    v22 = 0;
    left = Rect.left;
    v28.cx = (unsigned int)(100 * (Rect.right - Rect.left)) / *((_DWORD *)a3 + 26);
    top = Rect.top;
    v28.cy = (unsigned int)(100 * (Rect.bottom - Rect.top)) / *((_DWORD *)a3 + 26);
    cy = v28.cy;
    cx = v28.cx;
  }
  else
  {
    v28 = 0LL;
    if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, struct tagSIZE *))(*(_QWORD *)a2 + 72LL))(
           a2,
           &v28) < 0 )
    {
      if ( !v29 )
      {
        *(_OWORD *)&hstringHeader.Reserved.Reserved1 = 0LL;
        if ( (int)ViewInfo::GetFrameRect(a3, (struct tagRECT *)&hstringHeader) >= 0 )
        {
          left = Rect.left;
          v21 = LODWORD(hstringHeader.Reserved.Reserved1) - Rect.left;
          top = Rect.top;
          v22 = *(_DWORD *)&hstringHeader.Reserved.Reserved2[4] - Rect.top;
          goto LABEL_25;
        }
      }
    }
    else
    {
      v21 = (int)*(float *)&v28.cx;
      v22 = (int)*(float *)&v28.cy;
    }
    left = Rect.left;
    top = Rect.top;
  }
LABEL_25:
  Rect.top = v22 + top;
  Rect.left = v21 + left;
  Rect.right = v21 + left + cx;
  Rect.bottom = v22 + top + cy;
  *v34 = Rect;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  v25 = (__int64)v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  (*(void (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(*(_QWORD *)a2 + 16LL))(a2);
  return 0LL;
}
