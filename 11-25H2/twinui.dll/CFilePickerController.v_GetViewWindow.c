/*
 * XREFs of ?v_GetViewWindow@CFilePickerController@@MEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::v_GetViewWindow(CFilePickerController *this, HWND *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, GUID *, IUnknown **); // rdi
  HRESULT Window; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  v3 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 121,
         &v12);
  v4 = v3;
  if ( v3 >= 0 )
  {
    punk = 0LL;
    v5 = v12;
    v6 = *(__int64 (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v12 + 200LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    Window = v6(v5, &GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644, &punk);
    v4 = Window;
    if ( Window >= 0 )
    {
      Window = IUnknown_GetWindow(punk, a2);
      v4 = Window;
      if ( Window >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        v4 = 0;
        goto LABEL_9;
      }
      v8 = 492LL;
    }
    else
    {
      v8 = 491LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)Window);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      488LL,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v3);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v4;
}
