/*
 * XREFs of ?InitEnterpriseId@CFilePickerController@@AEAAJXZ
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ
 * Callees:
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::InitEnterpriseId(CFilePickerController *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, PCWSTR); // rdi
  PCWSTR StringRawBuffer; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  string = 0LL;
  v2 = (*(__int64 (__fastcall **)(char *, HSTRING *))(*((_QWORD *)this + 12) + 40LL))((char *)this + 96, &string);
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( WindowsGetStringRawBuffer(string, 0LL) )
    {
      v11 = 0LL;
      v4 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 127,
             &v11);
      v3 = v4;
      if ( v4 >= 0 )
      {
        v6 = v11;
        v7 = *(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v11 + 232LL);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v4 = v7(v6, StringRawBuffer);
        v3 = v4;
        if ( v4 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
          v3 = 0;
          goto LABEL_11;
        }
        v5 = 2132LL;
      }
      else
      {
        v5 = 2131LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    else
    {
      v3 = -2147023728;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2128LL,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v2);
  }
LABEL_11:
  Windows::Internal::String::~String(&string);
  return v3;
}
