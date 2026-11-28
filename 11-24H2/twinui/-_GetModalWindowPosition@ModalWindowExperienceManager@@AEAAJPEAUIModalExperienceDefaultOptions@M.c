/*
 * XREFs of ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1800D10CC
 * Callers:
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x18008B83C (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x180032130 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7810 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DE3E0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z @ 0x180268C80 (-GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z.c)
 *     ?_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z @ 0x18026ED18 (-_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int v13; // edx
  __int64 v14; // r8
  int DefaultWindowRelativeSize; // eax
  unsigned int v16; // ebx
  char v18; // r15
  LONG cx; // r12d
  LONG cy; // r13d
  const char *v21; // r9
  LONG v22; // ebx
  LONG v23; // r14d
  LONG left; // ecx
  LONG top; // r8d
  __int64 v26; // rcx
  char v27; // [rsp+28h] [rbp-61h] BYREF
  _BYTE v28[7]; // [rsp+29h] [rbp-60h] BYREF
  struct tagSIZE v29; // [rsp+30h] [rbp-59h] BYREF
  char v30; // [rsp+38h] [rbp-51h]
  struct tagSIZE v31; // [rsp+40h] [rbp-49h] BYREF
  struct tagSIZE v32; // [rsp+48h] [rbp-41h] BYREF
  __int64 v33; // [rsp+50h] [rbp-39h] BYREF
  struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *v34; // [rsp+58h] [rbp-31h] BYREF
  tagRECT *v35; // [rsp+60h] [rbp-29h]
  tagRECT Rect; // [rsp+68h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-11h] BYREF
  HSTRING string; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  v30 = a4;
  v35 = a5;
  v34 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(*(_QWORD *)a2 + 8LL))(a2);
  v33 = 0LL;
  v8 = *((_DWORD *)a3 + 26);
  v29.cx = (int)(float)((float)(752 * v8) / 100.0);
  v29.cy = (int)(float)((float)(768 * v8) / 100.0);
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, __int64 *))(*(_QWORD *)a2 + 56LL))(
         a2,
         &v33) < 0 )
  {
    if ( a4 )
      goto LABEL_11;
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, HSTRING_HEADER *))(**((_QWORD **)a3 + 1) + 56LL))(
           *((_QWORD *)a3 + 1),
           &hstringHeader) < 0 )
      goto LABEL_11;
    v31.cx = *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] - LODWORD(hstringHeader.Reserved.Reserved1);
    v10 = *(_DWORD *)&hstringHeader.Reserved.Reserved2[12] - *(_DWORD *)&hstringHeader.Reserved.Reserved2[4];
  }
  else
  {
    v31.cx = (int)(float)((float)(*((_DWORD *)a3 + 26) * (int)*(float *)&v33) / 100.0);
    v10 = (int)(float)((float)(*((_DWORD *)a3 + 26) * (int)*((float *)&v33 + 1)) / 100.0);
  }
  v31.cy = v10;
  v29 = v31;
  while ( 1 )
  {
    v32 = 0LL;
    v11 = **(void (__fastcall ***)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, GUID *, struct tagSIZE *))a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    v11(a2, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v32);
    v31 = v32;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v31);
    string = 0LL;
    v12 = WindowsCreateStringReference(L"ModalExperienceOption.ObscureCallerApp", 0x26u, &hstringHeader, &string);
    if ( v12 >= 0 )
      break;
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12, v13, v14);
LABEL_11:
    DefaultWindowRelativeSize = ModalWindowExperienceManager::_GetDefaultWindowRelativeSize(v9, a3, &v29);
    v16 = DefaultWindowRelativeSize;
    if ( DefaultWindowRelativeSize < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D2,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)DefaultWindowRelativeSize);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      return v16;
    }
  }
  v27 = 0;
  v18 = 0;
  if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v31,
              string,
              v14,
              &v27) >= 0 )
    v18 = v27;
  *(_QWORD *)&Rect.left = 0LL;
  cx = v29.cx;
  *(struct tagSIZE *)&Rect.right = v29;
  cy = v29.cy;
  if ( !GetWindowRect(*((HWND *)a3 + 5), &Rect) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x8DE,
      (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v21);
  v22 = (int)(float)((float)(16 * *((_DWORD *)a3 + 26)) / 100.0);
  v23 = v22;
  v28[0] = 0;
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, _BYTE *))(*(_QWORD *)a2 + 88LL))(
         a2,
         v28) >= 0
    && v28[0] )
  {
    left = Rect.left;
    v22 = (Rect.right - Rect.left - cx) / 2;
    top = Rect.top;
    v23 = (Rect.bottom - Rect.top - cy) / 2;
  }
  else if ( v18 )
  {
    v22 = 0;
    v23 = 0;
    left = Rect.left;
    v29.cx = (unsigned int)(100 * (Rect.right - Rect.left)) / *((_DWORD *)a3 + 26);
    top = Rect.top;
    v29.cy = (unsigned int)(100 * (Rect.bottom - Rect.top)) / *((_DWORD *)a3 + 26);
    cy = v29.cy;
    cx = v29.cx;
  }
  else
  {
    v29 = 0LL;
    if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, struct tagSIZE *))(*(_QWORD *)a2 + 72LL))(
           a2,
           &v29) < 0 )
    {
      if ( !v30 )
      {
        *(_OWORD *)&hstringHeader.Reserved.Reserved1 = 0LL;
        if ( ViewInfo::GetFrameRect(a3, (struct tagRECT *)&hstringHeader) >= 0 )
        {
          left = Rect.left;
          v22 = LODWORD(hstringHeader.Reserved.Reserved1) - Rect.left;
          top = Rect.top;
          v23 = *(_DWORD *)&hstringHeader.Reserved.Reserved2[4] - Rect.top;
          goto LABEL_25;
        }
      }
    }
    else
    {
      v22 = (int)*(float *)&v29.cx;
      v23 = (int)*(float *)&v29.cy;
    }
    left = Rect.left;
    top = Rect.top;
  }
LABEL_25:
  Rect.top = v23 + top;
  Rect.left = v22 + left;
  Rect.right = v22 + left + cx;
  Rect.bottom = v23 + top + cy;
  *v35 = Rect;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  v26 = (__int64)v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  (*(void (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(*(_QWORD *)a2 + 16LL))(a2);
  return 0LL;
}
